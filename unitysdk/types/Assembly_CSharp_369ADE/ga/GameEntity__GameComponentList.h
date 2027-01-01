#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEENTITY_GAMECOMPONENTLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xFB28870)

namespace RPG::GameCore {
namespace offsets {
struct GameEntity__GameComponentList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55845u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB28870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameEntity__GameComponentList_TypeDefinitionIndex = 55845u;
#pragma pack(push, 1)
class GameEntity__GameComponentList : public ::Il2CppList<::RPG::GameCore::GameComponentBase*> {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB28870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEENTITY_GAMECOMPONENTLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEENTITY_GAMECOMPONENTLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameEntity__GameComponentList) == 0x20, "GameEntity__GameComponentList size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
