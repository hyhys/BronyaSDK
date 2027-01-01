#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FODAGGODIJM_CTOR_OFFSET UNITYSDK_OFFSET(0x205B6290)
#define FODAGGODIJM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205B62A0)
#define FODAGGODIJM_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B69A0)
#define FODAGGODIJM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205B6220)
#define FODAGGODIJM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205B6280)
#define FODAGGODIJM_CLONE_OFFSET UNITYSDK_OFFSET(0x205B62D0)
#define FODAGGODIJM_KDGOJNCOIHI_OFFSET UNITYSDK_OFFSET(0x205B6340)
#define FODAGGODIJM_MNLNOFNJPLH_OFFSET UNITYSDK_OFFSET(0x205B6350)
#define FODAGGODIJM_CPPDBEGDKIC_OFFSET UNITYSDK_OFFSET(0x205B6360)
#define FODAGGODIJM_ALHNMNOOHJO_OFFSET UNITYSDK_OFFSET(0x205B6370)
#define FODAGGODIJM_EQUALS_OFFSET UNITYSDK_OFFSET(0x205B6380)
#define FODAGGODIJM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205B6490)
#define FODAGGODIJM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205B6560)
#define FODAGGODIJM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205B6590)
#define FODAGGODIJM_WRITETO_OFFSET UNITYSDK_OFFSET(0x205B65F0)
#define FODAGGODIJM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205B66D0)
#define FODAGGODIJM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205B67E0)
#define FODAGGODIJM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205B6820)

namespace offsets {
struct FODAGGODIJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32401u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LPNGIMCHLJP = 0x18u;
    static constexpr ::std::size_t kField_KAIJDAAEEFJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5AB40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205B6290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205B62A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205B69A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205B6220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205B6280u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205B62D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KDGOJNCOIHI = 0x205B6340u;
    static constexpr ::std::uintptr_t kRva_MNLNOFNJPLH = 0x205B6350u;
    static constexpr ::std::uintptr_t kRva_CPPDBEGDKIC = 0x205B6360u;
    static constexpr ::std::uintptr_t kRva_ALHNMNOOHJO = 0x205B6370u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205B6380u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205B6490u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205B6560u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205B6590u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205B65F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205B66D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205B67E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205B6820u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FODAGGODIJM_TypeDefinitionIndex = 32401u;
#pragma pack(push, 1)
class FODAGGODIJM : public ::Il2CppObject {
public:
    using u_u_c = ::FODAGGODIJM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LPNGIMCHLJP; // 0x18
    ::System::UInt32 KAIJDAAEEFJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FODAGGODIJM_TypeDefinitionIndex, 0x5AB40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205B6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FODAGGODIJM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205B62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FODAGGODIJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FODAGGODIJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205B69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205B6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205B6280u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FODAGGODIJM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205B62D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FODAGGODIJM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FODAGGODIJM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FODAGGODIJM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FODAGGODIJM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KDGOJNCOIHI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KDGOJNCOIHI { static constexpr ::std::uintptr_t rva = 0x205B6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGOJNCOIHI"; using Fn = Fn_KDGOJNCOIHI; };
    ::System::UInt32 KDGOJNCOIHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_KDGOJNCOIHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_KDGOJNCOIHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MNLNOFNJPLH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNLNOFNJPLH { static constexpr ::std::uintptr_t rva = 0x205B6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLNOFNJPLH"; using Fn = Fn_MNLNOFNJPLH; };
    ::System::Void MNLNOFNJPLH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_MNLNOFNJPLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_MNLNOFNJPLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPPDBEGDKIC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPPDBEGDKIC { static constexpr ::std::uintptr_t rva = 0x205B6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPDBEGDKIC"; using Fn = Fn_CPPDBEGDKIC; };
    ::System::UInt32 CPPDBEGDKIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_CPPDBEGDKIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_CPPDBEGDKIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALHNMNOOHJO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALHNMNOOHJO { static constexpr ::std::uintptr_t rva = 0x205B6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHNMNOOHJO"; using Fn = Fn_ALHNMNOOHJO; };
    ::System::Void ALHNMNOOHJO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_ALHNMNOOHJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_ALHNMNOOHJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205B6380u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FODAGGODIJM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205B6490u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FODAGGODIJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FODAGGODIJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FODAGGODIJM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205B6560u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205B6590u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205B65F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205B66D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FODAGGODIJM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205B67E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FODAGGODIJM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FODAGGODIJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FODAGGODIJM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205B6820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FODAGGODIJM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FODAGGODIJM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FODAGGODIJM) == 0x20, "FODAGGODIJM size mismatch");
static_assert(offsetof(FODAGGODIJM, DHHIJOGAOFI) == 0x10, "FODAGGODIJM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FODAGGODIJM, LPNGIMCHLJP) == 0x18, "FODAGGODIJM.LPNGIMCHLJP offset mismatch");
static_assert(offsetof(FODAGGODIJM, KAIJDAAEEFJ) == 0x1C, "FODAGGODIJM.KAIJDAAEEFJ offset mismatch");
UNITYSDK_DIAG_POP
