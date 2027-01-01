#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayIconState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4BDD0)
#define RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4BD90)
#define RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4BDE0)

namespace RPG::GameCore {
namespace offsets {
struct SetActionBarRightDownMiniIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24368u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_IsShow = 0x28u;
    static constexpr ::std::size_t kField_IconState = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4BDD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4BD90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4BDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetActionBarRightDownMiniIcon_TypeDefinitionIndex = 24368u;
#pragma pack(push, 1)
class SetActionBarRightDownMiniIcon : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::Boolean IsShow; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::ActionDelayIconState IconState; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionBarRightDownMiniIcon**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetActionBarRightDownMiniIcon** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionBarRightDownMiniIcon**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionBarRightDownMiniIcon*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetActionBarRightDownMiniIcon* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetActionBarRightDownMiniIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETACTIONBARRIGHTDOWNMINIICON_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetActionBarRightDownMiniIcon) == 0x30, "SetActionBarRightDownMiniIcon size mismatch");
static_assert(offsetof(SetActionBarRightDownMiniIcon, TargetType) == 0x18, "SetActionBarRightDownMiniIcon.TargetType offset mismatch");
static_assert(offsetof(SetActionBarRightDownMiniIcon, IconPath) == 0x20, "SetActionBarRightDownMiniIcon.IconPath offset mismatch");
static_assert(offsetof(SetActionBarRightDownMiniIcon, IsShow) == 0x28, "SetActionBarRightDownMiniIcon.IsShow offset mismatch");
static_assert(offsetof(SetActionBarRightDownMiniIcon, IconState) == 0x2C, "SetActionBarRightDownMiniIcon.IconState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
