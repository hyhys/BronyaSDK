#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOPODAHBPFH_CTOR_OFFSET UNITYSDK_OFFSET(0x207F9040)
#define AOPODAHBPFH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207F9050)
#define AOPODAHBPFH_CCTOR_OFFSET UNITYSDK_OFFSET(0x207F9750)
#define AOPODAHBPFH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207F8FD0)
#define AOPODAHBPFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207F9030)
#define AOPODAHBPFH_CLONE_OFFSET UNITYSDK_OFFSET(0x207F9080)
#define AOPODAHBPFH_AJOPEKGIJFO_OFFSET UNITYSDK_OFFSET(0x207F90F0)
#define AOPODAHBPFH_BKMJJABNDMA_OFFSET UNITYSDK_OFFSET(0x207F9100)
#define AOPODAHBPFH_PKFKJCPLLOM_OFFSET UNITYSDK_OFFSET(0x207F9110)
#define AOPODAHBPFH_JJDKOEONGHO_OFFSET UNITYSDK_OFFSET(0x207F9120)
#define AOPODAHBPFH_EQUALS_OFFSET UNITYSDK_OFFSET(0x207F9130)
#define AOPODAHBPFH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207F9240)
#define AOPODAHBPFH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207F9310)
#define AOPODAHBPFH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207F9340)
#define AOPODAHBPFH_WRITETO_OFFSET UNITYSDK_OFFSET(0x207F93A0)
#define AOPODAHBPFH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207F9480)
#define AOPODAHBPFH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207F9590)
#define AOPODAHBPFH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207F95D0)

namespace offsets {
struct AOPODAHBPFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33357u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LAPNIOGIGPL = 0x18u;
    static constexpr ::std::size_t kField_ADOPAOCMEOG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207F9040u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207F9050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207F9750u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207F8FD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207F9030u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207F9080u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AJOPEKGIJFO = 0x207F90F0u;
    static constexpr ::std::uintptr_t kRva_BKMJJABNDMA = 0x207F9100u;
    static constexpr ::std::uintptr_t kRva_PKFKJCPLLOM = 0x207F9110u;
    static constexpr ::std::uintptr_t kRva_JJDKOEONGHO = 0x207F9120u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207F9130u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207F9240u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207F9310u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207F9340u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207F93A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207F9480u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207F9590u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207F95D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOPODAHBPFH_TypeDefinitionIndex = 33357u;
#pragma pack(push, 1)
class AOPODAHBPFH : public ::Il2CppObject {
public:
    using u_u_c = ::AOPODAHBPFH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LAPNIOGIGPL; // 0x18
    ::System::UInt32 ADOPAOCMEOG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AOPODAHBPFH_TypeDefinitionIndex, 0x23A80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207F9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AOPODAHBPFH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207F9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AOPODAHBPFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPODAHBPFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207F9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207F8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207F9030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AOPODAHBPFH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207F9080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AOPODAHBPFH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPODAHBPFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AOPODAHBPFH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AOPODAHBPFH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AJOPEKGIJFO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AJOPEKGIJFO { static constexpr ::std::uintptr_t rva = 0x207F90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJOPEKGIJFO"; using Fn = Fn_AJOPEKGIJFO; };
    ::System::UInt32 AJOPEKGIJFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_AJOPEKGIJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_AJOPEKGIJFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKMJJABNDMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKMJJABNDMA { static constexpr ::std::uintptr_t rva = 0x207F9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMJJABNDMA"; using Fn = Fn_BKMJJABNDMA; };
    ::System::Void BKMJJABNDMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_BKMJJABNDMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_BKMJJABNDMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKFKJCPLLOM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PKFKJCPLLOM { static constexpr ::std::uintptr_t rva = 0x207F9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKFKJCPLLOM"; using Fn = Fn_PKFKJCPLLOM; };
    ::System::UInt32 PKFKJCPLLOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_PKFKJCPLLOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_PKFKJCPLLOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJDKOEONGHO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJDKOEONGHO { static constexpr ::std::uintptr_t rva = 0x207F9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJDKOEONGHO"; using Fn = Fn_JJDKOEONGHO; };
    ::System::Void JJDKOEONGHO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_JJDKOEONGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_JJDKOEONGHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207F9130u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AOPODAHBPFH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207F9240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AOPODAHBPFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPODAHBPFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AOPODAHBPFH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207F9310u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207F9340u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207F93A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207F9480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AOPODAHBPFH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207F9590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AOPODAHBPFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPODAHBPFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AOPODAHBPFH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207F95D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPODAHBPFH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPODAHBPFH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOPODAHBPFH) == 0x20, "AOPODAHBPFH size mismatch");
static_assert(offsetof(AOPODAHBPFH, DHHIJOGAOFI) == 0x10, "AOPODAHBPFH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AOPODAHBPFH, LAPNIOGIGPL) == 0x18, "AOPODAHBPFH.LAPNIOGIGPL offset mismatch");
static_assert(offsetof(AOPODAHBPFH, ADOPAOCMEOG) == 0x1C, "AOPODAHBPFH.ADOPAOCMEOG offset mismatch");
UNITYSDK_DIAG_POP
