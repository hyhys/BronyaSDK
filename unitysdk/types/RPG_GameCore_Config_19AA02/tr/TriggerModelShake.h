#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TRIGGERMODELSHAKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD13270)
#define RPG_GAMECORE_TRIGGERMODELSHAKE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD13200)
#define RPG_GAMECORE_TRIGGERMODELSHAKE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD132C0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerModelShake_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23510u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Amplitude = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::size_t kField_CurveName = 0x28u;
    static constexpr ::std::size_t kField_Direction = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD13270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD13200u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD132C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerModelShake_TypeDefinitionIndex = 23510u;
#pragma pack(push, 1)
class TriggerModelShake : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single Amplitude; // 0x20
    ::System::Single Duration; // 0x24
    ::System::String* CurveName; // 0x28
    ::RPG::MVector3 Direction; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD13270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMODELSHAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMODELSHAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModelShake**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD13200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerModelShake** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMODELSHAKE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModelShake**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMODELSHAKE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModelShake*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD132C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerModelShake* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMODELSHAKE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModelShake*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMODELSHAKE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerModelShake) == 0x40, "TriggerModelShake size mismatch");
static_assert(offsetof(TriggerModelShake, TargetType) == 0x18, "TriggerModelShake.TargetType offset mismatch");
static_assert(offsetof(TriggerModelShake, Amplitude) == 0x20, "TriggerModelShake.Amplitude offset mismatch");
static_assert(offsetof(TriggerModelShake, Duration) == 0x24, "TriggerModelShake.Duration offset mismatch");
static_assert(offsetof(TriggerModelShake, CurveName) == 0x28, "TriggerModelShake.CurveName offset mismatch");
static_assert(offsetof(TriggerModelShake, Direction) == 0x30, "TriggerModelShake.Direction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
