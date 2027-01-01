#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHANGEMONSTERHEADICON_CTOR_OFFSET UNITYSDK_OFFSET(0x1F627A30)
#define RPG_GAMECORE_CHANGEMONSTERHEADICON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F627A00)
#define RPG_GAMECORE_CHANGEMONSTERHEADICON_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F627A40)

namespace RPG::GameCore {
namespace offsets {
struct ChangeMonsterHeadIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24776u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IconFromTarget = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_RoundIconPath = 0x30u;
    static constexpr ::std::size_t kField_ManikinImagePath = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F627A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F627A00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F627A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeMonsterHeadIcon_TypeDefinitionIndex = 24776u;
#pragma pack(push, 1)
class ChangeMonsterHeadIcon : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* IconFromTarget; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::String* RoundIconPath; // 0x30
    ::System::String* ManikinImagePath; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F627A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEMONSTERHEADICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEMONSTERHEADICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMonsterHeadIcon**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F627A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeMonsterHeadIcon** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEMONSTERHEADICON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMonsterHeadIcon**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEMONSTERHEADICON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMonsterHeadIcon*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F627A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeMonsterHeadIcon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGEMONSTERHEADICON_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeMonsterHeadIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGEMONSTERHEADICON_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeMonsterHeadIcon) == 0x40, "ChangeMonsterHeadIcon size mismatch");
static_assert(offsetof(ChangeMonsterHeadIcon, TargetType) == 0x18, "ChangeMonsterHeadIcon.TargetType offset mismatch");
static_assert(offsetof(ChangeMonsterHeadIcon, IconFromTarget) == 0x20, "ChangeMonsterHeadIcon.IconFromTarget offset mismatch");
static_assert(offsetof(ChangeMonsterHeadIcon, IconPath) == 0x28, "ChangeMonsterHeadIcon.IconPath offset mismatch");
static_assert(offsetof(ChangeMonsterHeadIcon, RoundIconPath) == 0x30, "ChangeMonsterHeadIcon.RoundIconPath offset mismatch");
static_assert(offsetof(ChangeMonsterHeadIcon, ManikinImagePath) == 0x38, "ChangeMonsterHeadIcon.ManikinImagePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
