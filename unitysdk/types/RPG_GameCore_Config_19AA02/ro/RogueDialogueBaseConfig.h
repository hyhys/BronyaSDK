#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB8550)
#define RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAB83F0)
#define RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAB8560)

namespace RPG::GameCore {
namespace offsets {
struct RogueDialogueBaseConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18789u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialoguePath = 0x10u;
    static constexpr ::std::size_t kField_OptionPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB8550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAB83F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAB8560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDialogueBaseConfig_TypeDefinitionIndex = 18789u;
#pragma pack(push, 1)
class RogueDialogueBaseConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* DialoguePath; // 0x10
    ::System::String* OptionPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueBaseConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAB83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDialogueBaseConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueBaseConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueBaseConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAB8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDialogueBaseConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDialogueBaseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDIALOGUEBASECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDialogueBaseConfig) == 0x20, "RogueDialogueBaseConfig size mismatch");
static_assert(offsetof(RogueDialogueBaseConfig, DialoguePath) == 0x10, "RogueDialogueBaseConfig.DialoguePath offset mismatch");
static_assert(offsetof(RogueDialogueBaseConfig, OptionPath) == 0x18, "RogueDialogueBaseConfig.OptionPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
