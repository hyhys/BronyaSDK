#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPFJLNKPEPK_CTOR_OFFSET UNITYSDK_OFFSET(0x204BEA60)
#define EPFJLNKPEPK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204BEA70)
#define EPFJLNKPEPK_CCTOR_OFFSET UNITYSDK_OFFSET(0x204BF1A0)
#define EPFJLNKPEPK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204BEA20)
#define EPFJLNKPEPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204BEA50)
#define EPFJLNKPEPK_CLONE_OFFSET UNITYSDK_OFFSET(0x204BEAB0)
#define EPFJLNKPEPK_PMBLNJLGBHE_OFFSET UNITYSDK_OFFSET(0x204BEB00)
#define EPFJLNKPEPK_IEGCGBGEJMA_OFFSET UNITYSDK_OFFSET(0x204BEB10)
#define EPFJLNKPEPK_BKHDBPHNNLH_OFFSET UNITYSDK_OFFSET(0x204BEB20)
#define EPFJLNKPEPK_GIDJOFIIKAE_OFFSET UNITYSDK_OFFSET(0x204BEB30)
#define EPFJLNKPEPK_EQUALS_OFFSET UNITYSDK_OFFSET(0x204BEB40)
#define EPFJLNKPEPK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204BEC20)
#define EPFJLNKPEPK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204BECF0)
#define EPFJLNKPEPK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204BED30)
#define EPFJLNKPEPK_WRITETO_OFFSET UNITYSDK_OFFSET(0x204BED90)
#define EPFJLNKPEPK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204BEE70)
#define EPFJLNKPEPK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204BEFE0)
#define EPFJLNKPEPK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204BF020)

namespace offsets {
struct EPFJLNKPEPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33178u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EMIEPBJAICO = 0x18u;
    static constexpr ::std::size_t kField_CMCCOIIMHMC = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6340u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204BEA60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204BEA70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204BF1A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204BEA20u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204BEA50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204BEAB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PMBLNJLGBHE = 0x204BEB00u;
    static constexpr ::std::uintptr_t kRva_IEGCGBGEJMA = 0x204BEB10u;
    static constexpr ::std::uintptr_t kRva_BKHDBPHNNLH = 0x204BEB20u;
    static constexpr ::std::uintptr_t kRva_GIDJOFIIKAE = 0x204BEB30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204BEB40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204BEC20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204BECF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204BED30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204BED90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204BEE70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204BEFE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204BF020u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPFJLNKPEPK_TypeDefinitionIndex = 33178u;
#pragma pack(push, 1)
class EPFJLNKPEPK : public ::Il2CppObject {
public:
    using u_u_c = ::EPFJLNKPEPK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt64 EMIEPBJAICO; // 0x18
    ::System::UInt32 CMCCOIIMHMC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EPFJLNKPEPK_TypeDefinitionIndex, 0x6340u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204BEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EPFJLNKPEPK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204BEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EPFJLNKPEPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPFJLNKPEPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204BF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204BEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204BEA50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EPFJLNKPEPK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204BEAB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EPFJLNKPEPK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPFJLNKPEPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EPFJLNKPEPK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EPFJLNKPEPK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PMBLNJLGBHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PMBLNJLGBHE { static constexpr ::std::uintptr_t rva = 0x204BEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMBLNJLGBHE"; using Fn = Fn_PMBLNJLGBHE; };
    ::System::UInt32 PMBLNJLGBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_PMBLNJLGBHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_PMBLNJLGBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGCGBGEJMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEGCGBGEJMA { static constexpr ::std::uintptr_t rva = 0x204BEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGCGBGEJMA"; using Fn = Fn_IEGCGBGEJMA; };
    ::System::Void IEGCGBGEJMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_IEGCGBGEJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_IEGCGBGEJMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHDBPHNNLH = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_BKHDBPHNNLH { static constexpr ::std::uintptr_t rva = 0x204BEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKHDBPHNNLH"; using Fn = Fn_BKHDBPHNNLH; };
    ::System::UInt64 BKHDBPHNNLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_BKHDBPHNNLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_BKHDBPHNNLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GIDJOFIIKAE = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GIDJOFIIKAE { static constexpr ::std::uintptr_t rva = 0x204BEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIDJOFIIKAE"; using Fn = Fn_GIDJOFIIKAE; };
    ::System::Void GIDJOFIIKAE(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_GIDJOFIIKAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_GIDJOFIIKAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204BEB40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EPFJLNKPEPK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204BEC20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EPFJLNKPEPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EPFJLNKPEPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EPFJLNKPEPK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204BECF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204BED30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204BED90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204BEE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EPFJLNKPEPK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204BEFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EPFJLNKPEPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPFJLNKPEPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EPFJLNKPEPK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204BF020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFJLNKPEPK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFJLNKPEPK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPFJLNKPEPK) == 0x28, "EPFJLNKPEPK size mismatch");
static_assert(offsetof(EPFJLNKPEPK, DHHIJOGAOFI) == 0x10, "EPFJLNKPEPK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EPFJLNKPEPK, EMIEPBJAICO) == 0x18, "EPFJLNKPEPK.EMIEPBJAICO offset mismatch");
static_assert(offsetof(EPFJLNKPEPK, CMCCOIIMHMC) == 0x20, "EPFJLNKPEPK.CMCCOIIMHMC offset mismatch");
UNITYSDK_DIAG_POP
