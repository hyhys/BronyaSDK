#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STOPAIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7E7F0)
#define RPG_GAMECORE_STOPAIM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7E7B0)
#define RPG_GAMECORE_STOPAIM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC7E800)

namespace RPG::GameCore {
namespace offsets {
struct StopAim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23462u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AimerName = 0x18u;
    static constexpr ::std::size_t kField_TransitTime = 0x20u;
    static constexpr ::std::size_t kField_IsEffect = 0x24u;
    static constexpr ::std::size_t kField_EffectPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7E7F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7E7B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC7E800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StopAim_TypeDefinitionIndex = 23462u;
#pragma pack(push, 1)
class StopAim : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AimerName; // 0x18
    ::System::Single TransitTime; // 0x20
    ::System::Boolean IsEffect; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::String* EffectPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAim**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopAim** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPAIM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAim**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPAIM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAim*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC7E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopAim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPAIM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPAIM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StopAim) == 0x30, "StopAim size mismatch");
static_assert(offsetof(StopAim, AimerName) == 0x18, "StopAim.AimerName offset mismatch");
static_assert(offsetof(StopAim, TransitTime) == 0x20, "StopAim.TransitTime offset mismatch");
static_assert(offsetof(StopAim, IsEffect) == 0x24, "StopAim.IsEffect offset mismatch");
static_assert(offsetof(StopAim, EffectPath) == 0x28, "StopAim.EffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
