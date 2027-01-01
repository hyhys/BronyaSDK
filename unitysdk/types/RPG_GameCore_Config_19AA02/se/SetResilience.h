#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResilienceEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETRESILIENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB79C30)
#define RPG_GAMECORE_SETRESILIENCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB79C00)
#define RPG_GAMECORE_SETRESILIENCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB79C40)

namespace RPG::GameCore {
namespace offsets {
struct SetResilience_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24572u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Resilience = 0x18u;
    static constexpr ::std::size_t kField_DoReset = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB79C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB79C00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB79C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetResilience_TypeDefinitionIndex = 24572u;
#pragma pack(push, 1)
class SetResilience : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ResilienceEnum Resilience; // 0x18
    ::System::Boolean DoReset; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB79C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETRESILIENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETRESILIENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetResilience**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB79C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetResilience** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETRESILIENCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetResilience**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETRESILIENCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetResilience*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB79C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetResilience* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETRESILIENCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetResilience*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETRESILIENCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetResilience) == 0x20, "SetResilience size mismatch");
static_assert(offsetof(SetResilience, Resilience) == 0x18, "SetResilience.Resilience offset mismatch");
static_assert(offsetof(SetResilience, DoReset) == 0x1C, "SetResilience.DoReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
