#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/pi/PipelineCmdSlot.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD1CDA0)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_GET_KEY_OFFSET UNITYSDK_OFFSET(0xFD1CA50)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_REGISTER_OFFSET UNITYSDK_OFFSET(0xFD1CA60)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFD1CAF0)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xFD1CB70)
#define RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD1CD30)

namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool {
namespace offsets {
struct GPUPassSubmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53984u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_APAMCGJLKLN = 0x20u;
    static constexpr ::std::size_t kField_PPHHKOADEDH = 0x28u;
    static constexpr ::std::size_t kField_EPDBELNLNPL = 0x30u;
    static constexpr ::std::size_t kField_InterFrame = 0x34u;
    static constexpr ::std::size_t kField_IDGJMPLMMCE = 0x38u;
    static constexpr ::std::size_t kField_KNDIDPBNEJJ = 0x3Cu;
    static constexpr ::std::size_t kField_DebugMode = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD1CDA0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xFD1CA50u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_Register = 0xFD1CA60u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFD1CAF0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0xFD1CB70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD1CD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUPassSubmitter_TypeDefinitionIndex = 53984u;
#pragma pack(push, 1)
class GPUPassSubmitter : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* Name; // 0x18
    ::Il2CppObject* APAMCGJLKLN; // 0x20
    ::System::Action* PPHHKOADEDH; // 0x28
    ::PipelineCmdSlot EPDBELNLNPL; // 0x30
    ::System::Int32 InterFrame; // 0x34
    ::System::Int32 IDGJMPLMMCE; // 0x38
    ::System::Boolean KNDIDPBNEJJ; // 0x3C
    ::System::Boolean DebugMode; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD1CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xFD1CA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Register = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::PipelineCmdSlot, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xFD1CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(::Il2CppObject* a1, ::System::Action* a2, ::PipelineCmdSlot a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::PipelineCmdSlot, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_REGISTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFD1CAF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xFD1CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD1CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SCENEOPTIMIZER_PVSSCENEBUDGETSTATTOOL_GPUPASSSUBMITTER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUPassSubmitter) == 0x40, "GPUPassSubmitter size mismatch");
static_assert(offsetof(GPUPassSubmitter, Name) == 0x18, "GPUPassSubmitter.Name offset mismatch");
static_assert(offsetof(GPUPassSubmitter, APAMCGJLKLN) == 0x20, "GPUPassSubmitter.APAMCGJLKLN offset mismatch");
static_assert(offsetof(GPUPassSubmitter, PPHHKOADEDH) == 0x28, "GPUPassSubmitter.PPHHKOADEDH offset mismatch");
static_assert(offsetof(GPUPassSubmitter, EPDBELNLNPL) == 0x30, "GPUPassSubmitter.EPDBELNLNPL offset mismatch");
static_assert(offsetof(GPUPassSubmitter, InterFrame) == 0x34, "GPUPassSubmitter.InterFrame offset mismatch");
static_assert(offsetof(GPUPassSubmitter, IDGJMPLMMCE) == 0x38, "GPUPassSubmitter.IDGJMPLMMCE offset mismatch");
static_assert(offsetof(GPUPassSubmitter, KNDIDPBNEJJ) == 0x3C, "GPUPassSubmitter.KNDIDPBNEJJ offset mismatch");
static_assert(offsetof(GPUPassSubmitter, DebugMode) == 0x3D, "GPUPassSubmitter.DebugMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool
