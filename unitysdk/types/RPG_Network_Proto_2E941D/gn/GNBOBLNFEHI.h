#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNBOBLNFEHI_CTOR_OFFSET UNITYSDK_OFFSET(0x206BA170)
#define GNBOBLNFEHI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206BA180)
#define GNBOBLNFEHI_CCTOR_OFFSET UNITYSDK_OFFSET(0x206BA820)
#define GNBOBLNFEHI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206BA130)
#define GNBOBLNFEHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206BA160)
#define GNBOBLNFEHI_CLONE_OFFSET UNITYSDK_OFFSET(0x206BA1B0)
#define GNBOBLNFEHI_LPIJKBNFEEP_OFFSET UNITYSDK_OFFSET(0x206BA200)
#define GNBOBLNFEHI_LFFBJPAANPK_OFFSET UNITYSDK_OFFSET(0x206BA210)
#define GNBOBLNFEHI_EQUALS_OFFSET UNITYSDK_OFFSET(0x206BA220)
#define GNBOBLNFEHI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206BA2F0)
#define GNBOBLNFEHI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206BA460)
#define GNBOBLNFEHI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206BA4A0)
#define GNBOBLNFEHI_WRITETO_OFFSET UNITYSDK_OFFSET(0x206BA500)
#define GNBOBLNFEHI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206BA590)
#define GNBOBLNFEHI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206BA680)
#define GNBOBLNFEHI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206BA6C0)

namespace offsets {
struct GNBOBLNFEHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27898u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CMKPAGJOPMB = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4E60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206BA170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206BA180u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206BA820u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206BA130u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206BA160u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206BA1B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LPIJKBNFEEP = 0x206BA200u;
    static constexpr ::std::uintptr_t kRva_LFFBJPAANPK = 0x206BA210u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206BA220u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206BA2F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206BA460u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206BA4A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206BA500u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206BA590u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206BA680u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206BA6C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNBOBLNFEHI_TypeDefinitionIndex = 27898u;
#pragma pack(push, 1)
class GNBOBLNFEHI : public ::Il2CppObject {
public:
    using u_u_c = ::GNBOBLNFEHI__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt64 CMKPAGJOPMB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GNBOBLNFEHI_TypeDefinitionIndex, 0x4E60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206BA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GNBOBLNFEHI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206BA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GNBOBLNFEHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNBOBLNFEHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206BA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206BA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206BA160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GNBOBLNFEHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206BA1B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GNBOBLNFEHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNBOBLNFEHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GNBOBLNFEHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GNBOBLNFEHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LPIJKBNFEEP = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_LPIJKBNFEEP { static constexpr ::std::uintptr_t rva = 0x206BA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIJKBNFEEP"; using Fn = Fn_LPIJKBNFEEP; };
    ::System::UInt64 LPIJKBNFEEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_LPIJKBNFEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_LPIJKBNFEEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFFBJPAANPK = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LFFBJPAANPK { static constexpr ::std::uintptr_t rva = 0x206BA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFBJPAANPK"; using Fn = Fn_LFFBJPAANPK; };
    ::System::Void LFFBJPAANPK(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_LFFBJPAANPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_LFFBJPAANPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206BA220u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GNBOBLNFEHI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206BA2F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GNBOBLNFEHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GNBOBLNFEHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GNBOBLNFEHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206BA460u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206BA4A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206BA500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206BA590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GNBOBLNFEHI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206BA680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GNBOBLNFEHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNBOBLNFEHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GNBOBLNFEHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206BA6C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBOBLNFEHI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBOBLNFEHI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNBOBLNFEHI) == 0x20, "GNBOBLNFEHI size mismatch");
static_assert(offsetof(GNBOBLNFEHI, DHHIJOGAOFI) == 0x10, "GNBOBLNFEHI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GNBOBLNFEHI, CMKPAGJOPMB) == 0x18, "GNBOBLNFEHI.CMKPAGJOPMB offset mismatch");
UNITYSDK_DIAG_POP
