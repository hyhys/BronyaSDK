#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75E330)
#define RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75E1D0)
#define RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75E340)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFireEffectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19519u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnoreInitEvent = 0x10u;
    static constexpr ::std::size_t kField_SkipWhenCullByCamera = 0x11u;
    static constexpr ::std::size_t kField_FireParams = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75E330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75E1D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75E340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFireEffectAction_TypeDefinitionIndex = 19519u;
#pragma pack(push, 1)
class FiveDimFireEffectAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean IgnoreInitEvent; // 0x10
    ::System::Boolean SkipWhenCullByCamera; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::RPG::GameCore::LittleGameFireEffectParams* FireParams; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFireEffectAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFireEffectAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFireEffectAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFireEffectAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFireEffectAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFireEffectAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFIREEFFECTACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFireEffectAction) == 0x20, "FiveDimFireEffectAction size mismatch");
static_assert(offsetof(FiveDimFireEffectAction, IgnoreInitEvent) == 0x10, "FiveDimFireEffectAction.IgnoreInitEvent offset mismatch");
static_assert(offsetof(FiveDimFireEffectAction, SkipWhenCullByCamera) == 0x11, "FiveDimFireEffectAction.SkipWhenCullByCamera offset mismatch");
static_assert(offsetof(FiveDimFireEffectAction, FireParams) == 0x18, "FiveDimFireEffectAction.FireParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
