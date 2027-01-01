#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x2103D7F0)
#define SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET_2 UNITYSDK_OFFSET(0x2103DB70)
#define SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET_3 UNITYSDK_OFFSET(0x2103DA30)

namespace System::Xml {
namespace offsets {
struct BinHexEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1791u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Encode = 0x2103D7F0u;
    static constexpr ::std::uintptr_t kRva_Encode_2 = 0x2103DB70u;
    static constexpr ::std::uintptr_t kRva_Encode_3 = 0x2103DA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinHexEncoder_TypeDefinitionIndex = 1791u;
#pragma pack(push, 1)
class BinHexEncoder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Encode = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Xml::XmlWriter*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x2103D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    static ::System::Void Encode(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Xml::XmlWriter* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Xml::XmlWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Encode_2 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Encode_2 { static constexpr ::std::uintptr_t rva = 0x2103DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode_2; };
    static ::System::String* Encode_2(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Encode_3 = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_Encode_3 { static constexpr ::std::uintptr_t rva = 0x2103DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode_3; };
    static ::System::Int32 Encode_3(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Char>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINHEXENCODER_ENCODE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinHexEncoder) == 0x10, "BinHexEncoder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
