private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
{
    double x = Convert::ToDouble(textBox1->Text);
    double y = Convert::ToDouble(textBox2->Text);
    double z = Convert::ToDouble(textBox3->Text);

    ZavdClass obj;
    obj.Fn_b(x, y, z);
    obj.Fn_a(x, y, z);

    textBoxA->Text = Convert::ToString(obj.geta());
    textBoxB->Text = Convert::ToString(obj.getb());
}
