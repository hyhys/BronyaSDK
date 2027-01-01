#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB80E00)
#define RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB80DD0)
#define RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB80E10)

namespace RPG::GameCore {
namespace offsets {
struct SetTimeRewindAttachPointVisible_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21659u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_AttachPointName = 0x20u;
    static constexpr ::std::size_t kField_TransitionTime = 0x28u;
    static constexpr ::std::size_t kField_Visible = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB80E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB80DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB80E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTimeRewindAttachPointVisible_TypeDefinitionIndex = 21659u;
#pragma pack(push, 1)
class SetTimeRewindAttachPointVisible : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::RPG::GameCore::DynamicString* AttachPointName; // 0x20
    ::System::Single TransitionTime; // 0x28
    ::System::Boolean Visible; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB80E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindAttachPointVisible**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB80DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTimeRewindAttachPointVisible** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindAttachPointVisible**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindAttachPointVisible*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB80E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTimeRewindAttachPointVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTimeRewindAttachPointVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTIMEREWINDATTACHPOINTVISIBLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTimeRewindAttachPointVisible) == 0x30, "SetTimeRewindAttachPointVisible size mismatch");
static_assert(offsetof(SetTimeRewindAttachPointVisible, Target) == 0x18, "SetTimeRewindAttachPointVisible.Target offset mismatch");
static_assert(offsetof(SetTimeRewindAttachPointVisible, AttachPointName) == 0x20, "SetTimeRewindAttachPointVisible.AttachPointName offset mismatch");
static_assert(offsetof(SetTimeRewindAttachPointVisible, TransitionTime) == 0x28, "SetTimeRewindAttachPointVisible.TransitionTime offset mismatch");
static_assert(offsetof(SetTimeRewindAttachPointVisible, Visible) == 0x2C, "SetTimeRewindAttachPointVisible.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
