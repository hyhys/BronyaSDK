#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILCKOEGMGHF_CTOR_OFFSET UNITYSDK_OFFSET(0x208881B0)
#define ILCKOEGMGHF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208881C0)
#define ILCKOEGMGHF_CCTOR_OFFSET UNITYSDK_OFFSET(0x208888C0)
#define ILCKOEGMGHF_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20888140)
#define ILCKOEGMGHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208881A0)
#define ILCKOEGMGHF_CLONE_OFFSET UNITYSDK_OFFSET(0x208881F0)
#define ILCKOEGMGHF_EOCPEBJNPGB_OFFSET UNITYSDK_OFFSET(0x20888260)
#define ILCKOEGMGHF_CJHDDIJGMCN_OFFSET UNITYSDK_OFFSET(0x20888270)
#define ILCKOEGMGHF_MIENJDHKKOF_OFFSET UNITYSDK_OFFSET(0x20888280)
#define ILCKOEGMGHF_CPMIGHNAELL_OFFSET UNITYSDK_OFFSET(0x20888290)
#define ILCKOEGMGHF_EQUALS_OFFSET UNITYSDK_OFFSET(0x208882A0)
#define ILCKOEGMGHF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208883B0)
#define ILCKOEGMGHF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20888480)
#define ILCKOEGMGHF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208884B0)
#define ILCKOEGMGHF_WRITETO_OFFSET UNITYSDK_OFFSET(0x20888510)
#define ILCKOEGMGHF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208885F0)
#define ILCKOEGMGHF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20888700)
#define ILCKOEGMGHF_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20888740)

namespace offsets {
struct ILCKOEGMGHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29178u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LHDAAABMHPL = 0x18u;
    static constexpr ::std::size_t kField_KIPJPMDOMPF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3A220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208881B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208881C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208888C0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20888140u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208881A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208881F0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EOCPEBJNPGB = 0x20888260u;
    static constexpr ::std::uintptr_t kRva_CJHDDIJGMCN = 0x20888270u;
    static constexpr ::std::uintptr_t kRva_MIENJDHKKOF = 0x20888280u;
    static constexpr ::std::uintptr_t kRva_CPMIGHNAELL = 0x20888290u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208882A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208883B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20888480u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208884B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20888510u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208885F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20888700u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20888740u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILCKOEGMGHF_TypeDefinitionIndex = 29178u;
#pragma pack(push, 1)
class ILCKOEGMGHF : public ::Il2CppObject {
public:
    using u_u_c = ::ILCKOEGMGHF__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LHDAAABMHPL; // 0x18
    ::System::UInt32 KIPJPMDOMPF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILCKOEGMGHF_TypeDefinitionIndex, 0x3A220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208881B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ILCKOEGMGHF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208881C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ILCKOEGMGHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILCKOEGMGHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208888C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20888140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208881A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ILCKOEGMGHF* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208881F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ILCKOEGMGHF* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILCKOEGMGHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ILCKOEGMGHF* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ILCKOEGMGHF*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EOCPEBJNPGB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EOCPEBJNPGB { static constexpr ::std::uintptr_t rva = 0x20888260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCPEBJNPGB"; using Fn = Fn_EOCPEBJNPGB; };
    ::System::UInt32 EOCPEBJNPGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_EOCPEBJNPGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_EOCPEBJNPGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHDDIJGMCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CJHDDIJGMCN { static constexpr ::std::uintptr_t rva = 0x20888270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHDDIJGMCN"; using Fn = Fn_CJHDDIJGMCN; };
    ::System::Void CJHDDIJGMCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_CJHDDIJGMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_CJHDDIJGMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIENJDHKKOF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MIENJDHKKOF { static constexpr ::std::uintptr_t rva = 0x20888280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIENJDHKKOF"; using Fn = Fn_MIENJDHKKOF; };
    ::System::UInt32 MIENJDHKKOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_MIENJDHKKOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_MIENJDHKKOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPMIGHNAELL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CPMIGHNAELL { static constexpr ::std::uintptr_t rva = 0x20888290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMIGHNAELL"; using Fn = Fn_CPMIGHNAELL; };
    ::System::Void CPMIGHNAELL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_CPMIGHNAELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_CPMIGHNAELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208882A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ILCKOEGMGHF*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208883B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ILCKOEGMGHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILCKOEGMGHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ILCKOEGMGHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20888480u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208884B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20888510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208885F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ILCKOEGMGHF*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20888700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ILCKOEGMGHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILCKOEGMGHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ILCKOEGMGHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20888740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILCKOEGMGHF_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILCKOEGMGHF_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILCKOEGMGHF) == 0x20, "ILCKOEGMGHF size mismatch");
static_assert(offsetof(ILCKOEGMGHF, DHHIJOGAOFI) == 0x10, "ILCKOEGMGHF.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ILCKOEGMGHF, LHDAAABMHPL) == 0x18, "ILCKOEGMGHF.LHDAAABMHPL offset mismatch");
static_assert(offsetof(ILCKOEGMGHF, KIPJPMDOMPF) == 0x1C, "ILCKOEGMGHF.KIPJPMDOMPF offset mismatch");
UNITYSDK_DIAG_POP
