#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKPFDGEKLOO_CTOR_OFFSET UNITYSDK_OFFSET(0x20111450)
#define PKPFDGEKLOO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201114E0)
#define PKPFDGEKLOO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20111E20)
#define PKPFDGEKLOO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20111410)
#define PKPFDGEKLOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20111440)
#define PKPFDGEKLOO_CLONE_OFFSET UNITYSDK_OFFSET(0x20111610)
#define PKPFDGEKLOO_NOHEIINLGMA_OFFSET UNITYSDK_OFFSET(0x20111640)
#define PKPFDGEKLOO_MFDGNAJMGLB_OFFSET UNITYSDK_OFFSET(0x20111650)
#define PKPFDGEKLOO_MJOEMBBMBON_OFFSET UNITYSDK_OFFSET(0x20111660)
#define PKPFDGEKLOO_KGJFEHFNPBK_OFFSET UNITYSDK_OFFSET(0x20111670)
#define PKPFDGEKLOO_EQUALS_OFFSET UNITYSDK_OFFSET(0x20111680)
#define PKPFDGEKLOO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201116B0)
#define PKPFDGEKLOO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20111800)
#define PKPFDGEKLOO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20111940)
#define PKPFDGEKLOO_WRITETO_OFFSET UNITYSDK_OFFSET(0x201119A0)
#define PKPFDGEKLOO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20111AE0)
#define PKPFDGEKLOO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20111C10)
#define PKPFDGEKLOO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20111CD0)

namespace offsets {
struct PKPFDGEKLOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27948u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CBFGBDBJHID = 0x18u;
    static constexpr ::std::size_t kField_MLJLKLEGOJC = 0x20u;
    static constexpr ::std::size_t kField_ABPDPMHFFNN = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x22D00u;
    static constexpr ::std::uint32_t kStatic_BKNKGIECAFG = 0x22D08u;
    static constexpr ::std::uint32_t kStatic_DDFODHOFBIP = 0x22D10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20111450u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201114E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20111E20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20111410u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20111440u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20111610u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NOHEIINLGMA = 0x20111640u;
    static constexpr ::std::uintptr_t kRva_MFDGNAJMGLB = 0x20111650u;
    static constexpr ::std::uintptr_t kRva_MJOEMBBMBON = 0x20111660u;
    static constexpr ::std::uintptr_t kRva_KGJFEHFNPBK = 0x20111670u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20111680u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201116B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20111800u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20111940u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201119A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20111AE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20111C10u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20111CD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKPFDGEKLOO_TypeDefinitionIndex = 27948u;
#pragma pack(push, 1)
class PKPFDGEKLOO : public ::Il2CppObject {
public:
    using u_u_c = ::PKPFDGEKLOO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* CBFGBDBJHID; // 0x18
    ::Il2CppObject* MLJLKLEGOJC; // 0x20
    ::System::UInt32 ABPDPMHFFNN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PKPFDGEKLOO_TypeDefinitionIndex, 0x22D00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BKNKGIECAFG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PKPFDGEKLOO_TypeDefinitionIndex, 0x22D08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DDFODHOFBIP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PKPFDGEKLOO_TypeDefinitionIndex, 0x22D10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20111450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PKPFDGEKLOO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201114E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PKPFDGEKLOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKPFDGEKLOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20111E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20111410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20111440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PKPFDGEKLOO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20111610u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PKPFDGEKLOO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKPFDGEKLOO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PKPFDGEKLOO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PKPFDGEKLOO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NOHEIINLGMA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NOHEIINLGMA { static constexpr ::std::uintptr_t rva = 0x20111640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHEIINLGMA"; using Fn = Fn_NOHEIINLGMA; };
    ::System::UInt32 NOHEIINLGMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_NOHEIINLGMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_NOHEIINLGMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFDGNAJMGLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MFDGNAJMGLB { static constexpr ::std::uintptr_t rva = 0x20111650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDGNAJMGLB"; using Fn = Fn_MFDGNAJMGLB; };
    ::System::Void MFDGNAJMGLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_MFDGNAJMGLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_MFDGNAJMGLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJOEMBBMBON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MJOEMBBMBON { static constexpr ::std::uintptr_t rva = 0x20111660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJOEMBBMBON"; using Fn = Fn_MJOEMBBMBON; };
    ::Il2CppObject* MJOEMBBMBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_MJOEMBBMBON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_MJOEMBBMBON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJFEHFNPBK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KGJFEHFNPBK { static constexpr ::std::uintptr_t rva = 0x20111670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJFEHFNPBK"; using Fn = Fn_KGJFEHFNPBK; };
    ::Il2CppObject* KGJFEHFNPBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_KGJFEHFNPBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_KGJFEHFNPBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20111680u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PKPFDGEKLOO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201116B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PKPFDGEKLOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PKPFDGEKLOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PKPFDGEKLOO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20111800u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20111940u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201119A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20111AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PKPFDGEKLOO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20111C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PKPFDGEKLOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKPFDGEKLOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PKPFDGEKLOO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20111CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKPFDGEKLOO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKPFDGEKLOO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKPFDGEKLOO) == 0x30, "PKPFDGEKLOO size mismatch");
static_assert(offsetof(PKPFDGEKLOO, DHHIJOGAOFI) == 0x10, "PKPFDGEKLOO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PKPFDGEKLOO, CBFGBDBJHID) == 0x18, "PKPFDGEKLOO.CBFGBDBJHID offset mismatch");
static_assert(offsetof(PKPFDGEKLOO, MLJLKLEGOJC) == 0x20, "PKPFDGEKLOO.MLJLKLEGOJC offset mismatch");
static_assert(offsetof(PKPFDGEKLOO, ABPDPMHFFNN) == 0x28, "PKPFDGEKLOO.ABPDPMHFFNN offset mismatch");
UNITYSDK_DIAG_POP
