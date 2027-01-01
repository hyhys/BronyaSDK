#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ELFTRIGGERSHOWUI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F70C600)
#define RPG_GAMECORE_ELFTRIGGERSHOWUI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F70C5D0)
#define RPG_GAMECORE_ELFTRIGGERSHOWUI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F70C610)

namespace RPG::GameCore {
namespace offsets {
struct ElfTriggerShowUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22775u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_RequireFinishSubMission = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F70C600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F70C5D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F70C610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfTriggerShowUI_TypeDefinitionIndex = 22775u;
#pragma pack(push, 1)
class ElfTriggerShowUI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Name; // 0x18
    ::System::UInt32 RequireFinishSubMission; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F70C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFTRIGGERSHOWUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFTRIGGERSHOWUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfTriggerShowUI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F70C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfTriggerShowUI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFTRIGGERSHOWUI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfTriggerShowUI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFTRIGGERSHOWUI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfTriggerShowUI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F70C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfTriggerShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFTRIGGERSHOWUI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfTriggerShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFTRIGGERSHOWUI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfTriggerShowUI) == 0x28, "ElfTriggerShowUI size mismatch");
static_assert(offsetof(ElfTriggerShowUI, Name) == 0x18, "ElfTriggerShowUI.Name offset mismatch");
static_assert(offsetof(ElfTriggerShowUI, RequireFinishSubMission) == 0x20, "ElfTriggerShowUI.RequireFinishSubMission offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
