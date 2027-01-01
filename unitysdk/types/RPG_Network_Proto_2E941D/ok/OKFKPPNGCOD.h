#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKFKPPNGCOD_CTOR_OFFSET UNITYSDK_OFFSET(0x20024AC0)
#define OKFKPPNGCOD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20024B50)
#define OKFKPPNGCOD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20025510)
#define OKFKPPNGCOD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20024A50)
#define OKFKPPNGCOD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20024AB0)
#define OKFKPPNGCOD_CLONE_OFFSET UNITYSDK_OFFSET(0x20024C80)
#define OKFKPPNGCOD_KHINOGAEHBI_OFFSET UNITYSDK_OFFSET(0x20024CD0)
#define OKFKPPNGCOD_MJOEMBBMBON_OFFSET UNITYSDK_OFFSET(0x20024CE0)
#define OKFKPPNGCOD_JKLDHNNGNCK_OFFSET UNITYSDK_OFFSET(0x20024CF0)
#define OKFKPPNGCOD_DPFLPFADJNK_OFFSET UNITYSDK_OFFSET(0x20024D00)
#define OKFKPPNGCOD_EQUALS_OFFSET UNITYSDK_OFFSET(0x20024D10)
#define OKFKPPNGCOD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20024D70)
#define OKFKPPNGCOD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20024EC0)
#define OKFKPPNGCOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20025000)
#define OKFKPPNGCOD_WRITETO_OFFSET UNITYSDK_OFFSET(0x20025060)
#define OKFKPPNGCOD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200251A0)
#define OKFKPPNGCOD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20025300)
#define OKFKPPNGCOD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200253C0)

namespace offsets {
struct OKFKPPNGCOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30395u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLHOIFJLDCM = 0x10u;
    static constexpr ::std::size_t kField_CBFGBDBJHID = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::size_t kField_IDPMGABNGKO = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2210u;
    static constexpr ::std::uint32_t kStatic_JNLOIKKDOFA = 0x2218u;
    static constexpr ::std::uint32_t kStatic_DDFODHOFBIP = 0x2220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20024AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20024B50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20025510u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20024A50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20024AB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20024C80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KHINOGAEHBI = 0x20024CD0u;
    static constexpr ::std::uintptr_t kRva_MJOEMBBMBON = 0x20024CE0u;
    static constexpr ::std::uintptr_t kRva_JKLDHNNGNCK = 0x20024CF0u;
    static constexpr ::std::uintptr_t kRva_DPFLPFADJNK = 0x20024D00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20024D10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20024D70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20024EC0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20025000u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20025060u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200251A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20025300u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200253C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKFKPPNGCOD_TypeDefinitionIndex = 30395u;
#pragma pack(push, 1)
class OKFKPPNGCOD : public ::Il2CppObject {
public:
    using u_u_c = ::OKFKPPNGCOD__u_u_c;
    ::Il2CppObject* FLHOIFJLDCM; // 0x10
    ::Il2CppObject* CBFGBDBJHID; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
    ::System::UInt32 IDPMGABNGKO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKFKPPNGCOD_TypeDefinitionIndex, 0x2210u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JNLOIKKDOFA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKFKPPNGCOD_TypeDefinitionIndex, 0x2218u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DDFODHOFBIP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKFKPPNGCOD_TypeDefinitionIndex, 0x2220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20024AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OKFKPPNGCOD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20024B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OKFKPPNGCOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKFKPPNGCOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20025510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20024A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20024AB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OKFKPPNGCOD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20024C80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OKFKPPNGCOD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKFKPPNGCOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OKFKPPNGCOD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OKFKPPNGCOD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KHINOGAEHBI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KHINOGAEHBI { static constexpr ::std::uintptr_t rva = 0x20024CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHINOGAEHBI"; using Fn = Fn_KHINOGAEHBI; };
    ::Il2CppObject* KHINOGAEHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_KHINOGAEHBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_KHINOGAEHBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJOEMBBMBON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MJOEMBBMBON { static constexpr ::std::uintptr_t rva = 0x20024CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJOEMBBMBON"; using Fn = Fn_MJOEMBBMBON; };
    ::Il2CppObject* MJOEMBBMBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_MJOEMBBMBON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_MJOEMBBMBON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKLDHNNGNCK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JKLDHNNGNCK { static constexpr ::std::uintptr_t rva = 0x20024CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLDHNNGNCK"; using Fn = Fn_JKLDHNNGNCK; };
    ::System::UInt32 JKLDHNNGNCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_JKLDHNNGNCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_JKLDHNNGNCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPFLPFADJNK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DPFLPFADJNK { static constexpr ::std::uintptr_t rva = 0x20024D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFLPFADJNK"; using Fn = Fn_DPFLPFADJNK; };
    ::System::Void DPFLPFADJNK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_DPFLPFADJNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_DPFLPFADJNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20024D10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OKFKPPNGCOD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20024D70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OKFKPPNGCOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKFKPPNGCOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OKFKPPNGCOD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20024EC0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20025000u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20025060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200251A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OKFKPPNGCOD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20025300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OKFKPPNGCOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKFKPPNGCOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OKFKPPNGCOD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200253C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFKPPNGCOD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFKPPNGCOD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKFKPPNGCOD) == 0x30, "OKFKPPNGCOD size mismatch");
static_assert(offsetof(OKFKPPNGCOD, FLHOIFJLDCM) == 0x10, "OKFKPPNGCOD.FLHOIFJLDCM offset mismatch");
static_assert(offsetof(OKFKPPNGCOD, CBFGBDBJHID) == 0x18, "OKFKPPNGCOD.CBFGBDBJHID offset mismatch");
static_assert(offsetof(OKFKPPNGCOD, DHHIJOGAOFI) == 0x20, "OKFKPPNGCOD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OKFKPPNGCOD, IDPMGABNGKO) == 0x28, "OKFKPPNGCOD.IDPMGABNGKO offset mismatch");
UNITYSDK_DIAG_POP
