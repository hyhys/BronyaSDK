#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F961750)
#define RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F961720)
#define RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F961760)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyCheckShouldSettle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21916u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSettle = 0x18u;
    static constexpr ::std::size_t kField_OnNotSettle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F961750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F961720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F961760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyCheckShouldSettle_TypeDefinitionIndex = 21916u;
#pragma pack(push, 1)
class MonopolyCheckShouldSettle : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSettle; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNotSettle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F961750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckShouldSettle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F961720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyCheckShouldSettle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckShouldSettle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckShouldSettle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F961760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyCheckShouldSettle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCheckShouldSettle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCHECKSHOULDSETTLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyCheckShouldSettle) == 0x28, "MonopolyCheckShouldSettle size mismatch");
static_assert(offsetof(MonopolyCheckShouldSettle, OnSettle) == 0x18, "MonopolyCheckShouldSettle.OnSettle offset mismatch");
static_assert(offsetof(MonopolyCheckShouldSettle, OnNotSettle) == 0x20, "MonopolyCheckShouldSettle.OnNotSettle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
