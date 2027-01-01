#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B8450)
#define RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7B8420)
#define RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7B8460)

namespace RPG::GameCore {
namespace offsets {
struct GetGapSecondsForSyncWithBgm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23907u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SecondsPerBeat = 0x18u;
    static constexpr ::std::size_t kField_MaxGapTime = 0x20u;
    static constexpr ::std::size_t kField_TimeToSyncBeat = 0x28u;
    static constexpr ::std::size_t kField_DVContextScope = 0x30u;
    static constexpr ::std::size_t kField_StateDelayDynamicKey = 0x38u;
    static constexpr ::std::size_t kField_GapTimeDynamicKey = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B8450u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7B8420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7B8460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetGapSecondsForSyncWithBgm_TypeDefinitionIndex = 23907u;
#pragma pack(push, 1)
class GetGapSecondsForSyncWithBgm : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FixPoint SecondsPerBeat; // 0x18
    ::RPG::GameCore::FixPoint MaxGapTime; // 0x20
    ::RPG::GameCore::FixPoint TimeToSyncBeat; // 0x28
    ::RPG::GameCore::DynamicValueContextScope DVContextScope; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* StateDelayDynamicKey; // 0x38
    ::System::String* GapTimeDynamicKey; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetGapSecondsForSyncWithBgm**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7B8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GetGapSecondsForSyncWithBgm** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetGapSecondsForSyncWithBgm**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetGapSecondsForSyncWithBgm*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7B8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GetGapSecondsForSyncWithBgm* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GetGapSecondsForSyncWithBgm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GETGAPSECONDSFORSYNCWITHBGM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetGapSecondsForSyncWithBgm) == 0x48, "GetGapSecondsForSyncWithBgm size mismatch");
static_assert(offsetof(GetGapSecondsForSyncWithBgm, SecondsPerBeat) == 0x18, "GetGapSecondsForSyncWithBgm.SecondsPerBeat offset mismatch");
static_assert(offsetof(GetGapSecondsForSyncWithBgm, MaxGapTime) == 0x20, "GetGapSecondsForSyncWithBgm.MaxGapTime offset mismatch");
static_assert(offsetof(GetGapSecondsForSyncWithBgm, TimeToSyncBeat) == 0x28, "GetGapSecondsForSyncWithBgm.TimeToSyncBeat offset mismatch");
static_assert(offsetof(GetGapSecondsForSyncWithBgm, DVContextScope) == 0x30, "GetGapSecondsForSyncWithBgm.DVContextScope offset mismatch");
static_assert(offsetof(GetGapSecondsForSyncWithBgm, StateDelayDynamicKey) == 0x38, "GetGapSecondsForSyncWithBgm.StateDelayDynamicKey offset mismatch");
static_assert(offsetof(GetGapSecondsForSyncWithBgm, GapTimeDynamicKey) == 0x40, "GetGapSecondsForSyncWithBgm.GapTimeDynamicKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
