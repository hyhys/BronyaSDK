#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBattleMoveStopType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3B840)
#define RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3B810)
#define RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3B850)

namespace RPG::GameCore {
namespace offsets {
struct ST_RtMain_MoveToTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25185u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_StopType = 0x20u;
    static constexpr ::std::size_t kField_StopDistance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3B840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3B810u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3B850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_RtMain_MoveToTarget_TypeDefinitionIndex = 25185u;
#pragma pack(push, 1)
class ST_RtMain_MoveToTarget : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::RtBattleMoveStopType StopType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* StopDistance; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtMain_MoveToTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_RtMain_MoveToTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtMain_MoveToTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtMain_MoveToTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_RtMain_MoveToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtMain_MoveToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTMAIN_MOVETOTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_RtMain_MoveToTarget) == 0x30, "ST_RtMain_MoveToTarget size mismatch");
static_assert(offsetof(ST_RtMain_MoveToTarget, TargetType) == 0x18, "ST_RtMain_MoveToTarget.TargetType offset mismatch");
static_assert(offsetof(ST_RtMain_MoveToTarget, StopType) == 0x20, "ST_RtMain_MoveToTarget.StopType offset mismatch");
static_assert(offsetof(ST_RtMain_MoveToTarget, StopDistance) == 0x28, "ST_RtMain_MoveToTarget.StopDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
