#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4F730)
#define RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB4F6A0)
#define RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB4F7A0)

namespace RPG::GameCore {
namespace offsets {
struct SetAvatarGlobalBuffState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23808u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffID = 0x18u;
    static constexpr ::std::size_t kField_IsActive = 0x1Cu;
    static constexpr ::std::size_t kField_LeftCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4F730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB4F6A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB4F7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetAvatarGlobalBuffState_TypeDefinitionIndex = 23808u;
#pragma pack(push, 1)
class SetAvatarGlobalBuffState : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 BuffID; // 0x18
    ::RPG::GameCore::BoolEx IsActive; // 0x1C
    ::RPG::GameCore::DynamicFloat* LeftCount; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAvatarGlobalBuffState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB4F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAvatarGlobalBuffState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAvatarGlobalBuffState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAvatarGlobalBuffState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB4F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetAvatarGlobalBuffState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetAvatarGlobalBuffState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETAVATARGLOBALBUFFSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetAvatarGlobalBuffState) == 0x28, "SetAvatarGlobalBuffState size mismatch");
static_assert(offsetof(SetAvatarGlobalBuffState, BuffID) == 0x18, "SetAvatarGlobalBuffState.BuffID offset mismatch");
static_assert(offsetof(SetAvatarGlobalBuffState, IsActive) == 0x1C, "SetAvatarGlobalBuffState.IsActive offset mismatch");
static_assert(offsetof(SetAvatarGlobalBuffState, LeftCount) == 0x20, "SetAvatarGlobalBuffState.LeftCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
