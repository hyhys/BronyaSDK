#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7908B0)
#define RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F790860)
#define RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7908C0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelPlayZoomAndRotateCurveAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17553u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetDirectionIndex = 0x10u;
    static constexpr ::std::size_t kField_MaxRotateLoops = 0x14u;
    static constexpr ::std::size_t kField_FocusEntityID = 0x18u;
    static constexpr ::std::size_t kField_FocusAnchorName = 0x20u;
    static constexpr ::std::size_t kField_CurveName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7908B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F790860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7908C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelPlayZoomAndRotateCurveAction_TypeDefinitionIndex = 17553u;
#pragma pack(push, 1)
class FourRotateVoxelPlayZoomAndRotateCurveAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Int32 TargetDirectionIndex; // 0x10
    ::System::Int32 MaxRotateLoops; // 0x14
    ::System::Int32 FocusEntityID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* FocusAnchorName; // 0x20
    ::System::String* CurveName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7908B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayZoomAndRotateCurveAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F790860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelPlayZoomAndRotateCurveAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayZoomAndRotateCurveAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayZoomAndRotateCurveAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7908C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelPlayZoomAndRotateCurveAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelPlayZoomAndRotateCurveAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELPLAYZOOMANDROTATECURVEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelPlayZoomAndRotateCurveAction) == 0x30, "FourRotateVoxelPlayZoomAndRotateCurveAction size mismatch");
static_assert(offsetof(FourRotateVoxelPlayZoomAndRotateCurveAction, TargetDirectionIndex) == 0x10, "FourRotateVoxelPlayZoomAndRotateCurveAction.TargetDirectionIndex offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayZoomAndRotateCurveAction, MaxRotateLoops) == 0x14, "FourRotateVoxelPlayZoomAndRotateCurveAction.MaxRotateLoops offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayZoomAndRotateCurveAction, FocusEntityID) == 0x18, "FourRotateVoxelPlayZoomAndRotateCurveAction.FocusEntityID offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayZoomAndRotateCurveAction, FocusAnchorName) == 0x20, "FourRotateVoxelPlayZoomAndRotateCurveAction.FocusAnchorName offset mismatch");
static_assert(offsetof(FourRotateVoxelPlayZoomAndRotateCurveAction, CurveName) == 0x28, "FourRotateVoxelPlayZoomAndRotateCurveAction.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
