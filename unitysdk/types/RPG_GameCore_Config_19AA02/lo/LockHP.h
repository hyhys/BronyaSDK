#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LockHPStrength.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DE0C0)
#define RPG_GAMECORE_LOCKHP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DE080)
#define RPG_GAMECORE_LOCKHP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DE0D0)

namespace RPG::GameCore {
namespace offsets {
struct LockHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24714u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Strength = 0x18u;
    static constexpr ::std::size_t kField_Threshold = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DE0C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DE080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DE0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockHP_TypeDefinitionIndex = 24714u;
#pragma pack(push, 1)
class LockHP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::LockHPStrength Strength; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* Threshold; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockHP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockHP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKHP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockHP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKHP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockHP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKHP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKHP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockHP) == 0x28, "LockHP size mismatch");
static_assert(offsetof(LockHP, Strength) == 0x18, "LockHP.Strength offset mismatch");
static_assert(offsetof(LockHP, Threshold) == 0x20, "LockHP.Threshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
