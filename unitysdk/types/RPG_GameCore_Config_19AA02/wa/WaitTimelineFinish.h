#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITTIMELINEFINISH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5FFA0)
#define RPG_GAMECORE_WAITTIMELINEFINISH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5FF70)
#define RPG_GAMECORE_WAITTIMELINEFINISH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5FFB0)

namespace RPG::GameCore {
namespace offsets {
struct WaitTimelineFinish_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24838u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimelineName = 0x18u;
    static constexpr ::std::size_t kField_TriggerBeforeFinish = 0x20u;
    static constexpr ::std::size_t kField_IgnoreWarning = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5FFA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5FF70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5FFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitTimelineFinish_TypeDefinitionIndex = 24838u;
#pragma pack(push, 1)
class WaitTimelineFinish : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TimelineName; // 0x18
    ::System::Boolean TriggerBeforeFinish; // 0x20
    ::System::Boolean IgnoreWarning; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTIMELINEFINISH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTIMELINEFINISH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTimelineFinish**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTimelineFinish** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTIMELINEFINISH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTimelineFinish**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTIMELINEFINISH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTimelineFinish*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTimelineFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTIMELINEFINISH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTimelineFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTIMELINEFINISH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitTimelineFinish) == 0x28, "WaitTimelineFinish size mismatch");
static_assert(offsetof(WaitTimelineFinish, TimelineName) == 0x18, "WaitTimelineFinish.TimelineName offset mismatch");
static_assert(offsetof(WaitTimelineFinish, TriggerBeforeFinish) == 0x20, "WaitTimelineFinish.TriggerBeforeFinish offset mismatch");
static_assert(offsetof(WaitTimelineFinish, IgnoreWarning) == 0x21, "WaitTimelineFinish.IgnoreWarning offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
