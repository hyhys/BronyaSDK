#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7DCB0)
#define RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7DC00)
#define RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7DD40)

namespace RPG::GameCore {
namespace offsets {
struct SetTargetAssetPreloadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23877u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Preload = 0x20u;
    static constexpr ::std::size_t kField_IsSync = 0x21u;
    static constexpr ::std::size_t kField_UnloadList = 0x28u;
    static constexpr ::std::size_t kField_LoadList = 0x30u;
    static constexpr ::std::size_t kField_TargetCount = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7DCB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7DC00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7DD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetAssetPreloadState_TypeDefinitionIndex = 23877u;
#pragma pack(push, 1)
class SetTargetAssetPreloadState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean Preload; // 0x20
    ::System::Boolean IsSync; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::Il2CppArray<::System::String*>* UnloadList; // 0x28
    ::Il2CppArray<::System::String*>* LoadList; // 0x30
    ::RPG::GameCore::DynamicFloat* TargetCount; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetAssetPreloadState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetAssetPreloadState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetAssetPreloadState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetAssetPreloadState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetAssetPreloadState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetAssetPreloadState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETASSETPRELOADSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetAssetPreloadState) == 0x40, "SetTargetAssetPreloadState size mismatch");
static_assert(offsetof(SetTargetAssetPreloadState, TargetType) == 0x18, "SetTargetAssetPreloadState.TargetType offset mismatch");
static_assert(offsetof(SetTargetAssetPreloadState, Preload) == 0x20, "SetTargetAssetPreloadState.Preload offset mismatch");
static_assert(offsetof(SetTargetAssetPreloadState, IsSync) == 0x21, "SetTargetAssetPreloadState.IsSync offset mismatch");
static_assert(offsetof(SetTargetAssetPreloadState, UnloadList) == 0x28, "SetTargetAssetPreloadState.UnloadList offset mismatch");
static_assert(offsetof(SetTargetAssetPreloadState, LoadList) == 0x30, "SetTargetAssetPreloadState.LoadList offset mismatch");
static_assert(offsetof(SetTargetAssetPreloadState, TargetCount) == 0x38, "SetTargetAssetPreloadState.TargetCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
