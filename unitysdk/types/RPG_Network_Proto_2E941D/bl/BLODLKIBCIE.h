#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLODLKIBCIE_CTOR_OFFSET UNITYSDK_OFFSET(0x201633B0)
#define BLODLKIBCIE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201633F0)
#define BLODLKIBCIE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20163DF0)
#define BLODLKIBCIE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20163370)
#define BLODLKIBCIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201633A0)
#define BLODLKIBCIE_CLONE_OFFSET UNITYSDK_OFFSET(0x20163490)
#define BLODLKIBCIE_JAIBDNHIIEP_OFFSET UNITYSDK_OFFSET(0x201634C0)
#define BLODLKIBCIE_LHHNFAAPDNJ_OFFSET UNITYSDK_OFFSET(0x201634D0)
#define BLODLKIBCIE_HPNPEAJMCFK_OFFSET UNITYSDK_OFFSET(0x201634E0)
#define BLODLKIBCIE_EMLAFAFLCNI_OFFSET UNITYSDK_OFFSET(0x201634F0)
#define BLODLKIBCIE_FNHAGPPLBML_OFFSET UNITYSDK_OFFSET(0x20163500)
#define BLODLKIBCIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20163510)
#define BLODLKIBCIE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20163670)
#define BLODLKIBCIE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201637A0)
#define BLODLKIBCIE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20163810)
#define BLODLKIBCIE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20163870)
#define BLODLKIBCIE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201639E0)
#define BLODLKIBCIE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20163B60)
#define BLODLKIBCIE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20163C10)

namespace offsets {
struct BLODLKIBCIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31431u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FOFJEFMNNLN = 0x18u;
    static constexpr ::std::size_t kField_HCEBEMOCOPC = 0x20u;
    static constexpr ::std::size_t kField_FKMMNCJPEBA = 0x24u;
    static constexpr ::std::uint32_t kStatic_OMPADKFEDJH = 0x419D0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x419D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201633B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201633F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20163DF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20163370u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201633A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20163490u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JAIBDNHIIEP = 0x201634C0u;
    static constexpr ::std::uintptr_t kRva_LHHNFAAPDNJ = 0x201634D0u;
    static constexpr ::std::uintptr_t kRva_HPNPEAJMCFK = 0x201634E0u;
    static constexpr ::std::uintptr_t kRva_EMLAFAFLCNI = 0x201634F0u;
    static constexpr ::std::uintptr_t kRva_FNHAGPPLBML = 0x20163500u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20163510u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20163670u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201637A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20163810u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20163870u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201639E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20163B60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20163C10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLODLKIBCIE_TypeDefinitionIndex = 31431u;
#pragma pack(push, 1)
class BLODLKIBCIE : public ::Il2CppObject {
public:
    using u_u_c = ::BLODLKIBCIE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* FOFJEFMNNLN; // 0x18
    ::System::UInt32 HCEBEMOCOPC; // 0x20
    ::System::UInt32 FKMMNCJPEBA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OMPADKFEDJH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLODLKIBCIE_TypeDefinitionIndex, 0x419D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BLODLKIBCIE_TypeDefinitionIndex, 0x419D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201633B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201633F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BLODLKIBCIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20163DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20163370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201633A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BLODLKIBCIE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20163490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BLODLKIBCIE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLODLKIBCIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BLODLKIBCIE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BLODLKIBCIE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JAIBDNHIIEP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JAIBDNHIIEP { static constexpr ::std::uintptr_t rva = 0x201634C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAIBDNHIIEP"; using Fn = Fn_JAIBDNHIIEP; };
    ::System::UInt32 JAIBDNHIIEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_JAIBDNHIIEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_JAIBDNHIIEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHHNFAAPDNJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHHNFAAPDNJ { static constexpr ::std::uintptr_t rva = 0x201634D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHNFAAPDNJ"; using Fn = Fn_LHHNFAAPDNJ; };
    ::System::Void LHHNFAAPDNJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_LHHNFAAPDNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_LHHNFAAPDNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNPEAJMCFK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPNPEAJMCFK { static constexpr ::std::uintptr_t rva = 0x201634E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNPEAJMCFK"; using Fn = Fn_HPNPEAJMCFK; };
    ::System::UInt32 HPNPEAJMCFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_HPNPEAJMCFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_HPNPEAJMCFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMLAFAFLCNI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EMLAFAFLCNI { static constexpr ::std::uintptr_t rva = 0x201634F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMLAFAFLCNI"; using Fn = Fn_EMLAFAFLCNI; };
    ::System::Void EMLAFAFLCNI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_EMLAFAFLCNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_EMLAFAFLCNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNHAGPPLBML = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FNHAGPPLBML { static constexpr ::std::uintptr_t rva = 0x20163500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHAGPPLBML"; using Fn = Fn_FNHAGPPLBML; };
    ::Il2CppObject* FNHAGPPLBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_FNHAGPPLBML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_FNHAGPPLBML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20163510u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20163670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BLODLKIBCIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BLODLKIBCIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201637A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20163810u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20163870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201639E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20163B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BLODLKIBCIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLODLKIBCIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BLODLKIBCIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20163C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLODLKIBCIE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLODLKIBCIE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLODLKIBCIE) == 0x28, "BLODLKIBCIE size mismatch");
static_assert(offsetof(BLODLKIBCIE, DHHIJOGAOFI) == 0x10, "BLODLKIBCIE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BLODLKIBCIE, FOFJEFMNNLN) == 0x18, "BLODLKIBCIE.FOFJEFMNNLN offset mismatch");
static_assert(offsetof(BLODLKIBCIE, HCEBEMOCOPC) == 0x20, "BLODLKIBCIE.HCEBEMOCOPC offset mismatch");
static_assert(offsetof(BLODLKIBCIE, FKMMNCJPEBA) == 0x24, "BLODLKIBCIE.FKMMNCJPEBA offset mismatch");
UNITYSDK_DIAG_POP
