#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJHPPLHFNAB_CTOR_OFFSET UNITYSDK_OFFSET(0x2027CC00)
#define CJHPPLHFNAB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2027CC50)
#define CJHPPLHFNAB_CCTOR_OFFSET UNITYSDK_OFFSET(0x2027D790)
#define CJHPPLHFNAB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2027CBC0)
#define CJHPPLHFNAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2027CBF0)
#define CJHPPLHFNAB_CLONE_OFFSET UNITYSDK_OFFSET(0x2027CD80)
#define CJHPPLHFNAB_GCPALOPJPNA_OFFSET UNITYSDK_OFFSET(0x2027CDB0)
#define CJHPPLHFNAB_MFEGAEGIEKH_OFFSET UNITYSDK_OFFSET(0x2027CDC0)
#define CJHPPLHFNAB_DPKKENCCKIH_OFFSET UNITYSDK_OFFSET(0x2027CDD0)
#define CJHPPLHFNAB_EQUALS_OFFSET UNITYSDK_OFFSET(0x2027CDE0)
#define CJHPPLHFNAB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2027CFD0)
#define CJHPPLHFNAB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2027D1A0)
#define CJHPPLHFNAB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2027D240)
#define CJHPPLHFNAB_WRITETO_OFFSET UNITYSDK_OFFSET(0x2027D2A0)
#define CJHPPLHFNAB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2027D3B0)
#define CJHPPLHFNAB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2027D4A0)
#define CJHPPLHFNAB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2027D5B0)

namespace offsets {
struct CJHPPLHFNAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26714u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIMPNENAFLA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_OJMBFPGGMLH = 0x20u;
    static constexpr ::std::uint32_t kStatic_KEEMGAMANDF = 0x602A0u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x602A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2027CC00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2027CC50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2027D790u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2027CBC0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2027CBF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2027CD80u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GCPALOPJPNA = 0x2027CDB0u;
    static constexpr ::std::uintptr_t kRva_MFEGAEGIEKH = 0x2027CDC0u;
    static constexpr ::std::uintptr_t kRva_DPKKENCCKIH = 0x2027CDD0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2027CDE0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2027CFD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2027D1A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2027D240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2027D2A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2027D3B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2027D4A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2027D5B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJHPPLHFNAB_TypeDefinitionIndex = 26714u;
#pragma pack(push, 1)
class CJHPPLHFNAB : public ::Il2CppObject {
public:
    using u_u_c = ::CJHPPLHFNAB__u_u_c;
    ::EMLFDPFAPJP* EIMPNENAFLA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::Il2CppObject* OJMBFPGGMLH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_KEEMGAMANDF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CJHPPLHFNAB_TypeDefinitionIndex, 0x602A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CJHPPLHFNAB_TypeDefinitionIndex, 0x602A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2027CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CJHPPLHFNAB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2027CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CJHPPLHFNAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHPPLHFNAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2027D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2027CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2027CBF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CJHPPLHFNAB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2027CD80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CJHPPLHFNAB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJHPPLHFNAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CJHPPLHFNAB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CJHPPLHFNAB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GCPALOPJPNA = ::EMLFDPFAPJP* (*)(void*, const ::MethodInfo*);
    struct Hook_GCPALOPJPNA { static constexpr ::std::uintptr_t rva = 0x2027CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPALOPJPNA"; using Fn = Fn_GCPALOPJPNA; };
    ::EMLFDPFAPJP* GCPALOPJPNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_GCPALOPJPNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMLFDPFAPJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_GCPALOPJPNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFEGAEGIEKH = ::System::Void (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*);
    struct Hook_MFEGAEGIEKH { static constexpr ::std::uintptr_t rva = 0x2027CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFEGAEGIEKH"; using Fn = Fn_MFEGAEGIEKH; };
    ::System::Void MFEGAEGIEKH(::EMLFDPFAPJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_MFEGAEGIEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_MFEGAEGIEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPKKENCCKIH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DPKKENCCKIH { static constexpr ::std::uintptr_t rva = 0x2027CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKKENCCKIH"; using Fn = Fn_DPKKENCCKIH; };
    ::Il2CppObject* DPKKENCCKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_DPKKENCCKIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_DPKKENCCKIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2027CDE0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CJHPPLHFNAB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2027CFD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CJHPPLHFNAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CJHPPLHFNAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CJHPPLHFNAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2027D1A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2027D240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2027D2A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2027D3B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CJHPPLHFNAB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2027D4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CJHPPLHFNAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJHPPLHFNAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CJHPPLHFNAB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2027D5B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJHPPLHFNAB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJHPPLHFNAB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJHPPLHFNAB) == 0x28, "CJHPPLHFNAB size mismatch");
static_assert(offsetof(CJHPPLHFNAB, EIMPNENAFLA) == 0x10, "CJHPPLHFNAB.EIMPNENAFLA offset mismatch");
static_assert(offsetof(CJHPPLHFNAB, DHHIJOGAOFI) == 0x18, "CJHPPLHFNAB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CJHPPLHFNAB, OJMBFPGGMLH) == 0x20, "CJHPPLHFNAB.OJMBFPGGMLH offset mismatch");
UNITYSDK_DIAG_POP
