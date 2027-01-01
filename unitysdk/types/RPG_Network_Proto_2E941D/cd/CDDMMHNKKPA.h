#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDDMMHNKKPA_CTOR_OFFSET UNITYSDK_OFFSET(0x20214EA0)
#define CDDMMHNKKPA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20214EB0)
#define CDDMMHNKKPA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20215A80)
#define CDDMMHNKKPA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20214E60)
#define CDDMMHNKKPA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20214E90)
#define CDDMMHNKKPA_CLONE_OFFSET UNITYSDK_OFFSET(0x20214F60)
#define CDDMMHNKKPA_CHJDPHDGMBD_OFFSET UNITYSDK_OFFSET(0x20215020)
#define CDDMMHNKKPA_KFEEOKFJILG_OFFSET UNITYSDK_OFFSET(0x20215030)
#define CDDMMHNKKPA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20215040)
#define CDDMMHNKKPA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20215050)
#define CDDMMHNKKPA_LIAOBOCBJEG_OFFSET UNITYSDK_OFFSET(0x20215060)
#define CDDMMHNKKPA_PCHLPNFKCFH_OFFSET UNITYSDK_OFFSET(0x20215070)
#define CDDMMHNKKPA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20215080)
#define CDDMMHNKKPA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202152B0)
#define CDDMMHNKKPA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202154E0)
#define CDDMMHNKKPA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20215540)
#define CDDMMHNKKPA_WRITETO_OFFSET UNITYSDK_OFFSET(0x202155A0)
#define CDDMMHNKKPA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202156E0)
#define CDDMMHNKKPA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202157F0)
#define CDDMMHNKKPA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202158B0)

namespace offsets {
struct CDDMMHNKKPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35226u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKCCHALJNAD = 0x10u;
    static constexpr ::std::size_t kField_OKBMHHFOEMO = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x522D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20214EA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20214EB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20215A80u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20214E60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20214E90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20214F60u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CHJDPHDGMBD = 0x20215020u;
    static constexpr ::std::uintptr_t kRva_KFEEOKFJILG = 0x20215030u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20215040u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20215050u;
    static constexpr ::std::uintptr_t kRva_LIAOBOCBJEG = 0x20215060u;
    static constexpr ::std::uintptr_t kRva_PCHLPNFKCFH = 0x20215070u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20215080u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202152B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202154E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20215540u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202155A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202156E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202157F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202158B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDDMMHNKKPA_TypeDefinitionIndex = 35226u;
#pragma pack(push, 1)
class CDDMMHNKKPA : public ::Il2CppObject {
public:
    using u_u_c = ::CDDMMHNKKPA__u_u_c;
    ::GCBCKOKEAJH* DKCCHALJNAD; // 0x10
    ::CILKBJMGNGL* OKBMHHFOEMO; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CDDMMHNKKPA_TypeDefinitionIndex, 0x522D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20214EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CDDMMHNKKPA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20214EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CDDMMHNKKPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDDMMHNKKPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20215A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20214E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20214E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CDDMMHNKKPA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20214F60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CDDMMHNKKPA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDDMMHNKKPA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CDDMMHNKKPA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CDDMMHNKKPA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CHJDPHDGMBD = ::CILKBJMGNGL* (*)(void*, const ::MethodInfo*);
    struct Hook_CHJDPHDGMBD { static constexpr ::std::uintptr_t rva = 0x20215020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJDPHDGMBD"; using Fn = Fn_CHJDPHDGMBD; };
    ::CILKBJMGNGL* CHJDPHDGMBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_CHJDPHDGMBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CILKBJMGNGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_CHJDPHDGMBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFEEOKFJILG = ::System::Void (*)(void*, ::CILKBJMGNGL*, const ::MethodInfo*);
    struct Hook_KFEEOKFJILG { static constexpr ::std::uintptr_t rva = 0x20215030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFEEOKFJILG"; using Fn = Fn_KFEEOKFJILG; };
    ::System::Void KFEEOKFJILG(::CILKBJMGNGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_KFEEOKFJILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILKBJMGNGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_KFEEOKFJILG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20215040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20215050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIAOBOCBJEG = ::GCBCKOKEAJH* (*)(void*, const ::MethodInfo*);
    struct Hook_LIAOBOCBJEG { static constexpr ::std::uintptr_t rva = 0x20215060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIAOBOCBJEG"; using Fn = Fn_LIAOBOCBJEG; };
    ::GCBCKOKEAJH* LIAOBOCBJEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_LIAOBOCBJEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCBCKOKEAJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_LIAOBOCBJEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCHLPNFKCFH = ::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*);
    struct Hook_PCHLPNFKCFH { static constexpr ::std::uintptr_t rva = 0x20215070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCHLPNFKCFH"; using Fn = Fn_PCHLPNFKCFH; };
    ::System::Void PCHLPNFKCFH(::GCBCKOKEAJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_PCHLPNFKCFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GCBCKOKEAJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_PCHLPNFKCFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20215080u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CDDMMHNKKPA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202152B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CDDMMHNKKPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CDDMMHNKKPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CDDMMHNKKPA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202154E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20215540u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202155A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202156E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CDDMMHNKKPA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202157F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CDDMMHNKKPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDDMMHNKKPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CDDMMHNKKPA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202158B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDDMMHNKKPA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDDMMHNKKPA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDDMMHNKKPA) == 0x30, "CDDMMHNKKPA size mismatch");
static_assert(offsetof(CDDMMHNKKPA, DKCCHALJNAD) == 0x10, "CDDMMHNKKPA.DKCCHALJNAD offset mismatch");
static_assert(offsetof(CDDMMHNKKPA, OKBMHHFOEMO) == 0x18, "CDDMMHNKKPA.OKBMHHFOEMO offset mismatch");
static_assert(offsetof(CDDMMHNKKPA, DHHIJOGAOFI) == 0x20, "CDDMMHNKKPA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CDDMMHNKKPA, NAEACGPKNNH) == 0x28, "CDDMMHNKKPA.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
