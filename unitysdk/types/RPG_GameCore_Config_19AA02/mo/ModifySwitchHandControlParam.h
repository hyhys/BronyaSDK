#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95F8D0)
#define RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95F8A0)
#define RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95F8E0)

namespace RPG::GameCore {
namespace offsets {
struct ModifySwitchHandControlParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21946u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Force = 0x18u;
    static constexpr ::std::size_t kField_Drag = 0x1Cu;
    static constexpr ::std::size_t kField_RigidbodyMoveSpeed = 0x20u;
    static constexpr ::std::size_t kField_RigidbodyRotateSpeed = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95F8D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95F8A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95F8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifySwitchHandControlParam_TypeDefinitionIndex = 21946u;
#pragma pack(push, 1)
class ModifySwitchHandControlParam : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single Force; // 0x18
    ::System::Single Drag; // 0x1C
    ::System::Single RigidbodyMoveSpeed; // 0x20
    ::System::Single RigidbodyRotateSpeed; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySwitchHandControlParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySwitchHandControlParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySwitchHandControlParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySwitchHandControlParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifySwitchHandControlParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifySwitchHandControlParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSWITCHHANDCONTROLPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifySwitchHandControlParam) == 0x28, "ModifySwitchHandControlParam size mismatch");
static_assert(offsetof(ModifySwitchHandControlParam, Force) == 0x18, "ModifySwitchHandControlParam.Force offset mismatch");
static_assert(offsetof(ModifySwitchHandControlParam, Drag) == 0x1C, "ModifySwitchHandControlParam.Drag offset mismatch");
static_assert(offsetof(ModifySwitchHandControlParam, RigidbodyMoveSpeed) == 0x20, "ModifySwitchHandControlParam.RigidbodyMoveSpeed offset mismatch");
static_assert(offsetof(ModifySwitchHandControlParam, RigidbodyRotateSpeed) == 0x24, "ModifySwitchHandControlParam.RigidbodyRotateSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
