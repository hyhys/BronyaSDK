#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MODELUI3DMODECONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6D460)
#define RPG_CLIENT_MODELUI3DMODECONSTRAINT_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB6C250)
#define RPG_CLIENT_MODELUI3DMODECONSTRAINT_PLCIFBKLJIP_OFFSET UNITYSDK_OFFSET(0xEB6C580)
#define RPG_CLIENT_MODELUI3DMODECONSTRAINT_INIT_OFFSET UNITYSDK_OFFSET(0xEB6CA60)
#define RPG_CLIENT_MODELUI3DMODECONSTRAINT_LOGICUPDATE_OFFSET UNITYSDK_OFFSET(0xEB6CE40)

namespace RPG::Client {
namespace offsets {
struct ModelUI3DModeConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71660u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateScopeShaderTransitionsConfig = 0x18u;
    static constexpr ::std::size_t kField_KOOKKANDPEJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6D460u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB6C250u;
    static constexpr ::std::uintptr_t kRva_PLCIFBKLJIP = 0xEB6C580u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB6CA60u;
    static constexpr ::std::uintptr_t kRva_LogicUpdate = 0xEB6CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModelUI3DModeConstraint_TypeDefinitionIndex = 71660u;
#pragma pack(push, 1)
class ModelUI3DModeConstraint : public ::UnityEngine::MonoBehaviour {
public:
    using CameraRotateScopeShaderTransition = ::RPG::Client::ModelUI3DModeConstraint__CameraRotateScopeShaderTransition;
    using OPECAJNMBHB = ::RPG::Client::ModelUI3DModeConstraint__OPECAJNMBHB;
    ::Il2CppList<::RPG::Client::ModelUI3DModeConstraint__CameraRotateScopeShaderTransition*>* RotateScopeShaderTransitionsConfig; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ModelUI3DModeConstraint__OPECAJNMBHB*>* KOOKKANDPEJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODELUI3DMODECONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODELUI3DMODECONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB6C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODELUI3DMODECONSTRAINT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODELUI3DMODECONSTRAINT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLCIFBKLJIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLCIFBKLJIP { static constexpr ::std::uintptr_t rva = 0xEB6C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLCIFBKLJIP"; using Fn = Fn_PLCIFBKLJIP; };
    ::System::Void PLCIFBKLJIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODELUI3DMODECONSTRAINT_PLCIFBKLJIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODELUI3DMODECONSTRAINT_PLCIFBKLJIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB6CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODELUI3DMODECONSTRAINT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODELUI3DMODECONSTRAINT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogicUpdate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LogicUpdate { static constexpr ::std::uintptr_t rva = 0xEB6CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicUpdate"; using Fn = Fn_LogicUpdate; };
    ::System::Void LogicUpdate(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MODELUI3DMODECONSTRAINT_LOGICUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MODELUI3DMODECONSTRAINT_LOGICUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModelUI3DModeConstraint) == 0x28, "ModelUI3DModeConstraint size mismatch");
static_assert(offsetof(ModelUI3DModeConstraint, RotateScopeShaderTransitionsConfig) == 0x18, "ModelUI3DModeConstraint.RotateScopeShaderTransitionsConfig offset mismatch");
static_assert(offsetof(ModelUI3DModeConstraint, KOOKKANDPEJ) == 0x20, "ModelUI3DModeConstraint.KOOKKANDPEJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
