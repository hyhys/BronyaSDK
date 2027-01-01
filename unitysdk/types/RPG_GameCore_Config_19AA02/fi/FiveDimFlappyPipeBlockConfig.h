#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMFLAPPYPIPEBLOCKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75E5F0)
#define RPG_GAMECORE_FIVEDIMFLAPPYPIPEBLOCKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75E4C0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFlappyPipeBlockConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17509u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Difficulty = 0x10u;
    static constexpr ::std::size_t kField_Probability = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75E5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75E4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFlappyPipeBlockConfig_TypeDefinitionIndex = 17509u;
#pragma pack(push, 1)
class FiveDimFlappyPipeBlockConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Difficulty; // 0x10
    ::System::Single Probability; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLAPPYPIPEBLOCKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLAPPYPIPEBLOCKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFlappyPipeBlockConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFlappyPipeBlockConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLAPPYPIPEBLOCKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFlappyPipeBlockConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLAPPYPIPEBLOCKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFlappyPipeBlockConfig) == 0x18, "FiveDimFlappyPipeBlockConfig size mismatch");
static_assert(offsetof(FiveDimFlappyPipeBlockConfig, Difficulty) == 0x10, "FiveDimFlappyPipeBlockConfig.Difficulty offset mismatch");
static_assert(offsetof(FiveDimFlappyPipeBlockConfig, Probability) == 0x14, "FiveDimFlappyPipeBlockConfig.Probability offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
