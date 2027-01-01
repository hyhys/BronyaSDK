#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGHIMGPGBNF_CTOR_OFFSET UNITYSDK_OFFSET(0x20538170)
#define FGHIMGPGBNF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205381C0)
#define FGHIMGPGBNF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20538980)
#define FGHIMGPGBNF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20538130)
#define FGHIMGPGBNF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20538160)
#define FGHIMGPGBNF_CLONE_OFFSET UNITYSDK_OFFSET(0x20538260)
#define FGHIMGPGBNF_IFNOFKAIFGB_OFFSET UNITYSDK_OFFSET(0x20538290)
#define FGHIMGPGBNF_OLMBPFCOLFK_OFFSET UNITYSDK_OFFSET(0x205382A0)
#define FGHIMGPGBNF_IOGGOBLLOLF_OFFSET UNITYSDK_OFFSET(0x205382B0)
#define FGHIMGPGBNF_HHFMOCAFBCC_OFFSET UNITYSDK_OFFSET(0x205382C0)
#define FGHIMGPGBNF_LMCPMDLLIAC_OFFSET UNITYSDK_OFFSET(0x205382D0)
#define FGHIMGPGBNF_EQUALS_OFFSET UNITYSDK_OFFSET(0x205382E0)
#define FGHIMGPGBNF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20538370)
#define FGHIMGPGBNF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20538480)
#define FGHIMGPGBNF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20538580)
#define FGHIMGPGBNF_WRITETO_OFFSET UNITYSDK_OFFSET(0x205385E0)
#define FGHIMGPGBNF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20538740)
#define FGHIMGPGBNF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20538830)
#define FGHIMGPGBNF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20538890)

namespace offsets {
struct FGHIMGPGBNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35267u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BEEBADOPGMB = 0x18u;
    static constexpr ::std::size_t kField_OMNLDFMILAK = 0x20u;
    static constexpr ::std::size_t kField_HIKLJGLJLIC = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4E7B0u;
    static constexpr ::std::uint32_t kStatic_JLLFAGBEJPB = 0x4E7B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20538170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205381C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20538980u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20538130u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20538160u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20538260u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IFNOFKAIFGB = 0x20538290u;
    static constexpr ::std::uintptr_t kRva_OLMBPFCOLFK = 0x205382A0u;
    static constexpr ::std::uintptr_t kRva_IOGGOBLLOLF = 0x205382B0u;
    static constexpr ::std::uintptr_t kRva_HHFMOCAFBCC = 0x205382C0u;
    static constexpr ::std::uintptr_t kRva_LMCPMDLLIAC = 0x205382D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205382E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20538370u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20538480u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20538580u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205385E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20538740u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20538830u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20538890u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHIMGPGBNF_TypeDefinitionIndex = 35267u;
#pragma pack(push, 1)
class FGHIMGPGBNF : public ::Il2CppObject {
public:
    using u_u_c = ::FGHIMGPGBNF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* BEEBADOPGMB; // 0x18
    ::System::Boolean OMNLDFMILAK; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 HIKLJGLJLIC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FGHIMGPGBNF_TypeDefinitionIndex, 0x4E7B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JLLFAGBEJPB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FGHIMGPGBNF_TypeDefinitionIndex, 0x4E7B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20538170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FGHIMGPGBNF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205381C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FGHIMGPGBNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGHIMGPGBNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20538980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20538130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20538160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FGHIMGPGBNF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20538260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FGHIMGPGBNF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGHIMGPGBNF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FGHIMGPGBNF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FGHIMGPGBNF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IFNOFKAIFGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IFNOFKAIFGB { static constexpr ::std::uintptr_t rva = 0x20538290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNOFKAIFGB"; using Fn = Fn_IFNOFKAIFGB; };
    ::System::Boolean IFNOFKAIFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_IFNOFKAIFGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_IFNOFKAIFGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMBPFCOLFK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OLMBPFCOLFK { static constexpr ::std::uintptr_t rva = 0x205382A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMBPFCOLFK"; using Fn = Fn_OLMBPFCOLFK; };
    ::System::Void OLMBPFCOLFK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_OLMBPFCOLFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_OLMBPFCOLFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOGGOBLLOLF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IOGGOBLLOLF { static constexpr ::std::uintptr_t rva = 0x205382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGGOBLLOLF"; using Fn = Fn_IOGGOBLLOLF; };
    ::System::UInt32 IOGGOBLLOLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_IOGGOBLLOLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_IOGGOBLLOLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHFMOCAFBCC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HHFMOCAFBCC { static constexpr ::std::uintptr_t rva = 0x205382C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFMOCAFBCC"; using Fn = Fn_HHFMOCAFBCC; };
    ::System::Void HHFMOCAFBCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_HHFMOCAFBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_HHFMOCAFBCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMCPMDLLIAC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LMCPMDLLIAC { static constexpr ::std::uintptr_t rva = 0x205382D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCPMDLLIAC"; using Fn = Fn_LMCPMDLLIAC; };
    ::Il2CppObject* LMCPMDLLIAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_LMCPMDLLIAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_LMCPMDLLIAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205382E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FGHIMGPGBNF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20538370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FGHIMGPGBNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FGHIMGPGBNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FGHIMGPGBNF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20538480u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20538580u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205385E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20538740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FGHIMGPGBNF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20538830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FGHIMGPGBNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGHIMGPGBNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FGHIMGPGBNF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20538890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHIMGPGBNF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHIMGPGBNF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHIMGPGBNF) == 0x28, "FGHIMGPGBNF size mismatch");
static_assert(offsetof(FGHIMGPGBNF, DHHIJOGAOFI) == 0x10, "FGHIMGPGBNF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FGHIMGPGBNF, BEEBADOPGMB) == 0x18, "FGHIMGPGBNF.BEEBADOPGMB offset mismatch");
static_assert(offsetof(FGHIMGPGBNF, OMNLDFMILAK) == 0x20, "FGHIMGPGBNF.OMNLDFMILAK offset mismatch");
static_assert(offsetof(FGHIMGPGBNF, HIKLJGLJLIC) == 0x24, "FGHIMGPGBNF.HIKLJGLJLIC offset mismatch");
UNITYSDK_DIAG_POP
