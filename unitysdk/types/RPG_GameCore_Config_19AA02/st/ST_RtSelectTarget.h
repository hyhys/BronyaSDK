#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBattleSelectTargetStrategy.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_RTSELECTTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3BEC0)
#define RPG_GAMECORE_ST_RTSELECTTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3BE90)
#define RPG_GAMECORE_ST_RTSELECTTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3BED0)

namespace RPG::GameCore {
namespace offsets {
struct ST_RtSelectTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25184u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Strategy = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3BEC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3BE90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3BED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_RtSelectTarget_TypeDefinitionIndex = 25184u;
#pragma pack(push, 1)
class ST_RtSelectTarget : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::RtBattleSelectTargetStrategy Strategy; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTSELECTTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTSELECTTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_RtSelectTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTSELECTTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTSELECTTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_RtSelectTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_RTSELECTTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_RtSelectTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_RTSELECTTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_RtSelectTarget) == 0x20, "ST_RtSelectTarget size mismatch");
static_assert(offsetof(ST_RtSelectTarget, Strategy) == 0x18, "ST_RtSelectTarget.Strategy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
