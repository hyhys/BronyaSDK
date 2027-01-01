#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDFEPMMIKDF_CTOR_OFFSET UNITYSDK_OFFSET(0x200A14B0)
#define PDFEPMMIKDF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200A1500)
#define PDFEPMMIKDF_CCTOR_OFFSET UNITYSDK_OFFSET(0x200A1CC0)
#define PDFEPMMIKDF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200A1470)
#define PDFEPMMIKDF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200A14A0)
#define PDFEPMMIKDF_CLONE_OFFSET UNITYSDK_OFFSET(0x200A1590)
#define PDFEPMMIKDF_KCKNGLFCMBI_OFFSET UNITYSDK_OFFSET(0x200A15C0)
#define PDFEPMMIKDF_JEHNFPAOLPJ_OFFSET UNITYSDK_OFFSET(0x200A15D0)
#define PDFEPMMIKDF_GMCDNCNMNOP_OFFSET UNITYSDK_OFFSET(0x200A15E0)
#define PDFEPMMIKDF_OPGLAKFNMLD_OFFSET UNITYSDK_OFFSET(0x200A15F0)
#define PDFEPMMIKDF_BJOCKPBCGAG_OFFSET UNITYSDK_OFFSET(0x200A1600)
#define PDFEPMMIKDF_EQUALS_OFFSET UNITYSDK_OFFSET(0x200A1610)
#define PDFEPMMIKDF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200A1690)
#define PDFEPMMIKDF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200A1790)
#define PDFEPMMIKDF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200A1890)
#define PDFEPMMIKDF_WRITETO_OFFSET UNITYSDK_OFFSET(0x200A18F0)
#define PDFEPMMIKDF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200A1A20)
#define PDFEPMMIKDF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200A1B90)
#define PDFEPMMIKDF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200A1BF0)

namespace offsets {
struct PDFEPMMIKDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33219u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KAMHKIAMHAD = 0x18u;
    static constexpr ::std::size_t kField_NMPGFFDDEKJ = 0x20u;
    static constexpr ::std::size_t kField_DKNBMNHONNG = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xA5B0u;
    static constexpr ::std::uint32_t kStatic_DJJKMCIPPKK = 0xA5B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200A14B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200A1500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200A1CC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200A1470u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200A14A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200A1590u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KCKNGLFCMBI = 0x200A15C0u;
    static constexpr ::std::uintptr_t kRva_JEHNFPAOLPJ = 0x200A15D0u;
    static constexpr ::std::uintptr_t kRva_GMCDNCNMNOP = 0x200A15E0u;
    static constexpr ::std::uintptr_t kRva_OPGLAKFNMLD = 0x200A15F0u;
    static constexpr ::std::uintptr_t kRva_BJOCKPBCGAG = 0x200A1600u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200A1610u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200A1690u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200A1790u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200A1890u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200A18F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200A1A20u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200A1B90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200A1BF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDFEPMMIKDF_TypeDefinitionIndex = 33219u;
#pragma pack(push, 1)
class PDFEPMMIKDF : public ::Il2CppObject {
public:
    using u_u_c = ::PDFEPMMIKDF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* KAMHKIAMHAD; // 0x18
    ::System::UInt32 NMPGFFDDEKJ; // 0x20
    ::System::UInt32 DKNBMNHONNG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDFEPMMIKDF_TypeDefinitionIndex, 0xA5B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DJJKMCIPPKK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PDFEPMMIKDF_TypeDefinitionIndex, 0xA5B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200A14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PDFEPMMIKDF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200A1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PDFEPMMIKDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDFEPMMIKDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200A1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200A1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200A14A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PDFEPMMIKDF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200A1590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PDFEPMMIKDF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDFEPMMIKDF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PDFEPMMIKDF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PDFEPMMIKDF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KCKNGLFCMBI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KCKNGLFCMBI { static constexpr ::std::uintptr_t rva = 0x200A15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKNGLFCMBI"; using Fn = Fn_KCKNGLFCMBI; };
    ::Il2CppObject* KCKNGLFCMBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_KCKNGLFCMBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_KCKNGLFCMBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEHNFPAOLPJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JEHNFPAOLPJ { static constexpr ::std::uintptr_t rva = 0x200A15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEHNFPAOLPJ"; using Fn = Fn_JEHNFPAOLPJ; };
    ::System::UInt32 JEHNFPAOLPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_JEHNFPAOLPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_JEHNFPAOLPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMCDNCNMNOP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GMCDNCNMNOP { static constexpr ::std::uintptr_t rva = 0x200A15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCDNCNMNOP"; using Fn = Fn_GMCDNCNMNOP; };
    ::System::Void GMCDNCNMNOP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_GMCDNCNMNOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_GMCDNCNMNOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPGLAKFNMLD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPGLAKFNMLD { static constexpr ::std::uintptr_t rva = 0x200A15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGLAKFNMLD"; using Fn = Fn_OPGLAKFNMLD; };
    ::System::UInt32 OPGLAKFNMLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_OPGLAKFNMLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_OPGLAKFNMLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJOCKPBCGAG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BJOCKPBCGAG { static constexpr ::std::uintptr_t rva = 0x200A1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJOCKPBCGAG"; using Fn = Fn_BJOCKPBCGAG; };
    ::System::Void BJOCKPBCGAG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_BJOCKPBCGAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_BJOCKPBCGAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200A1610u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PDFEPMMIKDF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200A1690u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PDFEPMMIKDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PDFEPMMIKDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PDFEPMMIKDF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200A1790u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200A1890u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200A18F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200A1A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PDFEPMMIKDF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200A1B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PDFEPMMIKDF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDFEPMMIKDF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PDFEPMMIKDF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200A1BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFEPMMIKDF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFEPMMIKDF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDFEPMMIKDF) == 0x28, "PDFEPMMIKDF size mismatch");
static_assert(offsetof(PDFEPMMIKDF, DHHIJOGAOFI) == 0x10, "PDFEPMMIKDF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PDFEPMMIKDF, KAMHKIAMHAD) == 0x18, "PDFEPMMIKDF.KAMHKIAMHAD offset mismatch");
static_assert(offsetof(PDFEPMMIKDF, NMPGFFDDEKJ) == 0x20, "PDFEPMMIKDF.NMPGFFDDEKJ offset mismatch");
static_assert(offsetof(PDFEPMMIKDF, DKNBMNHONNG) == 0x24, "PDFEPMMIKDF.DKNBMNHONNG offset mismatch");
UNITYSDK_DIAG_POP
