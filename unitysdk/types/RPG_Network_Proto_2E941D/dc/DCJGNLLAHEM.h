#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCJGNLLAHEM_CTOR_OFFSET UNITYSDK_OFFSET(0x20318350)
#define DCJGNLLAHEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20318360)
#define DCJGNLLAHEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20318CC0)
#define DCJGNLLAHEM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20318310)
#define DCJGNLLAHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20318340)
#define DCJGNLLAHEM_CLONE_OFFSET UNITYSDK_OFFSET(0x203183B0)
#define DCJGNLLAHEM_JNOOKNCMIHN_OFFSET UNITYSDK_OFFSET(0x20318410)
#define DCJGNLLAHEM_NFDLPNFMBIJ_OFFSET UNITYSDK_OFFSET(0x20318420)
#define DCJGNLLAHEM_BGHKDLONBOD_OFFSET UNITYSDK_OFFSET(0x20318430)
#define DCJGNLLAHEM_IBAGHDNPGCO_OFFSET UNITYSDK_OFFSET(0x20318440)
#define DCJGNLLAHEM_BPEHHMGGGDN_OFFSET UNITYSDK_OFFSET(0x20318450)
#define DCJGNLLAHEM_BBANGNDIKIK_OFFSET UNITYSDK_OFFSET(0x20318460)
#define DCJGNLLAHEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20318470)
#define DCJGNLLAHEM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20318610)
#define DCJGNLLAHEM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20318790)
#define DCJGNLLAHEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203187D0)
#define DCJGNLLAHEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20318830)
#define DCJGNLLAHEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203189A0)
#define DCJGNLLAHEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20318A80)
#define DCJGNLLAHEM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20318B00)

namespace offsets {
struct DCJGNLLAHEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30201u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JIHIDBNIKAG = 0x18u;
    static constexpr ::std::size_t kField_MEGGDDIDHFM = 0x20u;
    static constexpr ::std::size_t kField_HEFABPKIIPD = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x109F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20318350u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20318360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20318CC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20318310u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20318340u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203183B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JNOOKNCMIHN = 0x20318410u;
    static constexpr ::std::uintptr_t kRva_NFDLPNFMBIJ = 0x20318420u;
    static constexpr ::std::uintptr_t kRva_BGHKDLONBOD = 0x20318430u;
    static constexpr ::std::uintptr_t kRva_IBAGHDNPGCO = 0x20318440u;
    static constexpr ::std::uintptr_t kRva_BPEHHMGGGDN = 0x20318450u;
    static constexpr ::std::uintptr_t kRva_BBANGNDIKIK = 0x20318460u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20318470u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20318610u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20318790u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203187D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20318830u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203189A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20318A80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20318B00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCJGNLLAHEM_TypeDefinitionIndex = 30201u;
#pragma pack(push, 1)
class DCJGNLLAHEM : public ::Il2CppObject {
public:
    using u_u_c = ::DCJGNLLAHEM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::DGHPIDMDOJM* JIHIDBNIKAG; // 0x18
    ::System::UInt32 MEGGDDIDHFM; // 0x20
    ::System::Boolean HEFABPKIIPD; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DCJGNLLAHEM_TypeDefinitionIndex, 0x109F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20318350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DCJGNLLAHEM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20318360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DCJGNLLAHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCJGNLLAHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20318CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20318310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20318340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DCJGNLLAHEM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203183B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DCJGNLLAHEM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCJGNLLAHEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DCJGNLLAHEM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DCJGNLLAHEM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JNOOKNCMIHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNOOKNCMIHN { static constexpr ::std::uintptr_t rva = 0x20318410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOOKNCMIHN"; using Fn = Fn_JNOOKNCMIHN; };
    ::System::UInt32 JNOOKNCMIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_JNOOKNCMIHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_JNOOKNCMIHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFDLPNFMBIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFDLPNFMBIJ { static constexpr ::std::uintptr_t rva = 0x20318420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDLPNFMBIJ"; using Fn = Fn_NFDLPNFMBIJ; };
    ::System::Void NFDLPNFMBIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_NFDLPNFMBIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_NFDLPNFMBIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGHKDLONBOD = ::DGHPIDMDOJM* (*)(void*, const ::MethodInfo*);
    struct Hook_BGHKDLONBOD { static constexpr ::std::uintptr_t rva = 0x20318430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGHKDLONBOD"; using Fn = Fn_BGHKDLONBOD; };
    ::DGHPIDMDOJM* BGHKDLONBOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_BGHKDLONBOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGHPIDMDOJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_BGHKDLONBOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBAGHDNPGCO = ::System::Void (*)(void*, ::DGHPIDMDOJM*, const ::MethodInfo*);
    struct Hook_IBAGHDNPGCO { static constexpr ::std::uintptr_t rva = 0x20318440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBAGHDNPGCO"; using Fn = Fn_IBAGHDNPGCO; };
    ::System::Void IBAGHDNPGCO(::DGHPIDMDOJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_IBAGHDNPGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGHPIDMDOJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_IBAGHDNPGCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPEHHMGGGDN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPEHHMGGGDN { static constexpr ::std::uintptr_t rva = 0x20318450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPEHHMGGGDN"; using Fn = Fn_BPEHHMGGGDN; };
    ::System::Boolean BPEHHMGGGDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_BPEHHMGGGDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_BPEHHMGGGDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBANGNDIKIK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBANGNDIKIK { static constexpr ::std::uintptr_t rva = 0x20318460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBANGNDIKIK"; using Fn = Fn_BBANGNDIKIK; };
    ::System::Void BBANGNDIKIK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_BBANGNDIKIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_BBANGNDIKIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20318470u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DCJGNLLAHEM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20318610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DCJGNLLAHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCJGNLLAHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DCJGNLLAHEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20318790u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203187D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20318830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203189A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DCJGNLLAHEM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20318A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DCJGNLLAHEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCJGNLLAHEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DCJGNLLAHEM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20318B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJGNLLAHEM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJGNLLAHEM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCJGNLLAHEM) == 0x28, "DCJGNLLAHEM size mismatch");
static_assert(offsetof(DCJGNLLAHEM, DHHIJOGAOFI) == 0x10, "DCJGNLLAHEM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DCJGNLLAHEM, JIHIDBNIKAG) == 0x18, "DCJGNLLAHEM.JIHIDBNIKAG offset mismatch");
static_assert(offsetof(DCJGNLLAHEM, MEGGDDIDHFM) == 0x20, "DCJGNLLAHEM.MEGGDDIDHFM offset mismatch");
static_assert(offsetof(DCJGNLLAHEM, HEFABPKIIPD) == 0x24, "DCJGNLLAHEM.HEFABPKIIPD offset mismatch");
UNITYSDK_DIAG_POP
