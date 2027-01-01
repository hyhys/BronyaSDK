#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterHUDVisibleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB75650)
#define RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB75620)
#define RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB75660)

namespace RPG::GameCore {
namespace offsets {
struct SetMonsterHUDVisibleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23891u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChildPanelVisibleType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB75650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB75620u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB75660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMonsterHUDVisibleType_TypeDefinitionIndex = 23891u;
#pragma pack(push, 1)
class SetMonsterHUDVisibleType : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::MonsterHUDVisibleType ChildPanelVisibleType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB75650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHUDVisibleType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB75620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterHUDVisibleType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHUDVisibleType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHUDVisibleType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB75660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterHUDVisibleType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterHUDVisibleType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERHUDVISIBLETYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMonsterHUDVisibleType) == 0x28, "SetMonsterHUDVisibleType size mismatch");
static_assert(offsetof(SetMonsterHUDVisibleType, ChildPanelVisibleType) == 0x18, "SetMonsterHUDVisibleType.ChildPanelVisibleType offset mismatch");
static_assert(offsetof(SetMonsterHUDVisibleType, TargetType) == 0x20, "SetMonsterHUDVisibleType.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
