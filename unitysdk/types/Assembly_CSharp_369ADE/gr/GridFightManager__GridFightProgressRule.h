#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_CTOR_OFFSET UNITYSDK_OFFSET(0xFB565A0)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETREDIRECTINFO_OFFSET UNITYSDK_OFFSET(0xFB52920)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_REGISTERREDIRECT_OFFSET UNITYSDK_OFFSET(0xFB569A0)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETKILLPROGRESS_OFFSET UNITYSDK_OFFSET(0xFB57200)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xFB573A0)
#define RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETMONSTERTIE_OFFSET UNITYSDK_OFFSET(0xFB57320)

namespace RPG::GameCore {
namespace offsets {
struct GridFightManager__GridFightProgressRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58513u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PenaltyRuleConfigRow = 0x10u;
    static constexpr ::std::size_t kField_m_RedirectToSourceEntityMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB565A0u;
    static constexpr ::std::uintptr_t kRva_GetRedirectInfo = 0xFB52920u;
    static constexpr int kSlot_GetRedirectInfo = 6;
    static constexpr ::std::uintptr_t kRva_RegisterRedirect = 0xFB569A0u;
    static constexpr ::std::uintptr_t kRva_GetKillProgress = 0xFB57200u;
    static constexpr int kSlot_GetKillProgress = 4;
    static constexpr ::std::uintptr_t kRva_GetHPProgress = 0xFB573A0u;
    static constexpr int kSlot_GetHPProgress = 5;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterTie = 0xFB57320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightManager__GridFightProgressRule_TypeDefinitionIndex = 58513u;
#pragma pack(push, 1)
class GridFightManager__GridFightProgressRule : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightPenaltyRuleConfigRow* m_PenaltyRuleConfigRow; // 0x10
    ::Il2CppList<::HGANMGEOOCC*>* m_RedirectToSourceEntityMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightPenaltyRuleConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB565A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightPenaltyRuleConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightPenaltyRuleConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRedirectInfo = ::HGANMGEOOCC* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetRedirectInfo { static constexpr ::std::uintptr_t rva = 0xFB52920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRedirectInfo"; using Fn = Fn_GetRedirectInfo; };
    ::HGANMGEOOCC* GetRedirectInfo(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETREDIRECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGANMGEOOCC* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETREDIRECTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGANMGEOOCC* CallVirtual_GetRedirectInfo(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::HGANMGEOOCC*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RegisterRedirect = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RegisterRedirect { static constexpr ::std::uintptr_t rva = 0xFB569A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRedirect"; using Fn = Fn_RegisterRedirect; };
    ::System::Void RegisterRedirect(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_REGISTERREDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_REGISTERREDIRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKillProgress = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetKillProgress { static constexpr ::std::uintptr_t rva = 0xFB57200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetKillProgress"; using Fn = Fn_GetKillProgress; };
    ::System::UInt32 GetKillProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETKILLPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETKILLPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetKillProgress(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHPProgress = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetHPProgress { static constexpr ::std::uintptr_t rva = 0xFB573A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHPProgress"; using Fn = Fn_GetHPProgress; };
    ::System::UInt32 GetHPProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETHPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETHPPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetHPProgress(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_GetMonsterTie = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMonsterTie { static constexpr ::std::uintptr_t rva = 0xFB57320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMonsterTie"; using Fn = Fn_m_GetMonsterTie; };
    ::System::Int32 m_GetMonsterTie(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETMONSTERTIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_GRIDFIGHTPROGRESSRULE_GETMONSTERTIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightManager__GridFightProgressRule) == 0x20, "GridFightManager__GridFightProgressRule size mismatch");
static_assert(offsetof(GridFightManager__GridFightProgressRule, m_PenaltyRuleConfigRow) == 0x10, "GridFightManager__GridFightProgressRule.m_PenaltyRuleConfigRow offset mismatch");
static_assert(offsetof(GridFightManager__GridFightProgressRule, m_RedirectToSourceEntityMap) == 0x18, "GridFightManager__GridFightProgressRule.m_RedirectToSourceEntityMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
