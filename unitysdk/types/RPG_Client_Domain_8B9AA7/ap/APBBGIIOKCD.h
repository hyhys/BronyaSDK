#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftConstraintConditionPredicateType.h"

#define APBBGIIOKCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E504920)
#define APBBGIIOKCD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1E504900)
#define APBBGIIOKCD_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x1E504910)
#define APBBGIIOKCD_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0x1E504930)

namespace offsets {
struct APBBGIIOKCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43443u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E504920u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1E504900u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x1E504910u;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0x1E504930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APBBGIIOKCD_TypeDefinitionIndex = 43443u;
#pragma pack(push, 1)
class APBBGIIOKCD : public ::Il2CppObject {
public:
    ::System::Int32 m_Target_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType m_Type_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E504920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBBGIIOKCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBBGIIOKCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1E504900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBBGIIOKCD_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBBGIIOKCD_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x1E504910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::System::Int32 get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBBGIIOKCD_GET_TARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBBGIIOKCD_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJMAKDCNPDA = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0x1E504930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    ::System::Boolean DJMAKDCNPDA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBBGIIOKCD_DJMAKDCNPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBBGIIOKCD_DJMAKDCNPDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APBBGIIOKCD) == 0x18, "APBBGIIOKCD size mismatch");
static_assert(offsetof(APBBGIIOKCD, m_Target_k_u_BackingField) == 0x10, "APBBGIIOKCD.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(APBBGIIOKCD, m_Type_k_u_BackingField) == 0x14, "APBBGIIOKCD.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
