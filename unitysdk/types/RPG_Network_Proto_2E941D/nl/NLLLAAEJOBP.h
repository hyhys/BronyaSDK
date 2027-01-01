#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLLLAAEJOBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF19E50)
#define NLLLAAEJOBP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF19EA0)
#define NLLLAAEJOBP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF1A6A0)
#define NLLLAAEJOBP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF19E10)
#define NLLLAAEJOBP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF19E40)
#define NLLLAAEJOBP_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF19F30)
#define NLLLAAEJOBP_LDBCEEPAELL_OFFSET UNITYSDK_OFFSET(0x1FF19F60)
#define NLLLAAEJOBP_IPFBNDCHFEF_OFFSET UNITYSDK_OFFSET(0x1FF19F70)
#define NLLLAAEJOBP_JCELPHIFMLI_OFFSET UNITYSDK_OFFSET(0x1FF19F80)
#define NLLLAAEJOBP_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF19F90)
#define NLLLAAEJOBP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF1A090)
#define NLLLAAEJOBP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF1A180)
#define NLLLAAEJOBP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF1A280)
#define NLLLAAEJOBP_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF1A2E0)
#define NLLLAAEJOBP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF1A3C0)
#define NLLLAAEJOBP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF1A4A0)
#define NLLLAAEJOBP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF1A4F0)

namespace offsets {
struct NLLLAAEJOBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31762u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NKKDOHGLAFP = 0x18u;
    static constexpr ::std::size_t kField_NAJINDCEHMM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4FFD0u;
    static constexpr ::std::uint32_t kStatic_PLOFJBDGKMD = 0x4FFD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF19E50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF19EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF1A6A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF19E10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF19E40u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF19F30u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LDBCEEPAELL = 0x1FF19F60u;
    static constexpr ::std::uintptr_t kRva_IPFBNDCHFEF = 0x1FF19F70u;
    static constexpr ::std::uintptr_t kRva_JCELPHIFMLI = 0x1FF19F80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF19F90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF1A090u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF1A180u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF1A280u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF1A2E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF1A3C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF1A4A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF1A4F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLLLAAEJOBP_TypeDefinitionIndex = 31762u;
#pragma pack(push, 1)
class NLLLAAEJOBP : public ::Il2CppObject {
public:
    using u_u_c = ::NLLLAAEJOBP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* NKKDOHGLAFP; // 0x18
    ::System::UInt32 NAJINDCEHMM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NLLLAAEJOBP_TypeDefinitionIndex, 0x4FFD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PLOFJBDGKMD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NLLLAAEJOBP_TypeDefinitionIndex, 0x4FFD8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF19E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NLLLAAEJOBP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF19EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NLLLAAEJOBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLLLAAEJOBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF1A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF19E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF19E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NLLLAAEJOBP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF19F30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NLLLAAEJOBP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLLLAAEJOBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NLLLAAEJOBP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NLLLAAEJOBP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LDBCEEPAELL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LDBCEEPAELL { static constexpr ::std::uintptr_t rva = 0x1FF19F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBCEEPAELL"; using Fn = Fn_LDBCEEPAELL; };
    ::System::UInt32 LDBCEEPAELL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_LDBCEEPAELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_LDBCEEPAELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFBNDCHFEF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IPFBNDCHFEF { static constexpr ::std::uintptr_t rva = 0x1FF19F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFBNDCHFEF"; using Fn = Fn_IPFBNDCHFEF; };
    ::System::Void IPFBNDCHFEF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_IPFBNDCHFEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_IPFBNDCHFEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCELPHIFMLI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JCELPHIFMLI { static constexpr ::std::uintptr_t rva = 0x1FF19F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCELPHIFMLI"; using Fn = Fn_JCELPHIFMLI; };
    ::Il2CppObject* JCELPHIFMLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_JCELPHIFMLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_JCELPHIFMLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF19F90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NLLLAAEJOBP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF1A090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NLLLAAEJOBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NLLLAAEJOBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NLLLAAEJOBP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF1A180u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF1A280u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF1A2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF1A3C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NLLLAAEJOBP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF1A4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NLLLAAEJOBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLLLAAEJOBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NLLLAAEJOBP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF1A4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLLAAEJOBP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLLAAEJOBP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLLLAAEJOBP) == 0x28, "NLLLAAEJOBP size mismatch");
static_assert(offsetof(NLLLAAEJOBP, DHHIJOGAOFI) == 0x10, "NLLLAAEJOBP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NLLLAAEJOBP, NKKDOHGLAFP) == 0x18, "NLLLAAEJOBP.NKKDOHGLAFP offset mismatch");
static_assert(offsetof(NLLLAAEJOBP, NAJINDCEHMM) == 0x20, "NLLLAAEJOBP.NAJINDCEHMM offset mismatch");
UNITYSDK_DIAG_POP
