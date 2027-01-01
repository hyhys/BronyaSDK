#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePhase.h"

#define RPG_CLIENT_GAMEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B8460)
#define RPG_CLIENT_GAMEPHASE_GET_GAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xE3B8420)

namespace RPG::Client {
namespace offsets {
struct GamePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63668u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B8460u;
    static constexpr ::std::uintptr_t kRva_get_GameContext = 0xE3B8420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GamePhase_TypeDefinitionIndex = 63668u;
#pragma pack(push, 1)
class GamePhase : public ::RPG::Client::BasePhase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameContext = ::KGLLENLBNFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameContext { static constexpr ::std::uintptr_t rva = 0xE3B8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameContext"; using Fn = Fn_get_GameContext; };
    ::KGLLENLBNFD* get_GameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEPHASE_GET_GAMECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGLLENLBNFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEPHASE_GET_GAMECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GamePhase) == 0x18, "GamePhase size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
