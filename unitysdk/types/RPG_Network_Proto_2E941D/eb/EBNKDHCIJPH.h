#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBNKDHCIJPH_CTOR_OFFSET UNITYSDK_OFFSET(0x20410580)
#define EBNKDHCIJPH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20410590)
#define EBNKDHCIJPH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20410D40)
#define EBNKDHCIJPH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20410510)
#define EBNKDHCIJPH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20410570)
#define EBNKDHCIJPH_CLONE_OFFSET UNITYSDK_OFFSET(0x204105D0)
#define EBNKDHCIJPH_FIAJHGLIOKI_OFFSET UNITYSDK_OFFSET(0x20410650)
#define EBNKDHCIJPH_GDAMGNPMIPD_OFFSET UNITYSDK_OFFSET(0x20410660)
#define EBNKDHCIJPH_AENLBGLIBJL_OFFSET UNITYSDK_OFFSET(0x20410670)
#define EBNKDHCIJPH_AIMMOANBDCA_OFFSET UNITYSDK_OFFSET(0x20410680)
#define EBNKDHCIJPH_PLHKCCAHDNO_OFFSET UNITYSDK_OFFSET(0x20410690)
#define EBNKDHCIJPH_HIEAICPBPJB_OFFSET UNITYSDK_OFFSET(0x204106A0)
#define EBNKDHCIJPH_EQUALS_OFFSET UNITYSDK_OFFSET(0x204106B0)
#define EBNKDHCIJPH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20410730)
#define EBNKDHCIJPH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20410800)
#define EBNKDHCIJPH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20410830)
#define EBNKDHCIJPH_WRITETO_OFFSET UNITYSDK_OFFSET(0x20410890)
#define EBNKDHCIJPH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204109C0)
#define EBNKDHCIJPH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20410B50)
#define EBNKDHCIJPH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20410BA0)

namespace offsets {
struct EBNKDHCIJPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31726u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LJDBCGPFFDH = 0x18u;
    static constexpr ::std::size_t kField_ENAHJPFADCN = 0x1Cu;
    static constexpr ::std::size_t kField_HEMIMAMCCAJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2B9C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20410580u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20410590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20410D40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20410510u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20410570u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204105D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FIAJHGLIOKI = 0x20410650u;
    static constexpr ::std::uintptr_t kRva_GDAMGNPMIPD = 0x20410660u;
    static constexpr ::std::uintptr_t kRva_AENLBGLIBJL = 0x20410670u;
    static constexpr ::std::uintptr_t kRva_AIMMOANBDCA = 0x20410680u;
    static constexpr ::std::uintptr_t kRva_PLHKCCAHDNO = 0x20410690u;
    static constexpr ::std::uintptr_t kRva_HIEAICPBPJB = 0x204106A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204106B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20410730u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20410800u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20410830u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20410890u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204109C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20410B50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20410BA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBNKDHCIJPH_TypeDefinitionIndex = 31726u;
#pragma pack(push, 1)
class EBNKDHCIJPH : public ::Il2CppObject {
public:
    using u_u_c = ::EBNKDHCIJPH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LJDBCGPFFDH; // 0x18
    ::System::UInt32 ENAHJPFADCN; // 0x1C
    ::System::UInt32 HEMIMAMCCAJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EBNKDHCIJPH_TypeDefinitionIndex, 0x2B9C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20410580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EBNKDHCIJPH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20410590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EBNKDHCIJPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBNKDHCIJPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20410D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20410510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20410570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EBNKDHCIJPH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204105D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EBNKDHCIJPH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBNKDHCIJPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EBNKDHCIJPH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EBNKDHCIJPH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FIAJHGLIOKI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FIAJHGLIOKI { static constexpr ::std::uintptr_t rva = 0x20410650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAJHGLIOKI"; using Fn = Fn_FIAJHGLIOKI; };
    ::System::UInt32 FIAJHGLIOKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_FIAJHGLIOKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_FIAJHGLIOKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDAMGNPMIPD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDAMGNPMIPD { static constexpr ::std::uintptr_t rva = 0x20410660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDAMGNPMIPD"; using Fn = Fn_GDAMGNPMIPD; };
    ::System::Void GDAMGNPMIPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_GDAMGNPMIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_GDAMGNPMIPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AENLBGLIBJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AENLBGLIBJL { static constexpr ::std::uintptr_t rva = 0x20410670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENLBGLIBJL"; using Fn = Fn_AENLBGLIBJL; };
    ::System::UInt32 AENLBGLIBJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_AENLBGLIBJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_AENLBGLIBJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIMMOANBDCA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIMMOANBDCA { static constexpr ::std::uintptr_t rva = 0x20410680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMOANBDCA"; using Fn = Fn_AIMMOANBDCA; };
    ::System::Void AIMMOANBDCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_AIMMOANBDCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_AIMMOANBDCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLHKCCAHDNO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PLHKCCAHDNO { static constexpr ::std::uintptr_t rva = 0x20410690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLHKCCAHDNO"; using Fn = Fn_PLHKCCAHDNO; };
    ::System::UInt32 PLHKCCAHDNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_PLHKCCAHDNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_PLHKCCAHDNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIEAICPBPJB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HIEAICPBPJB { static constexpr ::std::uintptr_t rva = 0x204106A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEAICPBPJB"; using Fn = Fn_HIEAICPBPJB; };
    ::System::Void HIEAICPBPJB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_HIEAICPBPJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_HIEAICPBPJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204106B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EBNKDHCIJPH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20410730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EBNKDHCIJPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EBNKDHCIJPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EBNKDHCIJPH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20410800u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20410830u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20410890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204109C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EBNKDHCIJPH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20410B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EBNKDHCIJPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBNKDHCIJPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EBNKDHCIJPH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20410BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBNKDHCIJPH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBNKDHCIJPH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBNKDHCIJPH) == 0x28, "EBNKDHCIJPH size mismatch");
static_assert(offsetof(EBNKDHCIJPH, DHHIJOGAOFI) == 0x10, "EBNKDHCIJPH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EBNKDHCIJPH, LJDBCGPFFDH) == 0x18, "EBNKDHCIJPH.LJDBCGPFFDH offset mismatch");
static_assert(offsetof(EBNKDHCIJPH, ENAHJPFADCN) == 0x1C, "EBNKDHCIJPH.ENAHJPFADCN offset mismatch");
static_assert(offsetof(EBNKDHCIJPH, HEMIMAMCCAJ) == 0x20, "EBNKDHCIJPH.HEMIMAMCCAJ offset mismatch");
UNITYSDK_DIAG_POP
