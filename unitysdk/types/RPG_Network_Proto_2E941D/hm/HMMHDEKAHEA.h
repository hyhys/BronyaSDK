#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hm/HMMHDEKAHEA__MCFDLNCDCLI.h"

#define HMMHDEKAHEA_CTOR_OFFSET UNITYSDK_OFFSET(0x207A3EA0)
#define HMMHDEKAHEA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207A3EB0)
#define HMMHDEKAHEA_CCTOR_OFFSET UNITYSDK_OFFSET(0x207A4780)
#define HMMHDEKAHEA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207A3E60)
#define HMMHDEKAHEA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207A3E90)
#define HMMHDEKAHEA_CLONE_OFFSET UNITYSDK_OFFSET(0x207A4030)
#define HMMHDEKAHEA_HCIPALIAPFC_OFFSET UNITYSDK_OFFSET(0x207A3F70)
#define HMMHDEKAHEA_BMGJPOAHJMJ_OFFSET UNITYSDK_OFFSET(0x207A4000)
#define HMMHDEKAHEA_GOJKLGMHHKL_OFFSET UNITYSDK_OFFSET(0x207A4060)
#define HMMHDEKAHEA_APMAIJGCNNL_OFFSET UNITYSDK_OFFSET(0x207A4070)
#define HMMHDEKAHEA_EQUALS_OFFSET UNITYSDK_OFFSET(0x207A4080)
#define HMMHDEKAHEA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207A40B0)
#define HMMHDEKAHEA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207A42D0)
#define HMMHDEKAHEA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207A4370)
#define HMMHDEKAHEA_WRITETO_OFFSET UNITYSDK_OFFSET(0x207A43D0)
#define HMMHDEKAHEA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207A4510)
#define HMMHDEKAHEA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207A4540)
#define HMMHDEKAHEA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207A4600)

namespace offsets {
struct HMMHDEKAHEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28933u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMABHKCOLCM = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KMIDFEPFPFP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x24810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207A3EA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207A3EB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x207A4780u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207A3E60u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207A3E90u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207A4030u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HCIPALIAPFC = 0x207A3F70u;
    static constexpr ::std::uintptr_t kRva_BMGJPOAHJMJ = 0x207A4000u;
    static constexpr ::std::uintptr_t kRva_GOJKLGMHHKL = 0x207A4060u;
    static constexpr ::std::uintptr_t kRva_APMAIJGCNNL = 0x207A4070u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207A4080u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207A40B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207A42D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207A4370u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207A43D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207A4510u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207A4540u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207A4600u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMMHDEKAHEA_TypeDefinitionIndex = 28933u;
#pragma pack(push, 1)
class HMMHDEKAHEA : public ::Il2CppObject {
public:
    using MCFDLNCDCLI = ::HMMHDEKAHEA__MCFDLNCDCLI;
    using u_u_c = ::HMMHDEKAHEA__u_u_c;
    ::Il2CppObject* NMABHKCOLCM; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::HMMHDEKAHEA__MCFDLNCDCLI KMIDFEPFPFP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HMMHDEKAHEA_TypeDefinitionIndex, 0x24810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207A3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HMMHDEKAHEA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207A3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HMMHDEKAHEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMMHDEKAHEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x207A4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207A3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207A3E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HMMHDEKAHEA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207A4030u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HMMHDEKAHEA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HMMHDEKAHEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HMMHDEKAHEA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HMMHDEKAHEA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HCIPALIAPFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCIPALIAPFC { static constexpr ::std::uintptr_t rva = 0x207A3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCIPALIAPFC"; using Fn = Fn_HCIPALIAPFC; };
    ::System::Boolean HCIPALIAPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_HCIPALIAPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_HCIPALIAPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMGJPOAHJMJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMGJPOAHJMJ { static constexpr ::std::uintptr_t rva = 0x207A4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMGJPOAHJMJ"; using Fn = Fn_BMGJPOAHJMJ; };
    ::System::Void BMGJPOAHJMJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_BMGJPOAHJMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_BMGJPOAHJMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOJKLGMHHKL = ::HMMHDEKAHEA__MCFDLNCDCLI (*)(void*, const ::MethodInfo*);
    struct Hook_GOJKLGMHHKL { static constexpr ::std::uintptr_t rva = 0x207A4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOJKLGMHHKL"; using Fn = Fn_GOJKLGMHHKL; };
    ::HMMHDEKAHEA__MCFDLNCDCLI GOJKLGMHHKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_GOJKLGMHHKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HMMHDEKAHEA__MCFDLNCDCLI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_GOJKLGMHHKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APMAIJGCNNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APMAIJGCNNL { static constexpr ::std::uintptr_t rva = 0x207A4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMAIJGCNNL"; using Fn = Fn_APMAIJGCNNL; };
    ::System::Void APMAIJGCNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_APMAIJGCNNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_APMAIJGCNNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207A4080u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HMMHDEKAHEA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207A40B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HMMHDEKAHEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HMMHDEKAHEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HMMHDEKAHEA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207A42D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207A4370u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207A43D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207A4510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HMMHDEKAHEA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207A4540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HMMHDEKAHEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMMHDEKAHEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HMMHDEKAHEA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207A4600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMMHDEKAHEA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMMHDEKAHEA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMMHDEKAHEA) == 0x28, "HMMHDEKAHEA size mismatch");
static_assert(offsetof(HMMHDEKAHEA, NMABHKCOLCM) == 0x10, "HMMHDEKAHEA.NMABHKCOLCM offset mismatch");
static_assert(offsetof(HMMHDEKAHEA, DHHIJOGAOFI) == 0x18, "HMMHDEKAHEA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HMMHDEKAHEA, KMIDFEPFPFP) == 0x20, "HMMHDEKAHEA.KMIDFEPFPFP offset mismatch");
UNITYSDK_DIAG_POP
