#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KICEGHDKACP_CTOR_OFFSET UNITYSDK_OFFSET(0x20A498F0)
#define KICEGHDKACP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20A49900)
#define KICEGHDKACP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A4A3B0)
#define KICEGHDKACP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20A49880)
#define KICEGHDKACP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20A498E0)
#define KICEGHDKACP_CLONE_OFFSET UNITYSDK_OFFSET(0x20A499A0)
#define KICEGHDKACP_LPKPBFJGKEG_OFFSET UNITYSDK_OFFSET(0x20A49A90)
#define KICEGHDKACP_IGGOMOOMKGL_OFFSET UNITYSDK_OFFSET(0x20A49AA0)
#define KICEGHDKACP_HEDEJOHKKHL_OFFSET UNITYSDK_OFFSET(0x20A49AB0)
#define KICEGHDKACP_CEDIDAGDPDI_OFFSET UNITYSDK_OFFSET(0x20A49AC0)
#define KICEGHDKACP_GEDFKJOCFCB_OFFSET UNITYSDK_OFFSET(0x20A49AD0)
#define KICEGHDKACP_EHOGKGJGHFI_OFFSET UNITYSDK_OFFSET(0x20A49AE0)
#define KICEGHDKACP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20A49AF0)
#define KICEGHDKACP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20A49C20)
#define KICEGHDKACP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20A49DB0)
#define KICEGHDKACP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20A49E10)
#define KICEGHDKACP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20A49E70)
#define KICEGHDKACP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20A49FB0)
#define KICEGHDKACP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20A4A110)
#define KICEGHDKACP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20A4A1E0)

namespace offsets {
struct KICEGHDKACP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNNFEHPJDE = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_LKOGGOKONNN = 0x20u;
    static constexpr ::std::size_t kField_JLDFJJGIAHG = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x21580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20A498F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20A49900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20A4A3B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20A49880u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20A498E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20A499A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LPKPBFJGKEG = 0x20A49A90u;
    static constexpr ::std::uintptr_t kRva_IGGOMOOMKGL = 0x20A49AA0u;
    static constexpr ::std::uintptr_t kRva_HEDEJOHKKHL = 0x20A49AB0u;
    static constexpr ::std::uintptr_t kRva_CEDIDAGDPDI = 0x20A49AC0u;
    static constexpr ::std::uintptr_t kRva_GEDFKJOCFCB = 0x20A49AD0u;
    static constexpr ::std::uintptr_t kRva_EHOGKGJGHFI = 0x20A49AE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20A49AF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20A49C20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20A49DB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20A49E10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20A49E70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20A49FB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20A4A110u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20A4A1E0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KICEGHDKACP_TypeDefinitionIndex = 36404u;
#pragma pack(push, 1)
class KICEGHDKACP : public ::Il2CppObject {
public:
    using u_u_c = ::KICEGHDKACP__u_u_c;
    ::JCPMKHCPCPN* CFNNFEHPJDE; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 LKOGGOKONNN; // 0x20
    ::System::UInt32 JLDFJJGIAHG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KICEGHDKACP_TypeDefinitionIndex, 0x21580u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20A498F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20A49900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KICEGHDKACP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20A4A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20A49880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20A498E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KICEGHDKACP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20A499A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KICEGHDKACP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KICEGHDKACP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KICEGHDKACP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KICEGHDKACP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LPKPBFJGKEG = ::JCPMKHCPCPN* (*)(void*, const ::MethodInfo*);
    struct Hook_LPKPBFJGKEG { static constexpr ::std::uintptr_t rva = 0x20A49A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPKPBFJGKEG"; using Fn = Fn_LPKPBFJGKEG; };
    ::JCPMKHCPCPN* LPKPBFJGKEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_LPKPBFJGKEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCPMKHCPCPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_LPKPBFJGKEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGGOMOOMKGL = ::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*);
    struct Hook_IGGOMOOMKGL { static constexpr ::std::uintptr_t rva = 0x20A49AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGOMOOMKGL"; using Fn = Fn_IGGOMOOMKGL; };
    ::System::Void IGGOMOOMKGL(::JCPMKHCPCPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_IGGOMOOMKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCPMKHCPCPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_IGGOMOOMKGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEDEJOHKKHL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HEDEJOHKKHL { static constexpr ::std::uintptr_t rva = 0x20A49AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEDEJOHKKHL"; using Fn = Fn_HEDEJOHKKHL; };
    ::System::UInt32 HEDEJOHKKHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_HEDEJOHKKHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_HEDEJOHKKHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEDIDAGDPDI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CEDIDAGDPDI { static constexpr ::std::uintptr_t rva = 0x20A49AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDIDAGDPDI"; using Fn = Fn_CEDIDAGDPDI; };
    ::System::Void CEDIDAGDPDI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_CEDIDAGDPDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_CEDIDAGDPDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEDFKJOCFCB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEDFKJOCFCB { static constexpr ::std::uintptr_t rva = 0x20A49AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDFKJOCFCB"; using Fn = Fn_GEDFKJOCFCB; };
    ::System::UInt32 GEDFKJOCFCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_GEDFKJOCFCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_GEDFKJOCFCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHOGKGJGHFI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EHOGKGJGHFI { static constexpr ::std::uintptr_t rva = 0x20A49AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHOGKGJGHFI"; using Fn = Fn_EHOGKGJGHFI; };
    ::System::Void EHOGKGJGHFI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_EHOGKGJGHFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_EHOGKGJGHFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20A49AF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20A49C20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KICEGHDKACP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KICEGHDKACP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20A49DB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20A49E10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20A49E70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20A49FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20A4A110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KICEGHDKACP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KICEGHDKACP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KICEGHDKACP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20A4A1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KICEGHDKACP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KICEGHDKACP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KICEGHDKACP) == 0x28, "KICEGHDKACP size mismatch");
static_assert(offsetof(KICEGHDKACP, CFNNFEHPJDE) == 0x10, "KICEGHDKACP.CFNNFEHPJDE offset mismatch");
static_assert(offsetof(KICEGHDKACP, DHHIJOGAOFI) == 0x18, "KICEGHDKACP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KICEGHDKACP, LKOGGOKONNN) == 0x20, "KICEGHDKACP.LKOGGOKONNN offset mismatch");
static_assert(offsetof(KICEGHDKACP, JLDFJJGIAHG) == 0x24, "KICEGHDKACP.JLDFJJGIAHG offset mismatch");
UNITYSDK_DIAG_POP
