#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJMDFFHEAJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEFD4F0)
#define NJMDFFHEAJJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEFD500)
#define NJMDFFHEAJJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEFDBB0)
#define NJMDFFHEAJJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEFD4B0)
#define NJMDFFHEAJJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEFD4E0)
#define NJMDFFHEAJJ_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEFD530)
#define NJMDFFHEAJJ_EJKLCCIOMDH_OFFSET UNITYSDK_OFFSET(0x1FEFD580)
#define NJMDFFHEAJJ_OAMFFKDDCON_OFFSET UNITYSDK_OFFSET(0x1FEFD590)
#define NJMDFFHEAJJ_LPAJDOKIGHA_OFFSET UNITYSDK_OFFSET(0x1FEFD5A0)
#define NJMDFFHEAJJ_FLNBPIICMDL_OFFSET UNITYSDK_OFFSET(0x1FEFD5B0)
#define NJMDFFHEAJJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEFD5C0)
#define NJMDFFHEAJJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEFD6A0)
#define NJMDFFHEAJJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEFD770)
#define NJMDFFHEAJJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEFD7A0)
#define NJMDFFHEAJJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEFD800)
#define NJMDFFHEAJJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEFD8E0)
#define NJMDFFHEAJJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEFD9F0)
#define NJMDFFHEAJJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEFDA30)

namespace offsets {
struct NJMDFFHEAJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FLBKCMIIFFP = 0x18u;
    static constexpr ::std::size_t kField_BANPOIIJGMG = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x52840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEFD4F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEFD500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEFDBB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEFD4B0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEFD4E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEFD530u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJKLCCIOMDH = 0x1FEFD580u;
    static constexpr ::std::uintptr_t kRva_OAMFFKDDCON = 0x1FEFD590u;
    static constexpr ::std::uintptr_t kRva_LPAJDOKIGHA = 0x1FEFD5A0u;
    static constexpr ::std::uintptr_t kRva_FLNBPIICMDL = 0x1FEFD5B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEFD5C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEFD6A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEFD770u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEFD7A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEFD800u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEFD8E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEFD9F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEFDA30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJMDFFHEAJJ_TypeDefinitionIndex = 33995u;
#pragma pack(push, 1)
class NJMDFFHEAJJ : public ::Il2CppObject {
public:
    using u_u_c = ::NJMDFFHEAJJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FLBKCMIIFFP; // 0x18
    ::System::UInt32 BANPOIIJGMG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NJMDFFHEAJJ_TypeDefinitionIndex, 0x52840u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEFD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NJMDFFHEAJJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEFD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NJMDFFHEAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJMDFFHEAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEFDBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEFD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEFD4E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NJMDFFHEAJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEFD530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NJMDFFHEAJJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJMDFFHEAJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NJMDFFHEAJJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NJMDFFHEAJJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJKLCCIOMDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJKLCCIOMDH { static constexpr ::std::uintptr_t rva = 0x1FEFD580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKLCCIOMDH"; using Fn = Fn_EJKLCCIOMDH; };
    ::System::UInt32 EJKLCCIOMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_EJKLCCIOMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_EJKLCCIOMDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMFFKDDCON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAMFFKDDCON { static constexpr ::std::uintptr_t rva = 0x1FEFD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMFFKDDCON"; using Fn = Fn_OAMFFKDDCON; };
    ::System::Void OAMFFKDDCON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_OAMFFKDDCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_OAMFFKDDCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPAJDOKIGHA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LPAJDOKIGHA { static constexpr ::std::uintptr_t rva = 0x1FEFD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPAJDOKIGHA"; using Fn = Fn_LPAJDOKIGHA; };
    ::System::UInt32 LPAJDOKIGHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_LPAJDOKIGHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_LPAJDOKIGHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLNBPIICMDL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FLNBPIICMDL { static constexpr ::std::uintptr_t rva = 0x1FEFD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLNBPIICMDL"; using Fn = Fn_FLNBPIICMDL; };
    ::System::Void FLNBPIICMDL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_FLNBPIICMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_FLNBPIICMDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEFD5C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NJMDFFHEAJJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEFD6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NJMDFFHEAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NJMDFFHEAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NJMDFFHEAJJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEFD770u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEFD7A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEFD800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEFD8E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NJMDFFHEAJJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEFD9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NJMDFFHEAJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJMDFFHEAJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NJMDFFHEAJJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEFDA30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJMDFFHEAJJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJMDFFHEAJJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJMDFFHEAJJ) == 0x20, "NJMDFFHEAJJ size mismatch");
static_assert(offsetof(NJMDFFHEAJJ, DHHIJOGAOFI) == 0x10, "NJMDFFHEAJJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NJMDFFHEAJJ, FLBKCMIIFFP) == 0x18, "NJMDFFHEAJJ.FLBKCMIIFFP offset mismatch");
static_assert(offsetof(NJMDFFHEAJJ, BANPOIIJGMG) == 0x1C, "NJMDFFHEAJJ.BANPOIIJGMG offset mismatch");
UNITYSDK_DIAG_POP
