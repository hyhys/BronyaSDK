#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBCDDGKNICG_CTOR_OFFSET UNITYSDK_OFFSET(0x207FF900)
#define IBCDDGKNICG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207FF910)
#define IBCDDGKNICG_CCTOR_OFFSET UNITYSDK_OFFSET(0x208002E0)
#define IBCDDGKNICG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x207FF890)
#define IBCDDGKNICG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207FF8F0)
#define IBCDDGKNICG_CLONE_OFFSET UNITYSDK_OFFSET(0x207FF9A0)
#define IBCDDGKNICG_EEFHFCKLDFM_OFFSET UNITYSDK_OFFSET(0x207FFA70)
#define IBCDDGKNICG_PPIEACHMBDB_OFFSET UNITYSDK_OFFSET(0x207FFA80)
#define IBCDDGKNICG_KMKKLNLACKM_OFFSET UNITYSDK_OFFSET(0x207FFA90)
#define IBCDDGKNICG_EINDKLKFAJP_OFFSET UNITYSDK_OFFSET(0x207FFAA0)
#define IBCDDGKNICG_EQUALS_OFFSET UNITYSDK_OFFSET(0x207FFAB0)
#define IBCDDGKNICG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207FFC70)
#define IBCDDGKNICG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x207FFDF0)
#define IBCDDGKNICG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207FFE80)
#define IBCDDGKNICG_WRITETO_OFFSET UNITYSDK_OFFSET(0x207FFEE0)
#define IBCDDGKNICG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207FFFF0)
#define IBCDDGKNICG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20800050)
#define IBCDDGKNICG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20800110)

namespace offsets {
struct IBCDDGKNICG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33830u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKGEBKGKNJM = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BPBLFNEPPOK = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207FF900u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207FF910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208002E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x207FF890u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207FF8F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x207FF9A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EEFHFCKLDFM = 0x207FFA70u;
    static constexpr ::std::uintptr_t kRva_PPIEACHMBDB = 0x207FFA80u;
    static constexpr ::std::uintptr_t kRva_KMKKLNLACKM = 0x207FFA90u;
    static constexpr ::std::uintptr_t kRva_EINDKLKFAJP = 0x207FFAA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207FFAB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207FFC70u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x207FFDF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207FFE80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207FFEE0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207FFFF0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20800050u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20800110u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBCDDGKNICG_TypeDefinitionIndex = 33830u;
#pragma pack(push, 1)
class IBCDDGKNICG : public ::Il2CppObject {
public:
    using u_u_c = ::IBCDDGKNICG__u_u_c;
    ::GLNJKGOGKKL* AKGEBKGKNJM; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean BPBLFNEPPOK; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IBCDDGKNICG_TypeDefinitionIndex, 0x2A1A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207FF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IBCDDGKNICG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207FF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IBCDDGKNICG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCDDGKNICG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208002E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x207FF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207FF8F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IBCDDGKNICG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x207FF9A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IBCDDGKNICG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBCDDGKNICG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IBCDDGKNICG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IBCDDGKNICG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EEFHFCKLDFM = ::GLNJKGOGKKL* (*)(void*, const ::MethodInfo*);
    struct Hook_EEFHFCKLDFM { static constexpr ::std::uintptr_t rva = 0x207FFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFHFCKLDFM"; using Fn = Fn_EEFHFCKLDFM; };
    ::GLNJKGOGKKL* EEFHFCKLDFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_EEFHFCKLDFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLNJKGOGKKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_EEFHFCKLDFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPIEACHMBDB = ::System::Void (*)(void*, ::GLNJKGOGKKL*, const ::MethodInfo*);
    struct Hook_PPIEACHMBDB { static constexpr ::std::uintptr_t rva = 0x207FFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIEACHMBDB"; using Fn = Fn_PPIEACHMBDB; };
    ::System::Void PPIEACHMBDB(::GLNJKGOGKKL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_PPIEACHMBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLNJKGOGKKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_PPIEACHMBDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMKKLNLACKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KMKKLNLACKM { static constexpr ::std::uintptr_t rva = 0x207FFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKKLNLACKM"; using Fn = Fn_KMKKLNLACKM; };
    ::System::Boolean KMKKLNLACKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_KMKKLNLACKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_KMKKLNLACKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EINDKLKFAJP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EINDKLKFAJP { static constexpr ::std::uintptr_t rva = 0x207FFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINDKLKFAJP"; using Fn = Fn_EINDKLKFAJP; };
    ::System::Void EINDKLKFAJP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_EINDKLKFAJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_EINDKLKFAJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207FFAB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IBCDDGKNICG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207FFC70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IBCDDGKNICG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IBCDDGKNICG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IBCDDGKNICG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x207FFDF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207FFE80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207FFEE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207FFFF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IBCDDGKNICG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20800050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IBCDDGKNICG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBCDDGKNICG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IBCDDGKNICG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20800110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBCDDGKNICG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBCDDGKNICG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBCDDGKNICG) == 0x28, "IBCDDGKNICG size mismatch");
static_assert(offsetof(IBCDDGKNICG, AKGEBKGKNJM) == 0x10, "IBCDDGKNICG.AKGEBKGKNJM offset mismatch");
static_assert(offsetof(IBCDDGKNICG, DHHIJOGAOFI) == 0x18, "IBCDDGKNICG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IBCDDGKNICG, BPBLFNEPPOK) == 0x20, "IBCDDGKNICG.BPBLFNEPPOK offset mismatch");
UNITYSDK_DIAG_POP
