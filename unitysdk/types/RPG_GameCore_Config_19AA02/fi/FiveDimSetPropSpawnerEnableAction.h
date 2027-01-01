#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F779AB0)
#define RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F779A80)
#define RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F779AC0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetPropSpawnerEnableAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19452u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_DontDestroyMinion = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F779AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F779A80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F779AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetPropSpawnerEnableAction_TypeDefinitionIndex = 19452u;
#pragma pack(push, 1)
class FiveDimSetPropSpawnerEnableAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Enabled; // 0x10
    ::System::Boolean DontDestroyMinion; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F779AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPropSpawnerEnableAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F779A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetPropSpawnerEnableAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPropSpawnerEnableAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPropSpawnerEnableAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F779AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetPropSpawnerEnableAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPropSpawnerEnableAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPROPSPAWNERENABLEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetPropSpawnerEnableAction) == 0x18, "FiveDimSetPropSpawnerEnableAction size mismatch");
static_assert(offsetof(FiveDimSetPropSpawnerEnableAction, Enabled) == 0x10, "FiveDimSetPropSpawnerEnableAction.Enabled offset mismatch");
static_assert(offsetof(FiveDimSetPropSpawnerEnableAction, DontDestroyMinion) == 0x11, "FiveDimSetPropSpawnerEnableAction.DontDestroyMinion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
