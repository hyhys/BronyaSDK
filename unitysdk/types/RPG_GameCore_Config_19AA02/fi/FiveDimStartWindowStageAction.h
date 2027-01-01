#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77E820)
#define RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77E7F0)
#define RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77E830)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimStartWindowStageAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19503u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WindowControllerEntityID = 0x10u;
    static constexpr ::std::size_t kField_PuzzleID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77E820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77E7F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77E830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStartWindowStageAction_TypeDefinitionIndex = 19503u;
#pragma pack(push, 1)
class FiveDimStartWindowStageAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::UInt32 WindowControllerEntityID; // 0x10
    ::System::UInt32 PuzzleID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartWindowStageAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartWindowStageAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartWindowStageAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartWindowStageAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartWindowStageAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartWindowStageAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTWINDOWSTAGEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStartWindowStageAction) == 0x18, "FiveDimStartWindowStageAction size mismatch");
static_assert(offsetof(FiveDimStartWindowStageAction, WindowControllerEntityID) == 0x10, "FiveDimStartWindowStageAction.WindowControllerEntityID offset mismatch");
static_assert(offsetof(FiveDimStartWindowStageAction, PuzzleID) == 0x14, "FiveDimStartWindowStageAction.PuzzleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
