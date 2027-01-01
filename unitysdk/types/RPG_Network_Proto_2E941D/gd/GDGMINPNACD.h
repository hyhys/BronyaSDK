#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDGMINPNACD_CTOR_OFFSET UNITYSDK_OFFSET(0x20609580)
#define GDGMINPNACD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20609590)
#define GDGMINPNACD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20609D70)
#define GDGMINPNACD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20609540)
#define GDGMINPNACD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20609570)
#define GDGMINPNACD_CLONE_OFFSET UNITYSDK_OFFSET(0x206095D0)
#define GDGMINPNACD_KNGJFHKOLEO_OFFSET UNITYSDK_OFFSET(0x20609620)
#define GDGMINPNACD_HLHJBEPAFFM_OFFSET UNITYSDK_OFFSET(0x20609630)
#define GDGMINPNACD_OPDMPOKGBCA_OFFSET UNITYSDK_OFFSET(0x20609640)
#define GDGMINPNACD_IFGMGBAAKBM_OFFSET UNITYSDK_OFFSET(0x20609650)
#define GDGMINPNACD_MLMMBFLDIGB_OFFSET UNITYSDK_OFFSET(0x20609660)
#define GDGMINPNACD_KEEHIMOCBNK_OFFSET UNITYSDK_OFFSET(0x20609670)
#define GDGMINPNACD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20609680)
#define GDGMINPNACD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20609760)
#define GDGMINPNACD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20609830)
#define GDGMINPNACD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20609860)
#define GDGMINPNACD_WRITETO_OFFSET UNITYSDK_OFFSET(0x206098C0)
#define GDGMINPNACD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206099F0)
#define GDGMINPNACD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20609B80)
#define GDGMINPNACD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20609BD0)

namespace offsets {
struct GDGMINPNACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35657u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CHMFPHPJAIA = 0x18u;
    static constexpr ::std::size_t kField_KHMPKKJMHNM = 0x1Cu;
    static constexpr ::std::size_t kField_HHKEHNKMILI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x63FE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20609580u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20609590u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20609D70u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20609540u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20609570u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206095D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KNGJFHKOLEO = 0x20609620u;
    static constexpr ::std::uintptr_t kRva_HLHJBEPAFFM = 0x20609630u;
    static constexpr ::std::uintptr_t kRva_OPDMPOKGBCA = 0x20609640u;
    static constexpr ::std::uintptr_t kRva_IFGMGBAAKBM = 0x20609650u;
    static constexpr ::std::uintptr_t kRva_MLMMBFLDIGB = 0x20609660u;
    static constexpr ::std::uintptr_t kRva_KEEHIMOCBNK = 0x20609670u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20609680u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20609760u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20609830u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20609860u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206098C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206099F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20609B80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20609BD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDGMINPNACD_TypeDefinitionIndex = 35657u;
#pragma pack(push, 1)
class GDGMINPNACD : public ::Il2CppObject {
public:
    using u_u_c = ::GDGMINPNACD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CHMFPHPJAIA; // 0x18
    ::System::UInt32 KHMPKKJMHNM; // 0x1C
    ::System::UInt32 HHKEHNKMILI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GDGMINPNACD_TypeDefinitionIndex, 0x63FE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20609580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GDGMINPNACD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20609590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GDGMINPNACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDGMINPNACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20609D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20609540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20609570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GDGMINPNACD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206095D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GDGMINPNACD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDGMINPNACD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GDGMINPNACD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GDGMINPNACD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KNGJFHKOLEO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KNGJFHKOLEO { static constexpr ::std::uintptr_t rva = 0x20609620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNGJFHKOLEO"; using Fn = Fn_KNGJFHKOLEO; };
    ::System::UInt32 KNGJFHKOLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_KNGJFHKOLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_KNGJFHKOLEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLHJBEPAFFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HLHJBEPAFFM { static constexpr ::std::uintptr_t rva = 0x20609630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLHJBEPAFFM"; using Fn = Fn_HLHJBEPAFFM; };
    ::System::Void HLHJBEPAFFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_HLHJBEPAFFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_HLHJBEPAFFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPDMPOKGBCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPDMPOKGBCA { static constexpr ::std::uintptr_t rva = 0x20609640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDMPOKGBCA"; using Fn = Fn_OPDMPOKGBCA; };
    ::System::UInt32 OPDMPOKGBCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_OPDMPOKGBCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_OPDMPOKGBCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGMGBAAKBM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFGMGBAAKBM { static constexpr ::std::uintptr_t rva = 0x20609650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGMGBAAKBM"; using Fn = Fn_IFGMGBAAKBM; };
    ::System::Void IFGMGBAAKBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_IFGMGBAAKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_IFGMGBAAKBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMMBFLDIGB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MLMMBFLDIGB { static constexpr ::std::uintptr_t rva = 0x20609660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMMBFLDIGB"; using Fn = Fn_MLMMBFLDIGB; };
    ::System::UInt32 MLMMBFLDIGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_MLMMBFLDIGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_MLMMBFLDIGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEEHIMOCBNK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEEHIMOCBNK { static constexpr ::std::uintptr_t rva = 0x20609670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEEHIMOCBNK"; using Fn = Fn_KEEHIMOCBNK; };
    ::System::Void KEEHIMOCBNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_KEEHIMOCBNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_KEEHIMOCBNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20609680u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GDGMINPNACD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20609760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GDGMINPNACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GDGMINPNACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GDGMINPNACD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20609830u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20609860u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206098C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206099F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GDGMINPNACD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20609B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GDGMINPNACD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDGMINPNACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GDGMINPNACD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20609BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDGMINPNACD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDGMINPNACD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDGMINPNACD) == 0x28, "GDGMINPNACD size mismatch");
static_assert(offsetof(GDGMINPNACD, DHHIJOGAOFI) == 0x10, "GDGMINPNACD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GDGMINPNACD, CHMFPHPJAIA) == 0x18, "GDGMINPNACD.CHMFPHPJAIA offset mismatch");
static_assert(offsetof(GDGMINPNACD, KHMPKKJMHNM) == 0x1C, "GDGMINPNACD.KHMPKKJMHNM offset mismatch");
static_assert(offsetof(GDGMINPNACD, HHKEHNKMILI) == 0x20, "GDGMINPNACD.HHKEHNKMILI offset mismatch");
UNITYSDK_DIAG_POP
