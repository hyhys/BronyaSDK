#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanType.h"

#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CTOR_OFFSET UNITYSDK_OFFSET(0xF2B2BE0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_PLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2B2980)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_INNERSETIDS_OFFSET UNITYSDK_OFFSET(0xF2B2990)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_OUTERSETIDS_OFFSET UNITYSDK_OFFSET(0xF2B29A0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CREATE_OFFSET UNITYSDK_OFFSET(0xF2B29B0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF2B2BF0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_TOPROTO_OFFSET UNITYSDK_OFFSET(0xF2B30A0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETPLANTYPE_OFFSET UNITYSDK_OFFSET(0xF2B2B90)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETPLANTYPE_OFFSET_2 UNITYSDK_OFFSET(0xF2B3250)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF2B32A0)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF2B3470)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0xF2B3310)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF2B3580)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF2B3630)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_HASHSETEQUALS_OFFSET UNITYSDK_OFFSET(0xF2B3510)
#define RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETHASHSETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF2B36B0)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct PinDataKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77803u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InnerSetIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OuterSetIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlanType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2B2BE0u;
    static constexpr ::std::uintptr_t kRva_get_PlanType = 0xF2B2980u;
    static constexpr ::std::uintptr_t kRva_get_InnerSetIDs = 0xF2B2990u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetIDs = 0xF2B29A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2B29B0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF2B2BF0u;
    static constexpr ::std::uintptr_t kRva_ToProto = 0xF2B30A0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlanType = 0xF2B2B90u;
    static constexpr ::std::uintptr_t kRva_m_GetPlanType_2 = 0xF2B3250u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF2B32A0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF2B3470u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF2B3310u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF2B3580u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF2B3630u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_HashSetEquals = 0xF2B3510u;
    static constexpr ::std::uintptr_t kRva_GetHashSetHashCode = 0xF2B36B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinDataKey_TypeDefinitionIndex = 77803u;
#pragma pack(push, 1)
class PinDataKey : public ::Il2CppObject {
public:
    ::Il2CppObject* m_InnerSetIDs_k_u_BackingField; // 0x10
    ::Il2CppObject* m_OuterSetIDs_k_u_BackingField; // 0x18
    ::RPG::Client::RelicSmartSuit::PlanType m_PlanType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2B2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicSmartSuit::PlanType a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::PlanType, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PlanType = ::RPG::Client::RelicSmartSuit::PlanType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanType { static constexpr ::std::uintptr_t rva = 0xF2B2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanType"; using Fn = Fn_get_PlanType; };
    ::RPG::Client::RelicSmartSuit::PlanType get_PlanType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_PLANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PlanType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_PLANTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InnerSetIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerSetIDs { static constexpr ::std::uintptr_t rva = 0xF2B2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerSetIDs"; using Fn = Fn_get_InnerSetIDs; };
    ::Il2CppObject* get_InnerSetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_INNERSETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_INNERSETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OuterSetIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetIDs { static constexpr ::std::uintptr_t rva = 0xF2B29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetIDs"; using Fn = Fn_get_OuterSetIDs; };
    ::Il2CppObject* get_OuterSetIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_OUTERSETIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GET_OUTERSETIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::PinDataKey* (*)(::ONFLANPGHHL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2B29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::PinDataKey* Create(::ONFLANPGHHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinDataKey* (*)(::ONFLANPGHHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RelicSmartSuit::PinDataKey* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF2B2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RelicSmartSuit::PinDataKey* Create_2(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PinDataKey* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToProto = ::ONFLANPGHHL* (*)(void*, const ::MethodInfo*);
    struct Hook_ToProto { static constexpr ::std::uintptr_t rva = 0xF2B30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToProto"; using Fn = Fn_ToProto; };
    ::ONFLANPGHHL* ToProto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_TOPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONFLANPGHHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_TOPROTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlanType = ::RPG::Client::RelicSmartSuit::PlanType (*)(::KCKJILIMNFF, const ::MethodInfo*);
    struct Hook_m_GetPlanType { static constexpr ::std::uintptr_t rva = 0xF2B2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlanType"; using Fn = Fn_m_GetPlanType; };
    static ::RPG::Client::RelicSmartSuit::PlanType m_GetPlanType(::KCKJILIMNFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETPLANTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::PlanType (*)(::KCKJILIMNFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETPLANTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetPlanType_2 = ::KCKJILIMNFF (*)(::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*);
    struct Hook_m_GetPlanType_2 { static constexpr ::std::uintptr_t rva = 0xF2B3250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlanType"; using Fn = Fn_m_GetPlanType_2; };
    static ::KCKJILIMNFF m_GetPlanType_2(::RPG::Client::RelicSmartSuit::PlanType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETPLANTYPE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KCKJILIMNFF (*)(::RPG::Client::RelicSmartSuit::PlanType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETPLANTYPE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::RelicSmartSuit::PinDataKey*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF2B32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::RelicSmartSuit::PinDataKey* a1, ::RPG::Client::RelicSmartSuit::PinDataKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicSmartSuit::PinDataKey*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::RelicSmartSuit::PinDataKey*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF2B3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::RelicSmartSuit::PinDataKey* a1, ::RPG::Client::RelicSmartSuit::PinDataKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RelicSmartSuit::PinDataKey*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF2B3310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::RelicSmartSuit::PinDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicSmartSuit::PinDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::RelicSmartSuit::PinDataKey* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF2B3580u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF2B3630u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_HashSetEquals = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HashSetEquals { static constexpr ::std::uintptr_t rva = 0xF2B3510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HashSetEquals"; using Fn = Fn_HashSetEquals; };
    static ::System::Boolean HashSetEquals(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_HASHSETEQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_HASHSETEQUALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashSetHashCode = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetHashSetHashCode { static constexpr ::std::uintptr_t rva = 0xF2B36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashSetHashCode"; using Fn = Fn_GetHashSetHashCode; };
    static ::System::Int32 GetHashSetHashCode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETHASHSETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_PINDATAKEY_GETHASHSETHASHCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinDataKey) == 0x28, "PinDataKey size mismatch");
static_assert(offsetof(PinDataKey, m_InnerSetIDs_k_u_BackingField) == 0x10, "PinDataKey.m_InnerSetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(PinDataKey, m_OuterSetIDs_k_u_BackingField) == 0x18, "PinDataKey.m_OuterSetIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(PinDataKey, m_PlanType_k_u_BackingField) == 0x20, "PinDataKey.m_PlanType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
