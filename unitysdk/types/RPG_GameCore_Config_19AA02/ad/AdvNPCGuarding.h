#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCGUARDING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45F610)
#define RPG_GAMECORE_ADVNPCGUARDING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45F5D0)
#define RPG_GAMECORE_ADVNPCGUARDING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45F620)

namespace RPG::GameCore {
namespace offsets {
struct AdvNPCGuarding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20963u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableSearch = 0x18u;
    static constexpr ::std::size_t kField_SearchOffset = 0x1Cu;
    static constexpr ::std::size_t kField_OnGuardStart = 0x20u;
    static constexpr ::std::size_t kField_OnGuardEnd = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45F610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45F5D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45F620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNPCGuarding_TypeDefinitionIndex = 20963u;
#pragma pack(push, 1)
class AdvNPCGuarding : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean EnableSearch; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single SearchOffset; // 0x1C
    ::RPG::GameCore::TaskConfig* OnGuardStart; // 0x20
    ::RPG::GameCore::TaskConfig* OnGuardEnd; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCGUARDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCGUARDING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCGuarding**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCGuarding** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCGUARDING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCGuarding**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCGUARDING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCGuarding*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCGuarding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCGUARDING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCGuarding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCGUARDING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNPCGuarding) == 0x30, "AdvNPCGuarding size mismatch");
static_assert(offsetof(AdvNPCGuarding, EnableSearch) == 0x18, "AdvNPCGuarding.EnableSearch offset mismatch");
static_assert(offsetof(AdvNPCGuarding, SearchOffset) == 0x1C, "AdvNPCGuarding.SearchOffset offset mismatch");
static_assert(offsetof(AdvNPCGuarding, OnGuardStart) == 0x20, "AdvNPCGuarding.OnGuardStart offset mismatch");
static_assert(offsetof(AdvNPCGuarding, OnGuardEnd) == 0x28, "AdvNPCGuarding.OnGuardEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
