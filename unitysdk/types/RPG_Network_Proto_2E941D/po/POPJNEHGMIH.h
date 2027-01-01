#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POPJNEHGMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x2014B590)
#define POPJNEHGMIH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2014B5A0)
#define POPJNEHGMIH_CCTOR_OFFSET UNITYSDK_OFFSET(0x2014BC50)
#define POPJNEHGMIH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2014B550)
#define POPJNEHGMIH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2014B580)
#define POPJNEHGMIH_CLONE_OFFSET UNITYSDK_OFFSET(0x2014B5D0)
#define POPJNEHGMIH_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x2014B620)
#define POPJNEHGMIH_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x2014B630)
#define POPJNEHGMIH_PMBLNJLGBHE_OFFSET UNITYSDK_OFFSET(0x2014B640)
#define POPJNEHGMIH_IEGCGBGEJMA_OFFSET UNITYSDK_OFFSET(0x2014B650)
#define POPJNEHGMIH_EQUALS_OFFSET UNITYSDK_OFFSET(0x2014B660)
#define POPJNEHGMIH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2014B740)
#define POPJNEHGMIH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2014B810)
#define POPJNEHGMIH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2014B840)
#define POPJNEHGMIH_WRITETO_OFFSET UNITYSDK_OFFSET(0x2014B8A0)
#define POPJNEHGMIH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2014B980)
#define POPJNEHGMIH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2014BA90)
#define POPJNEHGMIH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2014BAD0)

namespace offsets {
struct POPJNEHGMIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CMCCOIIMHMC = 0x18u;
    static constexpr ::std::size_t kField_KJAENGKDFJD = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x290F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2014B590u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2014B5A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2014BC50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2014B550u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2014B580u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2014B5D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPBLBPJOBMN = 0x2014B620u;
    static constexpr ::std::uintptr_t kRva_IJFJCEOHDLE = 0x2014B630u;
    static constexpr ::std::uintptr_t kRva_PMBLNJLGBHE = 0x2014B640u;
    static constexpr ::std::uintptr_t kRva_IEGCGBGEJMA = 0x2014B650u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2014B660u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2014B740u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2014B810u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2014B840u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2014B8A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2014B980u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2014BA90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2014BAD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POPJNEHGMIH_TypeDefinitionIndex = 27276u;
#pragma pack(push, 1)
class POPJNEHGMIH : public ::Il2CppObject {
public:
    using u_u_c = ::POPJNEHGMIH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CMCCOIIMHMC; // 0x18
    ::System::UInt32 KJAENGKDFJD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(POPJNEHGMIH_TypeDefinitionIndex, 0x290F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2014B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::POPJNEHGMIH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2014B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::POPJNEHGMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POPJNEHGMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2014BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2014B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2014B580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::POPJNEHGMIH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2014B5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::POPJNEHGMIH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POPJNEHGMIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::POPJNEHGMIH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::POPJNEHGMIH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPBLBPJOBMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPBLBPJOBMN { static constexpr ::std::uintptr_t rva = 0x2014B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBLBPJOBMN"; using Fn = Fn_CPBLBPJOBMN; };
    ::System::UInt32 CPBLBPJOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_CPBLBPJOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_CPBLBPJOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJFJCEOHDLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFJCEOHDLE { static constexpr ::std::uintptr_t rva = 0x2014B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJCEOHDLE"; using Fn = Fn_IJFJCEOHDLE; };
    ::System::Void IJFJCEOHDLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_IJFJCEOHDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_IJFJCEOHDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMBLNJLGBHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PMBLNJLGBHE { static constexpr ::std::uintptr_t rva = 0x2014B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBLNJLGBHE"; using Fn = Fn_PMBLNJLGBHE; };
    ::System::UInt32 PMBLNJLGBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_PMBLNJLGBHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_PMBLNJLGBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGCGBGEJMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEGCGBGEJMA { static constexpr ::std::uintptr_t rva = 0x2014B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGCGBGEJMA"; using Fn = Fn_IEGCGBGEJMA; };
    ::System::Void IEGCGBGEJMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_IEGCGBGEJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_IEGCGBGEJMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2014B660u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::POPJNEHGMIH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2014B740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::POPJNEHGMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::POPJNEHGMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::POPJNEHGMIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2014B810u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2014B840u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2014B8A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2014B980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::POPJNEHGMIH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2014BA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::POPJNEHGMIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POPJNEHGMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::POPJNEHGMIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2014BAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POPJNEHGMIH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POPJNEHGMIH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POPJNEHGMIH) == 0x20, "POPJNEHGMIH size mismatch");
static_assert(offsetof(POPJNEHGMIH, DHHIJOGAOFI) == 0x10, "POPJNEHGMIH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(POPJNEHGMIH, CMCCOIIMHMC) == 0x18, "POPJNEHGMIH.CMCCOIIMHMC offset mismatch");
static_assert(offsetof(POPJNEHGMIH, KJAENGKDFJD) == 0x1C, "POPJNEHGMIH.KJAENGKDFJD offset mismatch");
UNITYSDK_DIAG_POP
