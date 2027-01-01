#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWBONUSUIEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC32E70)
#define RPG_GAMECORE_SHOWBONUSUIEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC32E40)
#define RPG_GAMECORE_SHOWBONUSUIEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC32E80)

namespace RPG::GameCore {
namespace offsets {
struct ShowBonusUIEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24382u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_TitleTextID = 0x20u;
    static constexpr ::std::size_t kField_ImagePath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC32E70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC32E40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC32E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBonusUIEffect_TypeDefinitionIndex = 24382u;
#pragma pack(push, 1)
class ShowBonusUIEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UIPrefabPath; // 0x18
    ::RPG::Client::TextID TitleTextID; // 0x20
    ::System::String* ImagePath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC32E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBONUSUIEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBONUSUIEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBonusUIEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC32E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBonusUIEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBONUSUIEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBonusUIEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBONUSUIEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBonusUIEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC32E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBonusUIEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBONUSUIEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBonusUIEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBONUSUIEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBonusUIEffect) == 0x38, "ShowBonusUIEffect size mismatch");
static_assert(offsetof(ShowBonusUIEffect, UIPrefabPath) == 0x18, "ShowBonusUIEffect.UIPrefabPath offset mismatch");
static_assert(offsetof(ShowBonusUIEffect, TitleTextID) == 0x20, "ShowBonusUIEffect.TitleTextID offset mismatch");
static_assert(offsetof(ShowBonusUIEffect, ImagePath) == 0x30, "ShowBonusUIEffect.ImagePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
