#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nk/NKLAEHJPIMN.h"

#define DIKBPKAKENO_CTOR_OFFSET UNITYSDK_OFFSET(0x2036AB30)
#define DIKBPKAKENO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2036AB40)
#define DIKBPKAKENO_CCTOR_OFFSET UNITYSDK_OFFSET(0x2036B240)
#define DIKBPKAKENO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2036AAF0)
#define DIKBPKAKENO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2036AB20)
#define DIKBPKAKENO_CLONE_OFFSET UNITYSDK_OFFSET(0x2036AB70)
#define DIKBPKAKENO_JBENBABCOGB_OFFSET UNITYSDK_OFFSET(0x2036ABC0)
#define DIKBPKAKENO_GAIKIHDIOBM_OFFSET UNITYSDK_OFFSET(0x2036ABD0)
#define DIKBPKAKENO_LGBGKFCDMIJ_OFFSET UNITYSDK_OFFSET(0x2036ABE0)
#define DIKBPKAKENO_HDAOMPLJEFF_OFFSET UNITYSDK_OFFSET(0x2036ABF0)
#define DIKBPKAKENO_EQUALS_OFFSET UNITYSDK_OFFSET(0x2036AC00)
#define DIKBPKAKENO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2036ACE0)
#define DIKBPKAKENO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2036ADB0)
#define DIKBPKAKENO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2036ADE0)
#define DIKBPKAKENO_WRITETO_OFFSET UNITYSDK_OFFSET(0x2036AE40)
#define DIKBPKAKENO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2036AF30)
#define DIKBPKAKENO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2036B080)
#define DIKBPKAKENO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2036B0C0)

namespace offsets {
struct DIKBPKAKENO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AFHHMCKLLAJ = 0x18u;
    static constexpr ::std::size_t kField_OLBJMPLIEAB = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1D0A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2036AB30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2036AB40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2036B240u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2036AAF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2036AB20u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2036AB70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JBENBABCOGB = 0x2036ABC0u;
    static constexpr ::std::uintptr_t kRva_GAIKIHDIOBM = 0x2036ABD0u;
    static constexpr ::std::uintptr_t kRva_LGBGKFCDMIJ = 0x2036ABE0u;
    static constexpr ::std::uintptr_t kRva_HDAOMPLJEFF = 0x2036ABF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2036AC00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2036ACE0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2036ADB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2036ADE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2036AE40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2036AF30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2036B080u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2036B0C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIKBPKAKENO_TypeDefinitionIndex = 35047u;
#pragma pack(push, 1)
class DIKBPKAKENO : public ::Il2CppObject {
public:
    using u_u_c = ::DIKBPKAKENO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::NKLAEHJPIMN AFHHMCKLLAJ; // 0x18
    ::System::UInt32 OLBJMPLIEAB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DIKBPKAKENO_TypeDefinitionIndex, 0x1D0A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2036AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2036AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DIKBPKAKENO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2036B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2036AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2036AB20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DIKBPKAKENO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2036AB70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DIKBPKAKENO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DIKBPKAKENO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DIKBPKAKENO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DIKBPKAKENO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JBENBABCOGB = ::NKLAEHJPIMN (*)(void*, const ::MethodInfo*);
    struct Hook_JBENBABCOGB { static constexpr ::std::uintptr_t rva = 0x2036ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBENBABCOGB"; using Fn = Fn_JBENBABCOGB; };
    ::NKLAEHJPIMN JBENBABCOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_JBENBABCOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NKLAEHJPIMN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_JBENBABCOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAIKIHDIOBM = ::System::Void (*)(void*, ::NKLAEHJPIMN, const ::MethodInfo*);
    struct Hook_GAIKIHDIOBM { static constexpr ::std::uintptr_t rva = 0x2036ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAIKIHDIOBM"; using Fn = Fn_GAIKIHDIOBM; };
    ::System::Void GAIKIHDIOBM(::NKLAEHJPIMN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_GAIKIHDIOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKLAEHJPIMN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_GAIKIHDIOBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGBGKFCDMIJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LGBGKFCDMIJ { static constexpr ::std::uintptr_t rva = 0x2036ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBGKFCDMIJ"; using Fn = Fn_LGBGKFCDMIJ; };
    ::System::UInt32 LGBGKFCDMIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_LGBGKFCDMIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_LGBGKFCDMIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDAOMPLJEFF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HDAOMPLJEFF { static constexpr ::std::uintptr_t rva = 0x2036ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAOMPLJEFF"; using Fn = Fn_HDAOMPLJEFF; };
    ::System::Void HDAOMPLJEFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_HDAOMPLJEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_HDAOMPLJEFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2036AC00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2036ACE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DIKBPKAKENO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DIKBPKAKENO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2036ADB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2036ADE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2036AE40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2036AF30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2036B080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DIKBPKAKENO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKBPKAKENO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DIKBPKAKENO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2036B0C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIKBPKAKENO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIKBPKAKENO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIKBPKAKENO) == 0x20, "DIKBPKAKENO size mismatch");
static_assert(offsetof(DIKBPKAKENO, DHHIJOGAOFI) == 0x10, "DIKBPKAKENO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DIKBPKAKENO, AFHHMCKLLAJ) == 0x18, "DIKBPKAKENO.AFHHMCKLLAJ offset mismatch");
static_assert(offsetof(DIKBPKAKENO, OLBJMPLIEAB) == 0x1C, "DIKBPKAKENO.OLBJMPLIEAB offset mismatch");
UNITYSDK_DIAG_POP
