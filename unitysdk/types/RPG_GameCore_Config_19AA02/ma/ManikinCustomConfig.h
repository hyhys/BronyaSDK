#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MANIKINCUSTOMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8ED130)
#define RPG_GAMECORE_MANIKINCUSTOMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8ECF80)

namespace RPG::GameCore {
namespace offsets {
struct ManikinCustomConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18263u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Positions = 0x10u;
    static constexpr ::std::size_t kField_Pitch = 0x18u;
    static constexpr ::std::size_t kField_MaxRotationX = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8ED130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8ECF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManikinCustomConfig_TypeDefinitionIndex = 18263u;
#pragma pack(push, 1)
class ManikinCustomConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::MVector3>* Positions; // 0x10
    ::System::Single Pitch; // 0x18
    ::System::Single MaxRotationX; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8ED130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINCUSTOMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINCUSTOMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinCustomConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8ECF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManikinCustomConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANIKINCUSTOMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManikinCustomConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANIKINCUSTOMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManikinCustomConfig) == 0x20, "ManikinCustomConfig size mismatch");
static_assert(offsetof(ManikinCustomConfig, Positions) == 0x10, "ManikinCustomConfig.Positions offset mismatch");
static_assert(offsetof(ManikinCustomConfig, Pitch) == 0x18, "ManikinCustomConfig.Pitch offset mismatch");
static_assert(offsetof(ManikinCustomConfig, MaxRotationX) == 0x1C, "ManikinCustomConfig.MaxRotationX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
