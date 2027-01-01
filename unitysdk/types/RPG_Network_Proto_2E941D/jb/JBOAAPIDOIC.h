#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBOAAPIDOIC_CTOR_OFFSET UNITYSDK_OFFSET(0x208E1940)
#define JBOAAPIDOIC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208E1950)
#define JBOAAPIDOIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x208E2050)
#define JBOAAPIDOIC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208E18D0)
#define JBOAAPIDOIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208E1930)
#define JBOAAPIDOIC_CLONE_OFFSET UNITYSDK_OFFSET(0x208E1980)
#define JBOAAPIDOIC_BCBJJLDEAHP_OFFSET UNITYSDK_OFFSET(0x208E19F0)
#define JBOAAPIDOIC_MOODENPGHJO_OFFSET UNITYSDK_OFFSET(0x208E1A00)
#define JBOAAPIDOIC_DPHOBNLEKJF_OFFSET UNITYSDK_OFFSET(0x208E1A10)
#define JBOAAPIDOIC_IIEOOHMAHMG_OFFSET UNITYSDK_OFFSET(0x208E1A20)
#define JBOAAPIDOIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x208E1A30)
#define JBOAAPIDOIC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208E1B40)
#define JBOAAPIDOIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208E1C10)
#define JBOAAPIDOIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208E1C40)
#define JBOAAPIDOIC_WRITETO_OFFSET UNITYSDK_OFFSET(0x208E1CA0)
#define JBOAAPIDOIC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208E1D80)
#define JBOAAPIDOIC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208E1E90)
#define JBOAAPIDOIC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208E1ED0)

namespace offsets {
struct JBOAAPIDOIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FLJFIOLOPLO = 0x18u;
    static constexpr ::std::size_t kField_KPMCIEHHEDO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x42EA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208E1940u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208E1950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208E2050u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208E18D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208E1930u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208E1980u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BCBJJLDEAHP = 0x208E19F0u;
    static constexpr ::std::uintptr_t kRva_MOODENPGHJO = 0x208E1A00u;
    static constexpr ::std::uintptr_t kRva_DPHOBNLEKJF = 0x208E1A10u;
    static constexpr ::std::uintptr_t kRva_IIEOOHMAHMG = 0x208E1A20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208E1A30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208E1B40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208E1C10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208E1C40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208E1CA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208E1D80u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208E1E90u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208E1ED0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBOAAPIDOIC_TypeDefinitionIndex = 34186u;
#pragma pack(push, 1)
class JBOAAPIDOIC : public ::Il2CppObject {
public:
    using u_u_c = ::JBOAAPIDOIC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FLJFIOLOPLO; // 0x18
    ::System::UInt32 KPMCIEHHEDO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JBOAAPIDOIC_TypeDefinitionIndex, 0x42EA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208E1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208E1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JBOAAPIDOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208E2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208E18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208E1930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JBOAAPIDOIC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208E1980u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JBOAAPIDOIC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBOAAPIDOIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JBOAAPIDOIC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JBOAAPIDOIC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BCBJJLDEAHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BCBJJLDEAHP { static constexpr ::std::uintptr_t rva = 0x208E19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBJJLDEAHP"; using Fn = Fn_BCBJJLDEAHP; };
    ::System::UInt32 BCBJJLDEAHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_BCBJJLDEAHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_BCBJJLDEAHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOODENPGHJO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MOODENPGHJO { static constexpr ::std::uintptr_t rva = 0x208E1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOODENPGHJO"; using Fn = Fn_MOODENPGHJO; };
    ::System::Void MOODENPGHJO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_MOODENPGHJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_MOODENPGHJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPHOBNLEKJF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DPHOBNLEKJF { static constexpr ::std::uintptr_t rva = 0x208E1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPHOBNLEKJF"; using Fn = Fn_DPHOBNLEKJF; };
    ::System::UInt32 DPHOBNLEKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_DPHOBNLEKJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_DPHOBNLEKJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIEOOHMAHMG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IIEOOHMAHMG { static constexpr ::std::uintptr_t rva = 0x208E1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEOOHMAHMG"; using Fn = Fn_IIEOOHMAHMG; };
    ::System::Void IIEOOHMAHMG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_IIEOOHMAHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_IIEOOHMAHMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208E1A30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208E1B40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JBOAAPIDOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JBOAAPIDOIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208E1C10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208E1C40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208E1CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208E1D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208E1E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JBOAAPIDOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JBOAAPIDOIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208E1ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOAAPIDOIC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOAAPIDOIC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBOAAPIDOIC) == 0x20, "JBOAAPIDOIC size mismatch");
static_assert(offsetof(JBOAAPIDOIC, DHHIJOGAOFI) == 0x10, "JBOAAPIDOIC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JBOAAPIDOIC, FLJFIOLOPLO) == 0x18, "JBOAAPIDOIC.FLJFIOLOPLO offset mismatch");
static_assert(offsetof(JBOAAPIDOIC, KPMCIEHHEDO) == 0x1C, "JBOAAPIDOIC.KPMCIEHHEDO offset mismatch");
UNITYSDK_DIAG_POP
