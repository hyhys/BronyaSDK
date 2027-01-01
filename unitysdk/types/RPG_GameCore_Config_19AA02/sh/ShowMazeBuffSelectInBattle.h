#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3AC50)
#define RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3AC20)
#define RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3AC60)

namespace RPG::GameCore {
namespace offsets {
struct ShowMazeBuffSelectInBattle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23568u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MazeBuffIDList = 0x18u;
    static constexpr ::std::size_t kField_OnSelect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3AC50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3AC20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3AC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowMazeBuffSelectInBattle_TypeDefinitionIndex = 23568u;
#pragma pack(push, 1)
class ShowMazeBuffSelectInBattle : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* MazeBuffIDList; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSelect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowMazeBuffSelectInBattle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowMazeBuffSelectInBattle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowMazeBuffSelectInBattle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowMazeBuffSelectInBattle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowMazeBuffSelectInBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowMazeBuffSelectInBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWMAZEBUFFSELECTINBATTLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowMazeBuffSelectInBattle) == 0x28, "ShowMazeBuffSelectInBattle size mismatch");
static_assert(offsetof(ShowMazeBuffSelectInBattle, MazeBuffIDList) == 0x18, "ShowMazeBuffSelectInBattle.MazeBuffIDList offset mismatch");
static_assert(offsetof(ShowMazeBuffSelectInBattle, OnSelect) == 0x20, "ShowMazeBuffSelectInBattle.OnSelect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
