#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLIFOLCEMIN_CTOR_OFFSET UNITYSDK_OFFSET(0x20684150)
#define GLIFOLCEMIN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20684160)
#define GLIFOLCEMIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20684810)
#define GLIFOLCEMIN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20684110)
#define GLIFOLCEMIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20684140)
#define GLIFOLCEMIN_CLONE_OFFSET UNITYSDK_OFFSET(0x20684190)
#define GLIFOLCEMIN_OBENMMKPEML_OFFSET UNITYSDK_OFFSET(0x206841E0)
#define GLIFOLCEMIN_MCBKDODFIPG_OFFSET UNITYSDK_OFFSET(0x206841F0)
#define GLIFOLCEMIN_GCGPDLMMNCC_OFFSET UNITYSDK_OFFSET(0x20684200)
#define GLIFOLCEMIN_LBDNODFODDP_OFFSET UNITYSDK_OFFSET(0x20684210)
#define GLIFOLCEMIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20684220)
#define GLIFOLCEMIN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20684300)
#define GLIFOLCEMIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206843D0)
#define GLIFOLCEMIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20684400)
#define GLIFOLCEMIN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20684460)
#define GLIFOLCEMIN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20684540)
#define GLIFOLCEMIN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20684650)
#define GLIFOLCEMIN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20684690)

namespace offsets {
struct GLIFOLCEMIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31203u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_ADOJAIIPDEA = 0x18u;
    static constexpr ::std::size_t kField_NPEGPKEPELF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6DF20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20684150u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20684160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20684810u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20684110u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20684140u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20684190u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OBENMMKPEML = 0x206841E0u;
    static constexpr ::std::uintptr_t kRva_MCBKDODFIPG = 0x206841F0u;
    static constexpr ::std::uintptr_t kRva_GCGPDLMMNCC = 0x20684200u;
    static constexpr ::std::uintptr_t kRva_LBDNODFODDP = 0x20684210u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20684220u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20684300u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206843D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20684400u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20684460u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20684540u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20684650u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20684690u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLIFOLCEMIN_TypeDefinitionIndex = 31203u;
#pragma pack(push, 1)
class GLIFOLCEMIN : public ::Il2CppObject {
public:
    using u_u_c = ::GLIFOLCEMIN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 ADOJAIIPDEA; // 0x18
    ::System::UInt32 NPEGPKEPELF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GLIFOLCEMIN_TypeDefinitionIndex, 0x6DF20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20684150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GLIFOLCEMIN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20684160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GLIFOLCEMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLIFOLCEMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20684810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20684110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20684140u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GLIFOLCEMIN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20684190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GLIFOLCEMIN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLIFOLCEMIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GLIFOLCEMIN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GLIFOLCEMIN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OBENMMKPEML = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBENMMKPEML { static constexpr ::std::uintptr_t rva = 0x206841E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBENMMKPEML"; using Fn = Fn_OBENMMKPEML; };
    ::System::UInt32 OBENMMKPEML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_OBENMMKPEML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_OBENMMKPEML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCBKDODFIPG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCBKDODFIPG { static constexpr ::std::uintptr_t rva = 0x206841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCBKDODFIPG"; using Fn = Fn_MCBKDODFIPG; };
    ::System::Void MCBKDODFIPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_MCBKDODFIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_MCBKDODFIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCGPDLMMNCC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GCGPDLMMNCC { static constexpr ::std::uintptr_t rva = 0x20684200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCGPDLMMNCC"; using Fn = Fn_GCGPDLMMNCC; };
    ::System::UInt32 GCGPDLMMNCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_GCGPDLMMNCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_GCGPDLMMNCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBDNODFODDP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBDNODFODDP { static constexpr ::std::uintptr_t rva = 0x20684210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDNODFODDP"; using Fn = Fn_LBDNODFODDP; };
    ::System::Void LBDNODFODDP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_LBDNODFODDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_LBDNODFODDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20684220u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GLIFOLCEMIN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20684300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GLIFOLCEMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GLIFOLCEMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GLIFOLCEMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206843D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20684400u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20684460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20684540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GLIFOLCEMIN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20684650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GLIFOLCEMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLIFOLCEMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GLIFOLCEMIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20684690u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLIFOLCEMIN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLIFOLCEMIN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLIFOLCEMIN) == 0x20, "GLIFOLCEMIN size mismatch");
static_assert(offsetof(GLIFOLCEMIN, DHHIJOGAOFI) == 0x10, "GLIFOLCEMIN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GLIFOLCEMIN, ADOJAIIPDEA) == 0x18, "GLIFOLCEMIN.ADOJAIIPDEA offset mismatch");
static_assert(offsetof(GLIFOLCEMIN, NPEGPKEPELF) == 0x1C, "GLIFOLCEMIN.NPEGPKEPELF offset mismatch");
UNITYSDK_DIAG_POP
