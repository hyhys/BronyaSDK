#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F482CA0)
#define RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F482CB0)
#define RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F482E60)

namespace RPG::GameCore {
namespace offsets {
struct AdventureFireProjectileBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21191u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OnProjectileHit = 0x20u;
    static constexpr ::std::size_t kField_OnProjectileLifetimeFinish = 0x28u;
    static constexpr ::std::size_t kField_WaitProjectileFinish = 0x30u;
    static constexpr ::std::size_t kField_MutexName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F482CA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F482CB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F482E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureFireProjectileBase_TypeDefinitionIndex = 21191u;
#pragma pack(push, 1)
class AdventureFireProjectileBase : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnProjectileHit; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnProjectileLifetimeFinish; // 0x28
    ::System::Boolean WaitProjectileFinish; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* MutexName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F482CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureFireProjectileBase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F482CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureFireProjectileBase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureFireProjectileBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureFireProjectileBase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F482E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureFireProjectileBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureFireProjectileBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREFIREPROJECTILEBASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureFireProjectileBase) == 0x40, "AdventureFireProjectileBase size mismatch");
static_assert(offsetof(AdventureFireProjectileBase, TargetType) == 0x18, "AdventureFireProjectileBase.TargetType offset mismatch");
static_assert(offsetof(AdventureFireProjectileBase, OnProjectileHit) == 0x20, "AdventureFireProjectileBase.OnProjectileHit offset mismatch");
static_assert(offsetof(AdventureFireProjectileBase, OnProjectileLifetimeFinish) == 0x28, "AdventureFireProjectileBase.OnProjectileLifetimeFinish offset mismatch");
static_assert(offsetof(AdventureFireProjectileBase, WaitProjectileFinish) == 0x30, "AdventureFireProjectileBase.WaitProjectileFinish offset mismatch");
static_assert(offsetof(AdventureFireProjectileBase, MutexName) == 0x38, "AdventureFireProjectileBase.MutexName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
