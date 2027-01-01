#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GANDCEDCLDL_CTOR_OFFSET UNITYSDK_OFFSET(0x205E1C30)
#define GANDCEDCLDL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205E1C40)
#define GANDCEDCLDL_CCTOR_OFFSET UNITYSDK_OFFSET(0x205E2430)
#define GANDCEDCLDL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205E1BF0)
#define GANDCEDCLDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205E1C20)
#define GANDCEDCLDL_CLONE_OFFSET UNITYSDK_OFFSET(0x205E1C80)
#define GANDCEDCLDL_DIACJAGBCHA_OFFSET UNITYSDK_OFFSET(0x205E1CD0)
#define GANDCEDCLDL_BLIKJHOAIPD_OFFSET UNITYSDK_OFFSET(0x205E1CE0)
#define GANDCEDCLDL_IGJFDOJGNON_OFFSET UNITYSDK_OFFSET(0x205E1CF0)
#define GANDCEDCLDL_HINNFHJPNBE_OFFSET UNITYSDK_OFFSET(0x205E1D00)
#define GANDCEDCLDL_KLKAIAKLHMF_OFFSET UNITYSDK_OFFSET(0x205E1D10)
#define GANDCEDCLDL_JNFBHFOFHFO_OFFSET UNITYSDK_OFFSET(0x205E1D20)
#define GANDCEDCLDL_EQUALS_OFFSET UNITYSDK_OFFSET(0x205E1D30)
#define GANDCEDCLDL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205E1E10)
#define GANDCEDCLDL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205E1EE0)
#define GANDCEDCLDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205E1F10)
#define GANDCEDCLDL_WRITETO_OFFSET UNITYSDK_OFFSET(0x205E1F70)
#define GANDCEDCLDL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205E20A0)
#define GANDCEDCLDL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205E2230)
#define GANDCEDCLDL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205E2280)

namespace offsets {
struct GANDCEDCLDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26614u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AMOPIFLCGOO = 0x18u;
    static constexpr ::std::size_t kField_LACPKAKAGGL = 0x1Cu;
    static constexpr ::std::size_t kField_LOLAAJDIBLC = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x28C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205E1C30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205E1C40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205E2430u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205E1BF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205E1C20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205E1C80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DIACJAGBCHA = 0x205E1CD0u;
    static constexpr ::std::uintptr_t kRva_BLIKJHOAIPD = 0x205E1CE0u;
    static constexpr ::std::uintptr_t kRva_IGJFDOJGNON = 0x205E1CF0u;
    static constexpr ::std::uintptr_t kRva_HINNFHJPNBE = 0x205E1D00u;
    static constexpr ::std::uintptr_t kRva_KLKAIAKLHMF = 0x205E1D10u;
    static constexpr ::std::uintptr_t kRva_JNFBHFOFHFO = 0x205E1D20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205E1D30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205E1E10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205E1EE0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205E1F10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205E1F70u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205E20A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205E2230u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205E2280u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GANDCEDCLDL_TypeDefinitionIndex = 26614u;
#pragma pack(push, 1)
class GANDCEDCLDL : public ::Il2CppObject {
public:
    using u_u_c = ::GANDCEDCLDL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AMOPIFLCGOO; // 0x18
    ::System::UInt32 LACPKAKAGGL; // 0x1C
    ::System::UInt32 LOLAAJDIBLC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GANDCEDCLDL_TypeDefinitionIndex, 0x28C50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205E1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GANDCEDCLDL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205E1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GANDCEDCLDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GANDCEDCLDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205E2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205E1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205E1C20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GANDCEDCLDL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205E1C80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GANDCEDCLDL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GANDCEDCLDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GANDCEDCLDL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GANDCEDCLDL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DIACJAGBCHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DIACJAGBCHA { static constexpr ::std::uintptr_t rva = 0x205E1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIACJAGBCHA"; using Fn = Fn_DIACJAGBCHA; };
    ::System::UInt32 DIACJAGBCHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_DIACJAGBCHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_DIACJAGBCHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLIKJHOAIPD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BLIKJHOAIPD { static constexpr ::std::uintptr_t rva = 0x205E1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLIKJHOAIPD"; using Fn = Fn_BLIKJHOAIPD; };
    ::System::Void BLIKJHOAIPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_BLIKJHOAIPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_BLIKJHOAIPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGJFDOJGNON = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IGJFDOJGNON { static constexpr ::std::uintptr_t rva = 0x205E1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGJFDOJGNON"; using Fn = Fn_IGJFDOJGNON; };
    ::System::UInt32 IGJFDOJGNON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_IGJFDOJGNON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_IGJFDOJGNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HINNFHJPNBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HINNFHJPNBE { static constexpr ::std::uintptr_t rva = 0x205E1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HINNFHJPNBE"; using Fn = Fn_HINNFHJPNBE; };
    ::System::Void HINNFHJPNBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_HINNFHJPNBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_HINNFHJPNBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLKAIAKLHMF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLKAIAKLHMF { static constexpr ::std::uintptr_t rva = 0x205E1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLKAIAKLHMF"; using Fn = Fn_KLKAIAKLHMF; };
    ::System::UInt32 KLKAIAKLHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_KLKAIAKLHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_KLKAIAKLHMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNFBHFOFHFO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNFBHFOFHFO { static constexpr ::std::uintptr_t rva = 0x205E1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNFBHFOFHFO"; using Fn = Fn_JNFBHFOFHFO; };
    ::System::Void JNFBHFOFHFO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_JNFBHFOFHFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_JNFBHFOFHFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205E1D30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GANDCEDCLDL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205E1E10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GANDCEDCLDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GANDCEDCLDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GANDCEDCLDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205E1EE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205E1F10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205E1F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205E20A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GANDCEDCLDL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205E2230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GANDCEDCLDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GANDCEDCLDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GANDCEDCLDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205E2280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANDCEDCLDL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANDCEDCLDL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GANDCEDCLDL) == 0x28, "GANDCEDCLDL size mismatch");
static_assert(offsetof(GANDCEDCLDL, DHHIJOGAOFI) == 0x10, "GANDCEDCLDL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GANDCEDCLDL, AMOPIFLCGOO) == 0x18, "GANDCEDCLDL.AMOPIFLCGOO offset mismatch");
static_assert(offsetof(GANDCEDCLDL, LACPKAKAGGL) == 0x1C, "GANDCEDCLDL.LACPKAKAGGL offset mismatch");
static_assert(offsetof(GANDCEDCLDL, LOLAAJDIBLC) == 0x20, "GANDCEDCLDL.LOLAAJDIBLC offset mismatch");
UNITYSDK_DIAG_POP
