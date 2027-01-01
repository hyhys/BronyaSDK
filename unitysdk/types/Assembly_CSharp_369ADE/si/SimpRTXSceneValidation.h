#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"

#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD20DE0)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_GET_KEY_OFFSET UNITYSDK_OFFSET(0xFD20430)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0xFD20470)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0xFD20840)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0xFD20930)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0xFD20B90)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFD20BD0)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_ACEBGBBPBBF_OFFSET UNITYSDK_OFFSET(0xFD20B30)
#define RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_IEHKKEEOBDM_OFFSET UNITYSDK_OFFSET(0xFD20D10)

namespace RPG::SimpRTX {
namespace offsets {
struct SimpRTXSceneValidation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53982u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SceneName = 0x18u;
    static constexpr ::std::size_t kField_LJKJNOJBICC = 0x20u;
    static constexpr ::std::size_t kField_DNFLKAMHDOO = 0x28u;
    static constexpr ::std::size_t kField_JMOMDEKAAFM = 0x2Cu;
    static constexpr ::std::size_t kField_JHIJINMBPLI = 0x30u;
    static constexpr ::std::size_t kField_DLEJFOJNIED = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD20DE0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xFD20430u;
    static constexpr int kSlot_get_Key = 8;
    static constexpr ::std::uintptr_t kRva_ResetSimulationState = 0xFD20470u;
    static constexpr int kSlot_ResetSimulationState = 4;
    static constexpr ::std::uintptr_t kRva_AfterCreateResources = 0xFD20840u;
    static constexpr int kSlot_AfterCreateResources = 5;
    static constexpr ::std::uintptr_t kRva_BeforeExecutePasses = 0xFD20930u;
    static constexpr int kSlot_BeforeExecutePasses = 6;
    static constexpr ::std::uintptr_t kRva_AfterExecutePasses = 0xFD20B90u;
    static constexpr int kSlot_AfterExecutePasses = 7;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFD20BD0u;
    static constexpr int kSlot_Execute = 9;
    static constexpr ::std::uintptr_t kRva_ACEBGBBPBBF = 0xFD20B30u;
    static constexpr ::std::uintptr_t kRva_IEHKKEEOBDM = 0xFD20D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXSceneValidation_TypeDefinitionIndex = 53982u;
#pragma pack(push, 1)
class SimpRTXSceneValidation : public ::RPG::Client::TAMonoBase {
public:
    ::System::String* m_SceneName; // 0x18
    ::UnityEngine::AstraFXRenderer* LJKJNOJBICC; // 0x20
    ::System::Int32 DNFLKAMHDOO; // 0x28
    ::System::Int32 JMOMDEKAAFM; // 0x2C
    ::UnityEngine::RenderTexture* JHIJINMBPLI; // 0x30
    ::UnityEngine::Material* DLEJFOJNIED; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD20DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xFD20430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::Int32 get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0xFD20470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResetSimulationState"; using Fn = Fn_ResetSimulationState; };
    ::System::Void ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetSimulationState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AfterCreateResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterCreateResources { static constexpr ::std::uintptr_t rva = 0xFD20840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AfterCreateResources"; using Fn = Fn_AfterCreateResources; };
    ::System::Void AfterCreateResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTERCREATERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTERCREATERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterCreateResources() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BeforeExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeExecutePasses { static constexpr ::std::uintptr_t rva = 0xFD20930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BeforeExecutePasses"; using Fn = Fn_BeforeExecutePasses; };
    ::System::Void BeforeExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_BEFOREEXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_BEFOREEXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AfterExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterExecutePasses { static constexpr ::std::uintptr_t rva = 0xFD20B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AfterExecutePasses"; using Fn = Fn_AfterExecutePasses; };
    ::System::Void AfterExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTEREXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_AFTEREXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFD20BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::CRPMainCameraDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::UnityEngine::Rendering::CommandBuffer* a1, ::UnityEngine::Rendering::CRPMainCameraDesc* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_ACEBGBBPBBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACEBGBBPBBF { static constexpr ::std::uintptr_t rva = 0xFD20B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACEBGBBPBBF"; using Fn = Fn_ACEBGBBPBBF; };
    ::System::Void ACEBGBBPBBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_ACEBGBBPBBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_ACEBGBBPBBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEHKKEEOBDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEHKKEEOBDM { static constexpr ::std::uintptr_t rva = 0xFD20D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEHKKEEOBDM"; using Fn = Fn_IEHKKEEOBDM; };
    ::System::Void IEHKKEEOBDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_IEHKKEEOBDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_SIMPRTX_SIMPRTXSCENEVALIDATION_IEHKKEEOBDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXSceneValidation) == 0x40, "SimpRTXSceneValidation size mismatch");
static_assert(offsetof(SimpRTXSceneValidation, m_SceneName) == 0x18, "SimpRTXSceneValidation.m_SceneName offset mismatch");
static_assert(offsetof(SimpRTXSceneValidation, LJKJNOJBICC) == 0x20, "SimpRTXSceneValidation.LJKJNOJBICC offset mismatch");
static_assert(offsetof(SimpRTXSceneValidation, DNFLKAMHDOO) == 0x28, "SimpRTXSceneValidation.DNFLKAMHDOO offset mismatch");
static_assert(offsetof(SimpRTXSceneValidation, JMOMDEKAAFM) == 0x2C, "SimpRTXSceneValidation.JMOMDEKAAFM offset mismatch");
static_assert(offsetof(SimpRTXSceneValidation, JHIJINMBPLI) == 0x30, "SimpRTXSceneValidation.JHIJINMBPLI offset mismatch");
static_assert(offsetof(SimpRTXSceneValidation, DLEJFOJNIED) == 0x38, "SimpRTXSceneValidation.DLEJFOJNIED offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SimpRTX
