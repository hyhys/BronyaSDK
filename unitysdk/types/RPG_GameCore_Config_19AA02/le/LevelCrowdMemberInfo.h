#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ec/ECrowdLookAtMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNPCUseAnimationType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELCROWDMEMBERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F894D60)
#define RPG_GAMECORE_LEVELCROWDMEMBERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F894740)

namespace RPG::GameCore {
namespace offsets {
struct LevelCrowdMemberInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18066u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Identity = 0x10u;
    static constexpr ::std::size_t kField_FeatureID = 0x18u;
    static constexpr ::std::size_t kField_AssemNPCID = 0x20u;
    static constexpr ::std::size_t kField_DefaultState = 0x28u;
    static constexpr ::std::size_t kField_UniqueName = 0x30u;
    static constexpr ::std::size_t kField_LookAtMode = 0x38u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x40u;
    static constexpr ::std::size_t kField_LookAtAnchor = 0x48u;
    static constexpr ::std::size_t kField_LookAtPosition = 0x50u;
    static constexpr ::std::size_t kField_LocalPosition = 0x58u;
    static constexpr ::std::size_t kField_LocalRotationX = 0x64u;
    static constexpr ::std::size_t kField_LocalRotationY = 0x68u;
    static constexpr ::std::size_t kField_LocalRotationZ = 0x6Cu;
    static constexpr ::std::size_t kField_PossessionConfig = 0x70u;
    static constexpr ::std::size_t kField_AdditivePossessionInfos = 0x78u;
    static constexpr ::std::size_t kField_DefaultAnimationType = 0x80u;
    static constexpr ::std::size_t kField_DefaultIdleFreeStyleMotionID = 0x84u;
    static constexpr ::std::size_t kField_DefaultFreeStyleGraph = 0x88u;
    static constexpr ::std::size_t kField_EnableExtendLayerFreeStyle = 0x90u;
    static constexpr ::std::size_t kField_ExtendLayerFreeStyleLayerName = 0x98u;
    static constexpr ::std::size_t kField_ExtendLayerFreeStyleMotionID = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F894D60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F894740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCrowdMemberInfo_TypeDefinitionIndex = 18066u;
#pragma pack(push, 1)
class LevelCrowdMemberInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Identity; // 0x10
    ::System::String* FeatureID; // 0x18
    ::System::String* AssemNPCID; // 0x20
    ::System::String* DefaultState; // 0x28
    ::System::String* UniqueName; // 0x30
    ::RPG::GameCore::ECrowdLookAtMode LookAtMode; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* LookAtTarget; // 0x40
    ::RPG::GameCore::LevelLookAtAnchorInfo* LookAtAnchor; // 0x48
    ::RPG::GameCore::LevelLookAtPositionInfo* LookAtPosition; // 0x50
    ::RPG::MVector3 LocalPosition; // 0x58
    ::System::Single LocalRotationX; // 0x64
    ::System::Single LocalRotationY; // 0x68
    ::System::Single LocalRotationZ; // 0x6C
    ::RPG::GameCore::LevelNPCPossessionInfo* PossessionConfig; // 0x70
    ::Il2CppArray<::RPG::GameCore::LevelNPCPossessionInfo*>* AdditivePossessionInfos; // 0x78
    ::RPG::GameCore::LevelNPCUseAnimationType DefaultAnimationType; // 0x80
    ::System::UInt32 DefaultIdleFreeStyleMotionID; // 0x84
    ::System::String* DefaultFreeStyleGraph; // 0x88
    ::System::Boolean EnableExtendLayerFreeStyle; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::System::String* ExtendLayerFreeStyleLayerName; // 0x98
    ::System::UInt32 ExtendLayerFreeStyleMotionID; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F894D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCROWDMEMBERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCROWDMEMBERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCrowdMemberInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F894740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelCrowdMemberInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCROWDMEMBERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCrowdMemberInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCROWDMEMBERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCrowdMemberInfo) == 0xA8, "LevelCrowdMemberInfo size mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, Identity) == 0x10, "LevelCrowdMemberInfo.Identity offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, FeatureID) == 0x18, "LevelCrowdMemberInfo.FeatureID offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, AssemNPCID) == 0x20, "LevelCrowdMemberInfo.AssemNPCID offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, DefaultState) == 0x28, "LevelCrowdMemberInfo.DefaultState offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, UniqueName) == 0x30, "LevelCrowdMemberInfo.UniqueName offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LookAtMode) == 0x38, "LevelCrowdMemberInfo.LookAtMode offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LookAtTarget) == 0x40, "LevelCrowdMemberInfo.LookAtTarget offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LookAtAnchor) == 0x48, "LevelCrowdMemberInfo.LookAtAnchor offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LookAtPosition) == 0x50, "LevelCrowdMemberInfo.LookAtPosition offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LocalPosition) == 0x58, "LevelCrowdMemberInfo.LocalPosition offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LocalRotationX) == 0x64, "LevelCrowdMemberInfo.LocalRotationX offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LocalRotationY) == 0x68, "LevelCrowdMemberInfo.LocalRotationY offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, LocalRotationZ) == 0x6C, "LevelCrowdMemberInfo.LocalRotationZ offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, PossessionConfig) == 0x70, "LevelCrowdMemberInfo.PossessionConfig offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, AdditivePossessionInfos) == 0x78, "LevelCrowdMemberInfo.AdditivePossessionInfos offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, DefaultAnimationType) == 0x80, "LevelCrowdMemberInfo.DefaultAnimationType offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, DefaultIdleFreeStyleMotionID) == 0x84, "LevelCrowdMemberInfo.DefaultIdleFreeStyleMotionID offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, DefaultFreeStyleGraph) == 0x88, "LevelCrowdMemberInfo.DefaultFreeStyleGraph offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, EnableExtendLayerFreeStyle) == 0x90, "LevelCrowdMemberInfo.EnableExtendLayerFreeStyle offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, ExtendLayerFreeStyleLayerName) == 0x98, "LevelCrowdMemberInfo.ExtendLayerFreeStyleLayerName offset mismatch");
static_assert(offsetof(LevelCrowdMemberInfo, ExtendLayerFreeStyleMotionID) == 0xA0, "LevelCrowdMemberInfo.ExtendLayerFreeStyleMotionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
