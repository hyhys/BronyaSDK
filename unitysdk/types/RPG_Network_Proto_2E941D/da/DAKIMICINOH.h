#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAKIMICINOH_CTOR_OFFSET UNITYSDK_OFFSET(0x202F9020)
#define DAKIMICINOH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202F9030)
#define DAKIMICINOH_CCTOR_OFFSET UNITYSDK_OFFSET(0x202F9810)
#define DAKIMICINOH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202F8FE0)
#define DAKIMICINOH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202F9010)
#define DAKIMICINOH_CLONE_OFFSET UNITYSDK_OFFSET(0x202F9070)
#define DAKIMICINOH_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x202F90C0)
#define DAKIMICINOH_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x202F90D0)
#define DAKIMICINOH_PMBLNJLGBHE_OFFSET UNITYSDK_OFFSET(0x202F90E0)
#define DAKIMICINOH_IEGCGBGEJMA_OFFSET UNITYSDK_OFFSET(0x202F90F0)
#define DAKIMICINOH_AABABGIBNAC_OFFSET UNITYSDK_OFFSET(0x202F9100)
#define DAKIMICINOH_JBMPLANBNBK_OFFSET UNITYSDK_OFFSET(0x202F9110)
#define DAKIMICINOH_EQUALS_OFFSET UNITYSDK_OFFSET(0x202F9120)
#define DAKIMICINOH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202F9200)
#define DAKIMICINOH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202F92D0)
#define DAKIMICINOH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202F9300)
#define DAKIMICINOH_WRITETO_OFFSET UNITYSDK_OFFSET(0x202F9360)
#define DAKIMICINOH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202F9490)
#define DAKIMICINOH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202F9620)
#define DAKIMICINOH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202F9670)

namespace offsets {
struct DAKIMICINOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27292u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CMCCOIIMHMC = 0x18u;
    static constexpr ::std::size_t kField_KJAENGKDFJD = 0x1Cu;
    static constexpr ::std::size_t kField_EADHPLHIAAD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xC7B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202F9020u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202F9030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202F9810u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202F8FE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202F9010u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202F9070u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPBLBPJOBMN = 0x202F90C0u;
    static constexpr ::std::uintptr_t kRva_IJFJCEOHDLE = 0x202F90D0u;
    static constexpr ::std::uintptr_t kRva_PMBLNJLGBHE = 0x202F90E0u;
    static constexpr ::std::uintptr_t kRva_IEGCGBGEJMA = 0x202F90F0u;
    static constexpr ::std::uintptr_t kRva_AABABGIBNAC = 0x202F9100u;
    static constexpr ::std::uintptr_t kRva_JBMPLANBNBK = 0x202F9110u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202F9120u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202F9200u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202F92D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202F9300u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202F9360u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202F9490u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202F9620u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202F9670u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAKIMICINOH_TypeDefinitionIndex = 27292u;
#pragma pack(push, 1)
class DAKIMICINOH : public ::Il2CppObject {
public:
    using u_u_c = ::DAKIMICINOH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 CMCCOIIMHMC; // 0x18
    ::System::UInt32 KJAENGKDFJD; // 0x1C
    ::System::UInt32 EADHPLHIAAD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DAKIMICINOH_TypeDefinitionIndex, 0xC7B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202F9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DAKIMICINOH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202F9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DAKIMICINOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAKIMICINOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202F9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202F8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202F9010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DAKIMICINOH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202F9070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DAKIMICINOH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAKIMICINOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DAKIMICINOH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DAKIMICINOH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPBLBPJOBMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPBLBPJOBMN { static constexpr ::std::uintptr_t rva = 0x202F90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBLBPJOBMN"; using Fn = Fn_CPBLBPJOBMN; };
    ::System::UInt32 CPBLBPJOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_CPBLBPJOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_CPBLBPJOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJFJCEOHDLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFJCEOHDLE { static constexpr ::std::uintptr_t rva = 0x202F90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJCEOHDLE"; using Fn = Fn_IJFJCEOHDLE; };
    ::System::Void IJFJCEOHDLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_IJFJCEOHDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_IJFJCEOHDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMBLNJLGBHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PMBLNJLGBHE { static constexpr ::std::uintptr_t rva = 0x202F90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBLNJLGBHE"; using Fn = Fn_PMBLNJLGBHE; };
    ::System::UInt32 PMBLNJLGBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_PMBLNJLGBHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_PMBLNJLGBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGCGBGEJMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEGCGBGEJMA { static constexpr ::std::uintptr_t rva = 0x202F90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGCGBGEJMA"; using Fn = Fn_IEGCGBGEJMA; };
    ::System::Void IEGCGBGEJMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_IEGCGBGEJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_IEGCGBGEJMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AABABGIBNAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AABABGIBNAC { static constexpr ::std::uintptr_t rva = 0x202F9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABABGIBNAC"; using Fn = Fn_AABABGIBNAC; };
    ::System::UInt32 AABABGIBNAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_AABABGIBNAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_AABABGIBNAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMPLANBNBK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JBMPLANBNBK { static constexpr ::std::uintptr_t rva = 0x202F9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMPLANBNBK"; using Fn = Fn_JBMPLANBNBK; };
    ::System::Void JBMPLANBNBK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_JBMPLANBNBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_JBMPLANBNBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202F9120u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DAKIMICINOH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202F9200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DAKIMICINOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DAKIMICINOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DAKIMICINOH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202F92D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202F9300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202F9360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202F9490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DAKIMICINOH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202F9620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DAKIMICINOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAKIMICINOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DAKIMICINOH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202F9670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKIMICINOH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKIMICINOH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAKIMICINOH) == 0x28, "DAKIMICINOH size mismatch");
static_assert(offsetof(DAKIMICINOH, DHHIJOGAOFI) == 0x10, "DAKIMICINOH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DAKIMICINOH, CMCCOIIMHMC) == 0x18, "DAKIMICINOH.CMCCOIIMHMC offset mismatch");
static_assert(offsetof(DAKIMICINOH, KJAENGKDFJD) == 0x1C, "DAKIMICINOH.KJAENGKDFJD offset mismatch");
static_assert(offsetof(DAKIMICINOH, EADHPLHIAAD) == 0x20, "DAKIMICINOH.EADHPLHIAAD offset mismatch");
UNITYSDK_DIAG_POP
