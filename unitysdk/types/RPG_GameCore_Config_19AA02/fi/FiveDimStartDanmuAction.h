#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimDanmuTrackAlignment.h"

#define RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77DD40)
#define RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77DD10)
#define RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77DD50)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimStartDanmuAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19484u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DanmuName = 0x10u;
    static constexpr ::std::size_t kField_EntityPreset = 0x18u;
    static constexpr ::std::size_t kField_TrackGroupID = 0x20u;
    static constexpr ::std::size_t kField_Speed = 0x24u;
    static constexpr ::std::size_t kField_Number = 0x28u;
    static constexpr ::std::size_t kField_IsRandomTrack = 0x2Cu;
    static constexpr ::std::size_t kField_IsFollowCamera = 0x2Du;
    static constexpr ::std::size_t kField_TrackAlignment = 0x30u;
    static constexpr ::std::size_t kField_BufferDistance = 0x34u;
    static constexpr ::std::size_t kField_IntervalMin = 0x38u;
    static constexpr ::std::size_t kField_IntervalMax = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77DD40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77DD10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77DD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStartDanmuAction_TypeDefinitionIndex = 19484u;
#pragma pack(push, 1)
class FiveDimStartDanmuAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* DanmuName; // 0x10
    ::System::String* EntityPreset; // 0x18
    ::System::UInt32 TrackGroupID; // 0x20
    ::System::Single Speed; // 0x24
    ::System::Int32 Number; // 0x28
    ::System::Boolean IsRandomTrack; // 0x2C
    ::System::Boolean IsFollowCamera; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::RPG::GameCore::FiveDimDanmuTrackAlignment TrackAlignment; // 0x30
    ::System::Single BufferDistance; // 0x34
    ::System::Single IntervalMin; // 0x38
    ::System::Single IntervalMax; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartDanmuAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartDanmuAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartDanmuAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartDanmuAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartDanmuAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartDanmuAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTDANMUACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStartDanmuAction) == 0x40, "FiveDimStartDanmuAction size mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, DanmuName) == 0x10, "FiveDimStartDanmuAction.DanmuName offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, EntityPreset) == 0x18, "FiveDimStartDanmuAction.EntityPreset offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, TrackGroupID) == 0x20, "FiveDimStartDanmuAction.TrackGroupID offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, Speed) == 0x24, "FiveDimStartDanmuAction.Speed offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, Number) == 0x28, "FiveDimStartDanmuAction.Number offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, IsRandomTrack) == 0x2C, "FiveDimStartDanmuAction.IsRandomTrack offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, IsFollowCamera) == 0x2D, "FiveDimStartDanmuAction.IsFollowCamera offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, TrackAlignment) == 0x30, "FiveDimStartDanmuAction.TrackAlignment offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, BufferDistance) == 0x34, "FiveDimStartDanmuAction.BufferDistance offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, IntervalMin) == 0x38, "FiveDimStartDanmuAction.IntervalMin offset mismatch");
static_assert(offsetof(FiveDimStartDanmuAction, IntervalMax) == 0x3C, "FiveDimStartDanmuAction.IntervalMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
