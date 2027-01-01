#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INSERTBATTLEPERFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F875F40)
#define RPG_GAMECORE_INSERTBATTLEPERFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F875F10)
#define RPG_GAMECORE_INSERTBATTLEPERFORM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F875F50)

namespace RPG::GameCore {
namespace offsets {
struct InsertBattlePerform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24473u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattlePerformPath = 0x18u;
    static constexpr ::std::size_t kField_ForbidShowMainPageOnEnd = 0x20u;
    static constexpr ::std::size_t kField_ForbidFadeIn = 0x21u;
    static constexpr ::std::size_t kField_ForbidPlayMissionTalk = 0x22u;
    static constexpr ::std::size_t kField_ForbidShowUIPage = 0x23u;
    static constexpr ::std::size_t kField_OnPerformStart = 0x28u;
    static constexpr ::std::size_t kField_OnPerformFinish = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F875F40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F875F10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F875F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InsertBattlePerform_TypeDefinitionIndex = 24473u;
#pragma pack(push, 1)
class InsertBattlePerform : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BattlePerformPath; // 0x18
    ::System::Boolean ForbidShowMainPageOnEnd; // 0x20
    ::System::Boolean ForbidFadeIn; // 0x21
    ::System::Boolean ForbidPlayMissionTalk; // 0x22
    ::System::Boolean ForbidShowUIPage; // 0x23
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPerformStart; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPerformFinish; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F875F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INSERTBATTLEPERFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INSERTBATTLEPERFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InsertBattlePerform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F875F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InsertBattlePerform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INSERTBATTLEPERFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InsertBattlePerform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INSERTBATTLEPERFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InsertBattlePerform*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F875F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InsertBattlePerform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INSERTBATTLEPERFORM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InsertBattlePerform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INSERTBATTLEPERFORM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InsertBattlePerform) == 0x38, "InsertBattlePerform size mismatch");
static_assert(offsetof(InsertBattlePerform, BattlePerformPath) == 0x18, "InsertBattlePerform.BattlePerformPath offset mismatch");
static_assert(offsetof(InsertBattlePerform, ForbidShowMainPageOnEnd) == 0x20, "InsertBattlePerform.ForbidShowMainPageOnEnd offset mismatch");
static_assert(offsetof(InsertBattlePerform, ForbidFadeIn) == 0x21, "InsertBattlePerform.ForbidFadeIn offset mismatch");
static_assert(offsetof(InsertBattlePerform, ForbidPlayMissionTalk) == 0x22, "InsertBattlePerform.ForbidPlayMissionTalk offset mismatch");
static_assert(offsetof(InsertBattlePerform, ForbidShowUIPage) == 0x23, "InsertBattlePerform.ForbidShowUIPage offset mismatch");
static_assert(offsetof(InsertBattlePerform, OnPerformStart) == 0x28, "InsertBattlePerform.OnPerformStart offset mismatch");
static_assert(offsetof(InsertBattlePerform, OnPerformFinish) == 0x30, "InsertBattlePerform.OnPerformFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
