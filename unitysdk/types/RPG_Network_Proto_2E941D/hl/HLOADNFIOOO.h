#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLOADNFIOOO_CTOR_OFFSET UNITYSDK_OFFSET(0x207971E0)
#define HLOADNFIOOO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20797230)
#define HLOADNFIOOO_CCTOR_OFFSET UNITYSDK_OFFSET(0x207979D0)
#define HLOADNFIOOO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207971A0)
#define HLOADNFIOOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207971D0)
#define HLOADNFIOOO_CLONE_OFFSET UNITYSDK_OFFSET(0x207972D0)
#define HLOADNFIOOO_JFAIBHAEHJE_OFFSET UNITYSDK_OFFSET(0x20797300)
#define HLOADNFIOOO_ONPIHGMILIA_OFFSET UNITYSDK_OFFSET(0x20797310)
#define HLOADNFIOOO_FFPAHEBJIKK_OFFSET UNITYSDK_OFFSET(0x20797320)
#define HLOADNFIOOO_OHEBFCPLMGF_OFFSET UNITYSDK_OFFSET(0x20797330)
#define HLOADNFIOOO_FEICPODOGPD_OFFSET UNITYSDK_OFFSET(0x20797340)
#define HLOADNFIOOO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20797350)
#define HLOADNFIOOO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207973E0)
#define HLOADNFIOOO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207974F0)
#define HLOADNFIOOO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207975F0)
#define HLOADNFIOOO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20797650)
#define HLOADNFIOOO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207977B0)
#define HLOADNFIOOO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207978A0)
#define HLOADNFIOOO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20797900)

namespace offsets {
struct HLOADNFIOOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29489u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNPEOIOHENI = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OPPNMFMNMGC = 0x20u;
    static constexpr ::std::size_t kField_LGJDEIKNELF = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23170u;
    static constexpr ::std::uint32_t kStatic_EPAMOMMFMGA = 0x23178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207971E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20797230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207979D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207971A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207971D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207972D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JFAIBHAEHJE = 0x20797300u;
    static constexpr ::std::uintptr_t kRva_ONPIHGMILIA = 0x20797310u;
    static constexpr ::std::uintptr_t kRva_FFPAHEBJIKK = 0x20797320u;
    static constexpr ::std::uintptr_t kRva_OHEBFCPLMGF = 0x20797330u;
    static constexpr ::std::uintptr_t kRva_FEICPODOGPD = 0x20797340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20797350u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207973E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207974F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207975F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20797650u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207977B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207978A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20797900u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLOADNFIOOO_TypeDefinitionIndex = 29489u;
#pragma pack(push, 1)
class HLOADNFIOOO : public ::Il2CppObject {
public:
    using u_u_c = ::HLOADNFIOOO__u_u_c;
    ::Il2CppObject* PNPEOIOHENI; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 OPPNMFMNMGC; // 0x20
    ::System::Boolean LGJDEIKNELF; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLOADNFIOOO_TypeDefinitionIndex, 0x23170u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_EPAMOMMFMGA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLOADNFIOOO_TypeDefinitionIndex, 0x23178u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207971E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20797230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HLOADNFIOOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207979D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207971A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207971D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HLOADNFIOOO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207972D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HLOADNFIOOO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLOADNFIOOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HLOADNFIOOO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HLOADNFIOOO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JFAIBHAEHJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFAIBHAEHJE { static constexpr ::std::uintptr_t rva = 0x20797300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAIBHAEHJE"; using Fn = Fn_JFAIBHAEHJE; };
    ::System::Boolean JFAIBHAEHJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_JFAIBHAEHJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_JFAIBHAEHJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPIHGMILIA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONPIHGMILIA { static constexpr ::std::uintptr_t rva = 0x20797310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPIHGMILIA"; using Fn = Fn_ONPIHGMILIA; };
    ::System::Void ONPIHGMILIA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_ONPIHGMILIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_ONPIHGMILIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFPAHEBJIKK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FFPAHEBJIKK { static constexpr ::std::uintptr_t rva = 0x20797320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPAHEBJIKK"; using Fn = Fn_FFPAHEBJIKK; };
    ::System::UInt32 FFPAHEBJIKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_FFPAHEBJIKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_FFPAHEBJIKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHEBFCPLMGF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OHEBFCPLMGF { static constexpr ::std::uintptr_t rva = 0x20797330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEBFCPLMGF"; using Fn = Fn_OHEBFCPLMGF; };
    ::System::Void OHEBFCPLMGF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_OHEBFCPLMGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_OHEBFCPLMGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEICPODOGPD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FEICPODOGPD { static constexpr ::std::uintptr_t rva = 0x20797340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEICPODOGPD"; using Fn = Fn_FEICPODOGPD; };
    ::Il2CppObject* FEICPODOGPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_FEICPODOGPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_FEICPODOGPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20797350u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207973E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HLOADNFIOOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HLOADNFIOOO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207974F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207975F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20797650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207977B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207978A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HLOADNFIOOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLOADNFIOOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HLOADNFIOOO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20797900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLOADNFIOOO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLOADNFIOOO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLOADNFIOOO) == 0x28, "HLOADNFIOOO size mismatch");
static_assert(offsetof(HLOADNFIOOO, PNPEOIOHENI) == 0x10, "HLOADNFIOOO.PNPEOIOHENI offset mismatch");
static_assert(offsetof(HLOADNFIOOO, DHHIJOGAOFI) == 0x18, "HLOADNFIOOO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HLOADNFIOOO, OPPNMFMNMGC) == 0x20, "HLOADNFIOOO.OPPNMFMNMGC offset mismatch");
static_assert(offsetof(HLOADNFIOOO, LGJDEIKNELF) == 0x24, "HLOADNFIOOO.LGJDEIKNELF offset mismatch");
UNITYSDK_DIAG_POP
