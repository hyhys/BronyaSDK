#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AidType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRYTRIGGERAID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1E0F0)
#define RPG_GAMECORE_TRYTRIGGERAID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD1E0C0)
#define RPG_GAMECORE_TRYTRIGGERAID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD1E100)

namespace RPG::GameCore {
namespace offsets {
struct TryTriggerAid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24737u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AidType = 0x18u;
    static constexpr ::std::size_t kField_Probility = 0x20u;
    static constexpr ::std::size_t kField_LimitCountPerTurn = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1E0F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD1E0C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD1E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TryTriggerAid_TypeDefinitionIndex = 24737u;
#pragma pack(push, 1)
class TryTriggerAid : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::AidType AidType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* Probility; // 0x20
    ::RPG::GameCore::DynamicFloat* LimitCountPerTurn; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRYTRIGGERAID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRYTRIGGERAID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryTriggerAid**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD1E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TryTriggerAid** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRYTRIGGERAID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryTriggerAid**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRYTRIGGERAID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryTriggerAid*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD1E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TryTriggerAid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRYTRIGGERAID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TryTriggerAid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRYTRIGGERAID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TryTriggerAid) == 0x30, "TryTriggerAid size mismatch");
static_assert(offsetof(TryTriggerAid, AidType) == 0x18, "TryTriggerAid.AidType offset mismatch");
static_assert(offsetof(TryTriggerAid, Probility) == 0x20, "TryTriggerAid.Probility offset mismatch");
static_assert(offsetof(TryTriggerAid, LimitCountPerTurn) == 0x28, "TryTriggerAid.LimitCountPerTurn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
