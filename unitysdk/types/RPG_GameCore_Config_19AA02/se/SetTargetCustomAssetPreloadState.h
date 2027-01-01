#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7E440)
#define RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7E3D0)
#define RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7E490)

namespace RPG::GameCore {
namespace offsets {
struct SetTargetCustomAssetPreloadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23878u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_GroupName = 0x20u;
    static constexpr ::std::size_t kField_Preload = 0x28u;
    static constexpr ::std::size_t kField_PathList = 0x30u;
    static constexpr ::std::size_t kField_PreloadCount = 0x38u;
    static constexpr ::std::size_t kField_Immediately = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7E440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7E3D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7E490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetCustomAssetPreloadState_TypeDefinitionIndex = 23878u;
#pragma pack(push, 1)
class SetTargetCustomAssetPreloadState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* GroupName; // 0x20
    ::System::Boolean Preload; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::System::String*>* PathList; // 0x30
    ::System::Int32 PreloadCount; // 0x38
    ::System::Boolean Immediately; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetCustomAssetPreloadState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetCustomAssetPreloadState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetCustomAssetPreloadState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetCustomAssetPreloadState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetCustomAssetPreloadState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetCustomAssetPreloadState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETCUSTOMASSETPRELOADSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetCustomAssetPreloadState) == 0x40, "SetTargetCustomAssetPreloadState size mismatch");
static_assert(offsetof(SetTargetCustomAssetPreloadState, TargetType) == 0x18, "SetTargetCustomAssetPreloadState.TargetType offset mismatch");
static_assert(offsetof(SetTargetCustomAssetPreloadState, GroupName) == 0x20, "SetTargetCustomAssetPreloadState.GroupName offset mismatch");
static_assert(offsetof(SetTargetCustomAssetPreloadState, Preload) == 0x28, "SetTargetCustomAssetPreloadState.Preload offset mismatch");
static_assert(offsetof(SetTargetCustomAssetPreloadState, PathList) == 0x30, "SetTargetCustomAssetPreloadState.PathList offset mismatch");
static_assert(offsetof(SetTargetCustomAssetPreloadState, PreloadCount) == 0x38, "SetTargetCustomAssetPreloadState.PreloadCount offset mismatch");
static_assert(offsetof(SetTargetCustomAssetPreloadState, Immediately) == 0x3C, "SetTargetCustomAssetPreloadState.Immediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
