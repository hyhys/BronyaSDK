#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NullableBool.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E9DC0)
#define RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E9D90)
#define RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E9DD0)

namespace RPG::GameCore {
namespace offsets {
struct DisableHeadLookAtOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24574u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_State = 0x20u;
    static constexpr ::std::size_t kField_DisableRootYawMapping = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E9DC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E9D90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E9DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisableHeadLookAtOverride_TypeDefinitionIndex = 24574u;
#pragma pack(push, 1)
class DisableHeadLookAtOverride : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::NullableBool State; // 0x20
    ::System::Boolean DisableRootYawMapping; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DisableHeadLookAtOverride**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DisableHeadLookAtOverride** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DisableHeadLookAtOverride**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DisableHeadLookAtOverride*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DisableHeadLookAtOverride* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DisableHeadLookAtOverride*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DISABLEHEADLOOKATOVERRIDE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisableHeadLookAtOverride) == 0x28, "DisableHeadLookAtOverride size mismatch");
static_assert(offsetof(DisableHeadLookAtOverride, TargetType) == 0x18, "DisableHeadLookAtOverride.TargetType offset mismatch");
static_assert(offsetof(DisableHeadLookAtOverride, State) == 0x20, "DisableHeadLookAtOverride.State offset mismatch");
static_assert(offsetof(DisableHeadLookAtOverride, DisableRootYawMapping) == 0x24, "DisableHeadLookAtOverride.DisableRootYawMapping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
