#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGOBLKJFJDL_CTOR_OFFSET UNITYSDK_OFFSET(0x203E9A80)
#define AGOBLKJFJDL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203E9A90)
#define AGOBLKJFJDL_CCTOR_OFFSET UNITYSDK_OFFSET(0x203EA140)
#define AGOBLKJFJDL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203E9A40)
#define AGOBLKJFJDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203E9A70)
#define AGOBLKJFJDL_CLONE_OFFSET UNITYSDK_OFFSET(0x203E9AC0)
#define AGOBLKJFJDL_NFHNLMOMKPK_OFFSET UNITYSDK_OFFSET(0x203E9B10)
#define AGOBLKJFJDL_KLMNDONIIFN_OFFSET UNITYSDK_OFFSET(0x203E9B20)
#define AGOBLKJFJDL_NMHMOPOBMJH_OFFSET UNITYSDK_OFFSET(0x203E9B30)
#define AGOBLKJFJDL_BNGPEFLDIJG_OFFSET UNITYSDK_OFFSET(0x203E9B40)
#define AGOBLKJFJDL_EQUALS_OFFSET UNITYSDK_OFFSET(0x203E9B50)
#define AGOBLKJFJDL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203E9C30)
#define AGOBLKJFJDL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203E9D00)
#define AGOBLKJFJDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203E9D30)
#define AGOBLKJFJDL_WRITETO_OFFSET UNITYSDK_OFFSET(0x203E9D90)
#define AGOBLKJFJDL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203E9E70)
#define AGOBLKJFJDL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203E9F80)
#define AGOBLKJFJDL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203E9FC0)

namespace offsets {
struct AGOBLKJFJDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31183u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BBMFHHGBMFO = 0x18u;
    static constexpr ::std::size_t kField_ANEFFHJFEAP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x293B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203E9A80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203E9A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203EA140u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203E9A40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203E9A70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203E9AC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NFHNLMOMKPK = 0x203E9B10u;
    static constexpr ::std::uintptr_t kRva_KLMNDONIIFN = 0x203E9B20u;
    static constexpr ::std::uintptr_t kRva_NMHMOPOBMJH = 0x203E9B30u;
    static constexpr ::std::uintptr_t kRva_BNGPEFLDIJG = 0x203E9B40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203E9B50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203E9C30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203E9D00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203E9D30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203E9D90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203E9E70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203E9F80u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203E9FC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGOBLKJFJDL_TypeDefinitionIndex = 31183u;
#pragma pack(push, 1)
class AGOBLKJFJDL : public ::Il2CppObject {
public:
    using u_u_c = ::AGOBLKJFJDL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BBMFHHGBMFO; // 0x18
    ::System::UInt32 ANEFFHJFEAP; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGOBLKJFJDL_TypeDefinitionIndex, 0x293B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203E9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AGOBLKJFJDL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AGOBLKJFJDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGOBLKJFJDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203EA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203E9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203E9A70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AGOBLKJFJDL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203E9AC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AGOBLKJFJDL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGOBLKJFJDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AGOBLKJFJDL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AGOBLKJFJDL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NFHNLMOMKPK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFHNLMOMKPK { static constexpr ::std::uintptr_t rva = 0x203E9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHNLMOMKPK"; using Fn = Fn_NFHNLMOMKPK; };
    ::System::UInt32 NFHNLMOMKPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_NFHNLMOMKPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_NFHNLMOMKPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLMNDONIIFN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLMNDONIIFN { static constexpr ::std::uintptr_t rva = 0x203E9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLMNDONIIFN"; using Fn = Fn_KLMNDONIIFN; };
    ::System::Void KLMNDONIIFN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_KLMNDONIIFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_KLMNDONIIFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMHMOPOBMJH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NMHMOPOBMJH { static constexpr ::std::uintptr_t rva = 0x203E9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMHMOPOBMJH"; using Fn = Fn_NMHMOPOBMJH; };
    ::System::UInt32 NMHMOPOBMJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_NMHMOPOBMJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_NMHMOPOBMJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNGPEFLDIJG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BNGPEFLDIJG { static constexpr ::std::uintptr_t rva = 0x203E9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGPEFLDIJG"; using Fn = Fn_BNGPEFLDIJG; };
    ::System::Void BNGPEFLDIJG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_BNGPEFLDIJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_BNGPEFLDIJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203E9B50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AGOBLKJFJDL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203E9C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AGOBLKJFJDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AGOBLKJFJDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AGOBLKJFJDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203E9D00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203E9D30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203E9D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203E9E70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AGOBLKJFJDL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203E9F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AGOBLKJFJDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGOBLKJFJDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AGOBLKJFJDL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203E9FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOBLKJFJDL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOBLKJFJDL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGOBLKJFJDL) == 0x20, "AGOBLKJFJDL size mismatch");
static_assert(offsetof(AGOBLKJFJDL, DHHIJOGAOFI) == 0x10, "AGOBLKJFJDL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AGOBLKJFJDL, BBMFHHGBMFO) == 0x18, "AGOBLKJFJDL.BBMFHHGBMFO offset mismatch");
static_assert(offsetof(AGOBLKJFJDL, ANEFFHJFEAP) == 0x1C, "AGOBLKJFJDL.ANEFFHJFEAP offset mismatch");
UNITYSDK_DIAG_POP
