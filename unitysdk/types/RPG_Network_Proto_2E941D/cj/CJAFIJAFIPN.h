#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJAFIJAFIPN_CTOR_OFFSET UNITYSDK_OFFSET(0x20276D40)
#define CJAFIJAFIPN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20276D50)
#define CJAFIJAFIPN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20277450)
#define CJAFIJAFIPN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20276CD0)
#define CJAFIJAFIPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20276D30)
#define CJAFIJAFIPN_CLONE_OFFSET UNITYSDK_OFFSET(0x20276D80)
#define CJAFIJAFIPN_KBJKBCIENMD_OFFSET UNITYSDK_OFFSET(0x20276DF0)
#define CJAFIJAFIPN_CKNNEEBKKOM_OFFSET UNITYSDK_OFFSET(0x20276E00)
#define CJAFIJAFIPN_OPDJCLIDOCA_OFFSET UNITYSDK_OFFSET(0x20276E10)
#define CJAFIJAFIPN_IANLAJHINMC_OFFSET UNITYSDK_OFFSET(0x20276E20)
#define CJAFIJAFIPN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20276E30)
#define CJAFIJAFIPN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20276F40)
#define CJAFIJAFIPN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20277010)
#define CJAFIJAFIPN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20277040)
#define CJAFIJAFIPN_WRITETO_OFFSET UNITYSDK_OFFSET(0x202770A0)
#define CJAFIJAFIPN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20277180)
#define CJAFIJAFIPN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20277290)
#define CJAFIJAFIPN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202772D0)

namespace offsets {
struct CJAFIJAFIPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26794u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OMGJOGCPEMA = 0x18u;
    static constexpr ::std::size_t kField_OEPOBIODAJH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1D5D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20276D40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20276D50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20277450u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20276CD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20276D30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20276D80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KBJKBCIENMD = 0x20276DF0u;
    static constexpr ::std::uintptr_t kRva_CKNNEEBKKOM = 0x20276E00u;
    static constexpr ::std::uintptr_t kRva_OPDJCLIDOCA = 0x20276E10u;
    static constexpr ::std::uintptr_t kRva_IANLAJHINMC = 0x20276E20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20276E30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20276F40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20277010u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20277040u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202770A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20277180u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20277290u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202772D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJAFIJAFIPN_TypeDefinitionIndex = 26794u;
#pragma pack(push, 1)
class CJAFIJAFIPN : public ::Il2CppObject {
public:
    using u_u_c = ::CJAFIJAFIPN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OMGJOGCPEMA; // 0x18
    ::System::UInt32 OEPOBIODAJH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CJAFIJAFIPN_TypeDefinitionIndex, 0x1D5D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20276D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CJAFIJAFIPN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20276D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CJAFIJAFIPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJAFIJAFIPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20277450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20276CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20276D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CJAFIJAFIPN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20276D80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CJAFIJAFIPN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJAFIJAFIPN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CJAFIJAFIPN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CJAFIJAFIPN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KBJKBCIENMD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KBJKBCIENMD { static constexpr ::std::uintptr_t rva = 0x20276DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBJKBCIENMD"; using Fn = Fn_KBJKBCIENMD; };
    ::System::UInt32 KBJKBCIENMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_KBJKBCIENMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_KBJKBCIENMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKNNEEBKKOM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKNNEEBKKOM { static constexpr ::std::uintptr_t rva = 0x20276E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNNEEBKKOM"; using Fn = Fn_CKNNEEBKKOM; };
    ::System::Void CKNNEEBKKOM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_CKNNEEBKKOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_CKNNEEBKKOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPDJCLIDOCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OPDJCLIDOCA { static constexpr ::std::uintptr_t rva = 0x20276E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDJCLIDOCA"; using Fn = Fn_OPDJCLIDOCA; };
    ::System::UInt32 OPDJCLIDOCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_OPDJCLIDOCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_OPDJCLIDOCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IANLAJHINMC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IANLAJHINMC { static constexpr ::std::uintptr_t rva = 0x20276E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IANLAJHINMC"; using Fn = Fn_IANLAJHINMC; };
    ::System::Void IANLAJHINMC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_IANLAJHINMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_IANLAJHINMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20276E30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CJAFIJAFIPN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20276F40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CJAFIJAFIPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJAFIJAFIPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CJAFIJAFIPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20277010u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20277040u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202770A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20277180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CJAFIJAFIPN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20277290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CJAFIJAFIPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJAFIJAFIPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CJAFIJAFIPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202772D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAFIJAFIPN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAFIJAFIPN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJAFIJAFIPN) == 0x20, "CJAFIJAFIPN size mismatch");
static_assert(offsetof(CJAFIJAFIPN, DHHIJOGAOFI) == 0x10, "CJAFIJAFIPN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CJAFIJAFIPN, OMGJOGCPEMA) == 0x18, "CJAFIJAFIPN.OMGJOGCPEMA offset mismatch");
static_assert(offsetof(CJAFIJAFIPN, OEPOBIODAJH) == 0x1C, "CJAFIJAFIPN.OEPOBIODAJH offset mismatch");
UNITYSDK_DIAG_POP
