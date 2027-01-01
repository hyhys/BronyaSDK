#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB88F0)
#define RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAB8830)
#define RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_IFDNIFBLLHB_OFFSET UNITYSDK_OFFSET(0x1FAB8900)

namespace RPG::GameCore {
namespace offsets {
struct RogueDialogueEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18710u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB88F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAB8830u;
    static constexpr ::std::uintptr_t kRva_IFDNIFBLLHB = 0x1FAB8900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDialogueEventConfig_TypeDefinitionIndex = 18710u;
#pragma pack(push, 1)
class RogueDialogueEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::RogueDialogueEventOptionConfig*>* OptionList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAB8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDialogueEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IFDNIFBLLHB = ::RPG::GameCore::RogueDialogueEventOptionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFDNIFBLLHB { static constexpr ::std::uintptr_t rva = 0x1FAB8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFDNIFBLLHB"; using Fn = Fn_IFDNIFBLLHB; };
    ::RPG::GameCore::RogueDialogueEventOptionConfig* IFDNIFBLLHB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_IFDNIFBLLHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDialogueEventOptionConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEEVENTCONFIG_IFDNIFBLLHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDialogueEventConfig) == 0x18, "RogueDialogueEventConfig size mismatch");
static_assert(offsetof(RogueDialogueEventConfig, OptionList) == 0x10, "RogueDialogueEventConfig.OptionList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
