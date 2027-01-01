#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOFMGCNIMIN_CTOR_OFFSET UNITYSDK_OFFSET(0x20AC81F0)
#define KOFMGCNIMIN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AC8200)
#define KOFMGCNIMIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AC89E0)
#define KOFMGCNIMIN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AC81B0)
#define KOFMGCNIMIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AC81E0)
#define KOFMGCNIMIN_CLONE_OFFSET UNITYSDK_OFFSET(0x20AC8240)
#define KOFMGCNIMIN_JFNJCIIHEFA_OFFSET UNITYSDK_OFFSET(0x20AC8290)
#define KOFMGCNIMIN_FOAFNPGDLLK_OFFSET UNITYSDK_OFFSET(0x20AC82A0)
#define KOFMGCNIMIN_FEMNPLHAHKC_OFFSET UNITYSDK_OFFSET(0x20AC82B0)
#define KOFMGCNIMIN_ABLLACJACMC_OFFSET UNITYSDK_OFFSET(0x20AC82C0)
#define KOFMGCNIMIN_HKBEDBLOGNG_OFFSET UNITYSDK_OFFSET(0x20AC82D0)
#define KOFMGCNIMIN_AGFMEMAFGLD_OFFSET UNITYSDK_OFFSET(0x20AC82E0)
#define KOFMGCNIMIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AC82F0)
#define KOFMGCNIMIN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AC83D0)
#define KOFMGCNIMIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AC84A0)
#define KOFMGCNIMIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AC84D0)
#define KOFMGCNIMIN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AC8530)
#define KOFMGCNIMIN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AC8660)
#define KOFMGCNIMIN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AC87F0)
#define KOFMGCNIMIN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AC8840)

namespace offsets {
struct KOFMGCNIMIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MFHBBHFIIBO = 0x18u;
    static constexpr ::std::size_t kField_FJBLKPNOKAF = 0x1Cu;
    static constexpr ::std::size_t kField_GNKLGGAGGGB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AC81F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AC8200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AC89E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AC81B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AC81E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AC8240u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JFNJCIIHEFA = 0x20AC8290u;
    static constexpr ::std::uintptr_t kRva_FOAFNPGDLLK = 0x20AC82A0u;
    static constexpr ::std::uintptr_t kRva_FEMNPLHAHKC = 0x20AC82B0u;
    static constexpr ::std::uintptr_t kRva_ABLLACJACMC = 0x20AC82C0u;
    static constexpr ::std::uintptr_t kRva_HKBEDBLOGNG = 0x20AC82D0u;
    static constexpr ::std::uintptr_t kRva_AGFMEMAFGLD = 0x20AC82E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AC82F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AC83D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AC84A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AC84D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AC8530u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AC8660u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AC87F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AC8840u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOFMGCNIMIN_TypeDefinitionIndex = 34529u;
#pragma pack(push, 1)
class KOFMGCNIMIN : public ::Il2CppObject {
public:
    using u_u_c = ::KOFMGCNIMIN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MFHBBHFIIBO; // 0x18
    ::System::UInt32 FJBLKPNOKAF; // 0x1C
    ::System::UInt32 GNKLGGAGGGB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOFMGCNIMIN_TypeDefinitionIndex, 0x5EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AC81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AC8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AC89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AC81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AC81E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KOFMGCNIMIN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AC8240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KOFMGCNIMIN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOFMGCNIMIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KOFMGCNIMIN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KOFMGCNIMIN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JFNJCIIHEFA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFNJCIIHEFA { static constexpr ::std::uintptr_t rva = 0x20AC8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNJCIIHEFA"; using Fn = Fn_JFNJCIIHEFA; };
    ::System::UInt32 JFNJCIIHEFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_JFNJCIIHEFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_JFNJCIIHEFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOAFNPGDLLK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOAFNPGDLLK { static constexpr ::std::uintptr_t rva = 0x20AC82A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOAFNPGDLLK"; using Fn = Fn_FOAFNPGDLLK; };
    ::System::Void FOAFNPGDLLK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_FOAFNPGDLLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_FOAFNPGDLLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEMNPLHAHKC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FEMNPLHAHKC { static constexpr ::std::uintptr_t rva = 0x20AC82B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEMNPLHAHKC"; using Fn = Fn_FEMNPLHAHKC; };
    ::System::UInt32 FEMNPLHAHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_FEMNPLHAHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_FEMNPLHAHKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABLLACJACMC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABLLACJACMC { static constexpr ::std::uintptr_t rva = 0x20AC82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABLLACJACMC"; using Fn = Fn_ABLLACJACMC; };
    ::System::Void ABLLACJACMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_ABLLACJACMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_ABLLACJACMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKBEDBLOGNG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HKBEDBLOGNG { static constexpr ::std::uintptr_t rva = 0x20AC82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKBEDBLOGNG"; using Fn = Fn_HKBEDBLOGNG; };
    ::System::UInt32 HKBEDBLOGNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_HKBEDBLOGNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_HKBEDBLOGNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGFMEMAFGLD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGFMEMAFGLD { static constexpr ::std::uintptr_t rva = 0x20AC82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFMEMAFGLD"; using Fn = Fn_AGFMEMAFGLD; };
    ::System::Void AGFMEMAFGLD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_AGFMEMAFGLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_AGFMEMAFGLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AC82F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AC83D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KOFMGCNIMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AC84A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AC84D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AC8530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AC8660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AC87F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KOFMGCNIMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AC8840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFMGCNIMIN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFMGCNIMIN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOFMGCNIMIN) == 0x28, "KOFMGCNIMIN size mismatch");
static_assert(offsetof(KOFMGCNIMIN, DHHIJOGAOFI) == 0x10, "KOFMGCNIMIN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KOFMGCNIMIN, MFHBBHFIIBO) == 0x18, "KOFMGCNIMIN.MFHBBHFIIBO offset mismatch");
static_assert(offsetof(KOFMGCNIMIN, FJBLKPNOKAF) == 0x1C, "KOFMGCNIMIN.FJBLKPNOKAF offset mismatch");
static_assert(offsetof(KOFMGCNIMIN, GNKLGGAGGGB) == 0x20, "KOFMGCNIMIN.GNKLGGAGGGB offset mismatch");
UNITYSDK_DIAG_POP
