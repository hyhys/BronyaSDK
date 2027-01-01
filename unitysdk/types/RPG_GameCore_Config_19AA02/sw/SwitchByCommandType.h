#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwitchCommandType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHBYCOMMANDTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC98B50)
#define RPG_GAMECORE_SWITCHBYCOMMANDTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC98AF0)
#define RPG_GAMECORE_SWITCHBYCOMMANDTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC98B90)

namespace RPG::GameCore {
namespace offsets {
struct SwitchByCommandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SwitchType = 0x20u;
    static constexpr ::std::size_t kField_SwitchOn = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC98B50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC98AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC98B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchByCommandType_TypeDefinitionIndex = 24774u;
#pragma pack(push, 1)
class SwitchByCommandType : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::SwitchCommandType SwitchType; // 0x20
    ::System::Boolean SwitchOn; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC98B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHBYCOMMANDTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHBYCOMMANDTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchByCommandType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC98AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchByCommandType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHBYCOMMANDTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchByCommandType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHBYCOMMANDTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchByCommandType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC98B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchByCommandType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHBYCOMMANDTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchByCommandType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHBYCOMMANDTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchByCommandType) == 0x28, "SwitchByCommandType size mismatch");
static_assert(offsetof(SwitchByCommandType, TargetType) == 0x18, "SwitchByCommandType.TargetType offset mismatch");
static_assert(offsetof(SwitchByCommandType, SwitchType) == 0x20, "SwitchByCommandType.SwitchType offset mismatch");
static_assert(offsetof(SwitchByCommandType, SwitchOn) == 0x24, "SwitchByCommandType.SwitchOn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
