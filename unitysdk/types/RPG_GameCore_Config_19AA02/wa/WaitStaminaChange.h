#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITSTAMINACHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5EC90)
#define RPG_GAMECORE_WAITSTAMINACHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5EC50)
#define RPG_GAMECORE_WAITSTAMINACHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5ECA0)

namespace RPG::GameCore {
namespace offsets {
struct WaitStaminaChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDecrease = 0x18u;
    static constexpr ::std::size_t kField_OnChange = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5EC90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5EC50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5ECA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitStaminaChange_TypeDefinitionIndex = 21475u;
#pragma pack(push, 1)
class WaitStaminaChange : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsDecrease; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnChange; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSTAMINACHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSTAMINACHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitStaminaChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitStaminaChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSTAMINACHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitStaminaChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSTAMINACHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitStaminaChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitStaminaChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSTAMINACHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitStaminaChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSTAMINACHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitStaminaChange) == 0x28, "WaitStaminaChange size mismatch");
static_assert(offsetof(WaitStaminaChange, IsDecrease) == 0x18, "WaitStaminaChange.IsDecrease offset mismatch");
static_assert(offsetof(WaitStaminaChange, OnChange) == 0x20, "WaitStaminaChange.OnChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
