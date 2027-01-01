#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F50E9E0)
#define RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F50E830)
#define RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F50E9F0)

namespace RPG::GameCore {
namespace offsets {
struct BaseScrollGameBlockConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PresetName = 0x10u;
    static constexpr ::std::size_t kField_BlockLength = 0x18u;
    static constexpr ::std::size_t kField_Probability = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F50E9E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F50E830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F50E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseScrollGameBlockConfig_TypeDefinitionIndex = 19588u;
#pragma pack(push, 1)
class BaseScrollGameBlockConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PresetName; // 0x10
    ::System::Single BlockLength; // 0x18
    ::System::Single Probability; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F50E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameBlockConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F50E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseScrollGameBlockConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameBlockConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameBlockConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F50E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BaseScrollGameBlockConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BaseScrollGameBlockConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASESCROLLGAMEBLOCKCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseScrollGameBlockConfig) == 0x20, "BaseScrollGameBlockConfig size mismatch");
static_assert(offsetof(BaseScrollGameBlockConfig, PresetName) == 0x10, "BaseScrollGameBlockConfig.PresetName offset mismatch");
static_assert(offsetof(BaseScrollGameBlockConfig, BlockLength) == 0x18, "BaseScrollGameBlockConfig.BlockLength offset mismatch");
static_assert(offsetof(BaseScrollGameBlockConfig, Probability) == 0x1C, "BaseScrollGameBlockConfig.Probability offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
