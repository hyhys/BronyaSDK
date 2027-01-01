#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDNPAHEDFAE_CTOR_OFFSET UNITYSDK_OFFSET(0x20332400)
#define DDNPAHEDFAE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20332410)
#define DDNPAHEDFAE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20332F50)
#define DDNPAHEDFAE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203323C0)
#define DDNPAHEDFAE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203323F0)
#define DDNPAHEDFAE_CLONE_OFFSET UNITYSDK_OFFSET(0x203324B0)
#define DDNPAHEDFAE_JNOOKNCMIHN_OFFSET UNITYSDK_OFFSET(0x20332560)
#define DDNPAHEDFAE_NFDLPNFMBIJ_OFFSET UNITYSDK_OFFSET(0x20332570)
#define DDNPAHEDFAE_OCHAGHEMHCC_OFFSET UNITYSDK_OFFSET(0x20332580)
#define DDNPAHEDFAE_LJJCFPLJGON_OFFSET UNITYSDK_OFFSET(0x20332590)
#define DDNPAHEDFAE_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x203325A0)
#define DDNPAHEDFAE_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x203325B0)
#define DDNPAHEDFAE_EQUALS_OFFSET UNITYSDK_OFFSET(0x203325C0)
#define DDNPAHEDFAE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20332750)
#define DDNPAHEDFAE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203328E0)
#define DDNPAHEDFAE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20332920)
#define DDNPAHEDFAE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20332980)
#define DDNPAHEDFAE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20332AC0)
#define DDNPAHEDFAE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20332C10)
#define DDNPAHEDFAE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20332D10)

namespace offsets {
struct DDNPAHEDFAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35730u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJEBMPLAIIN = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_MEGGDDIDHFM = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x13BD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20332400u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20332410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20332F50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203323C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203323F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203324B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JNOOKNCMIHN = 0x20332560u;
    static constexpr ::std::uintptr_t kRva_NFDLPNFMBIJ = 0x20332570u;
    static constexpr ::std::uintptr_t kRva_OCHAGHEMHCC = 0x20332580u;
    static constexpr ::std::uintptr_t kRva_LJJCFPLJGON = 0x20332590u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x203325A0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x203325B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203325C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20332750u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203328E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20332920u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20332980u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20332AC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20332C10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20332D10u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDNPAHEDFAE_TypeDefinitionIndex = 35730u;
#pragma pack(push, 1)
class DDNPAHEDFAE : public ::Il2CppObject {
public:
    using u_u_c = ::DDNPAHEDFAE__u_u_c;
    ::DAGBNGJFCMG* KJEBMPLAIIN; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 MEGGDDIDHFM; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DDNPAHEDFAE_TypeDefinitionIndex, 0x13BD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20332400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DDNPAHEDFAE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20332410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DDNPAHEDFAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDNPAHEDFAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20332F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203323C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203323F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DDNPAHEDFAE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203324B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DDNPAHEDFAE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDNPAHEDFAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DDNPAHEDFAE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DDNPAHEDFAE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JNOOKNCMIHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNOOKNCMIHN { static constexpr ::std::uintptr_t rva = 0x20332560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOOKNCMIHN"; using Fn = Fn_JNOOKNCMIHN; };
    ::System::UInt32 JNOOKNCMIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_JNOOKNCMIHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_JNOOKNCMIHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDLPNFMBIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFDLPNFMBIJ { static constexpr ::std::uintptr_t rva = 0x20332570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDLPNFMBIJ"; using Fn = Fn_NFDLPNFMBIJ; };
    ::System::Void NFDLPNFMBIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_NFDLPNFMBIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_NFDLPNFMBIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCHAGHEMHCC = ::DAGBNGJFCMG* (*)(void*, const ::MethodInfo*);
    struct Hook_OCHAGHEMHCC { static constexpr ::std::uintptr_t rva = 0x20332580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHAGHEMHCC"; using Fn = Fn_OCHAGHEMHCC; };
    ::DAGBNGJFCMG* OCHAGHEMHCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_OCHAGHEMHCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAGBNGJFCMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_OCHAGHEMHCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJJCFPLJGON = ::System::Void (*)(void*, ::DAGBNGJFCMG*, const ::MethodInfo*);
    struct Hook_LJJCFPLJGON { static constexpr ::std::uintptr_t rva = 0x20332590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJJCFPLJGON"; using Fn = Fn_LJJCFPLJGON; };
    ::System::Void LJJCFPLJGON(::DAGBNGJFCMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_LJJCFPLJGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAGBNGJFCMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_LJJCFPLJGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x203325A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x203325B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203325C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DDNPAHEDFAE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20332750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DDNPAHEDFAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DDNPAHEDFAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DDNPAHEDFAE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203328E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20332920u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20332980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20332AC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DDNPAHEDFAE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20332C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DDNPAHEDFAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDNPAHEDFAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DDNPAHEDFAE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20332D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNPAHEDFAE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNPAHEDFAE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDNPAHEDFAE) == 0x28, "DDNPAHEDFAE size mismatch");
static_assert(offsetof(DDNPAHEDFAE, KJEBMPLAIIN) == 0x10, "DDNPAHEDFAE.KJEBMPLAIIN offset mismatch");
static_assert(offsetof(DDNPAHEDFAE, DHHIJOGAOFI) == 0x18, "DDNPAHEDFAE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DDNPAHEDFAE, MEGGDDIDHFM) == 0x20, "DDNPAHEDFAE.MEGGDDIDHFM offset mismatch");
static_assert(offsetof(DDNPAHEDFAE, NAEACGPKNNH) == 0x24, "DDNPAHEDFAE.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
