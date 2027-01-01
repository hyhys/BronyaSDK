#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMPAGOHFHMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF32920)
#define NMPAGOHFHMA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF32970)
#define NMPAGOHFHMA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF33170)
#define NMPAGOHFHMA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF328E0)
#define NMPAGOHFHMA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF32910)
#define NMPAGOHFHMA_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF32A00)
#define NMPAGOHFHMA_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x1FF32A30)
#define NMPAGOHFHMA_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x1FF32A40)
#define NMPAGOHFHMA_JGEOADBGDBB_OFFSET UNITYSDK_OFFSET(0x1FF32A50)
#define NMPAGOHFHMA_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF32A60)
#define NMPAGOHFHMA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF32B60)
#define NMPAGOHFHMA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF32C50)
#define NMPAGOHFHMA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF32D50)
#define NMPAGOHFHMA_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF32DB0)
#define NMPAGOHFHMA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF32E90)
#define NMPAGOHFHMA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF32F70)
#define NMPAGOHFHMA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF32FC0)

namespace offsets {
struct NMPAGOHFHMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34296u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BAJFPPIBKPJ = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::uint32_t kStatic_DGCGCAGBFAP = 0x5B120u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5B128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF32920u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF32970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF33170u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF328E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF32910u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF32A00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x1FF32A30u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x1FF32A40u;
    static constexpr ::std::uintptr_t kRva_JGEOADBGDBB = 0x1FF32A50u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF32A60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF32B60u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF32C50u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF32D50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF32DB0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF32E90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF32F70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF32FC0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMPAGOHFHMA_TypeDefinitionIndex = 34296u;
#pragma pack(push, 1)
class NMPAGOHFHMA : public ::Il2CppObject {
public:
    using u_u_c = ::NMPAGOHFHMA__u_u_c;
    ::Il2CppObject* BAJFPPIBKPJ; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DGCGCAGBFAP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NMPAGOHFHMA_TypeDefinitionIndex, 0x5B120u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NMPAGOHFHMA_TypeDefinitionIndex, 0x5B128u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF32920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NMPAGOHFHMA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF32970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NMPAGOHFHMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMPAGOHFHMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF33170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF328E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF32910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NMPAGOHFHMA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF32A00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NMPAGOHFHMA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMPAGOHFHMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NMPAGOHFHMA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NMPAGOHFHMA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x1FF32A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x1FF32A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGEOADBGDBB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JGEOADBGDBB { static constexpr ::std::uintptr_t rva = 0x1FF32A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEOADBGDBB"; using Fn = Fn_JGEOADBGDBB; };
    ::Il2CppObject* JGEOADBGDBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_JGEOADBGDBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_JGEOADBGDBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF32A60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NMPAGOHFHMA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF32B60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NMPAGOHFHMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NMPAGOHFHMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NMPAGOHFHMA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF32C50u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF32D50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF32DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF32E90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NMPAGOHFHMA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF32F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NMPAGOHFHMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMPAGOHFHMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NMPAGOHFHMA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF32FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPAGOHFHMA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPAGOHFHMA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMPAGOHFHMA) == 0x28, "NMPAGOHFHMA size mismatch");
static_assert(offsetof(NMPAGOHFHMA, BAJFPPIBKPJ) == 0x10, "NMPAGOHFHMA.BAJFPPIBKPJ offset mismatch");
static_assert(offsetof(NMPAGOHFHMA, DHHIJOGAOFI) == 0x18, "NMPAGOHFHMA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NMPAGOHFHMA, NAEACGPKNNH) == 0x20, "NMPAGOHFHMA.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
