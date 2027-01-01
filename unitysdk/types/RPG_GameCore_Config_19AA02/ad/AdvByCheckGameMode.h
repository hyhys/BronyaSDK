#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ADVBYCHECKGAMEMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4395D0)
#define RPG_GAMECORE_ADVBYCHECKGAMEMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4395A0)
#define RPG_GAMECORE_ADVBYCHECKGAMEMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4395E0)
#define RPG_GAMECORE_ADVBYCHECKGAMEMODE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F439770)
#define RPG_GAMECORE_ADVBYCHECKGAMEMODE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F4397A0)

namespace RPG::GameCore {
namespace offsets {
struct AdvByCheckGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21763u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameModes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4395D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4395A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4395E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F439770u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F4397A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvByCheckGameMode_TypeDefinitionIndex = 21763u;
#pragma pack(push, 1)
class AdvByCheckGameMode : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::RPG::GameCore::AdvByCheckGameMode__u_u_O;
    ::Il2CppArray<::RPG::GameCore::GameModeType>* GameModes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4395D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKGAMEMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKGAMEMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckGameMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4395A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByCheckGameMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKGAMEMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckGameMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKGAMEMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckGameMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4395E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByCheckGameMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKGAMEMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKGAMEMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckGameMode**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F439770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByCheckGameMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKGAMEMODE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckGameMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKGAMEMODE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckGameMode*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F4397A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByCheckGameMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKGAMEMODE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKGAMEMODE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvByCheckGameMode) == 0x28, "AdvByCheckGameMode size mismatch");
static_assert(offsetof(AdvByCheckGameMode, GameModes) == 0x20, "AdvByCheckGameMode.GameModes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
