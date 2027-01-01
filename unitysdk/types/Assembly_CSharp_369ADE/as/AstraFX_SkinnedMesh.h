#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"

#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F2B60)
#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0xD8F1D40)
#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0xD8F2AA0)
#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0xD8F2AE0)
#define RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0xD8F2B20)

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFX_SkinnedMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77045u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Binders = 0x18u;
    static constexpr ::std::size_t kField_PassSettings = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F2B60u;
    static constexpr ::std::uintptr_t kRva_ResetSimulationState = 0xD8F1D40u;
    static constexpr int kSlot_ResetSimulationState = 4;
    static constexpr ::std::uintptr_t kRva_AfterCreateResources = 0xD8F2AA0u;
    static constexpr int kSlot_AfterCreateResources = 5;
    static constexpr ::std::uintptr_t kRva_BeforeExecutePasses = 0xD8F2AE0u;
    static constexpr int kSlot_BeforeExecutePasses = 6;
    static constexpr ::std::uintptr_t kRva_AfterExecutePasses = 0xD8F2B20u;
    static constexpr int kSlot_AfterExecutePasses = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_SkinnedMesh_TypeDefinitionIndex = 77045u;
#pragma pack(push, 1)
class AstraFX_SkinnedMesh : public ::RPG::Client::TAMonoBase {
public:
    using SkinnedMeshBinder = ::RPG::Client::AstraFX::AstraFX_SkinnedMesh__SkinnedMeshBinder;
    using ThreadGroupsByMesh = ::RPG::Client::AstraFX::AstraFX_SkinnedMesh__ThreadGroupsByMesh;
    using PassSettingByMesh = ::RPG::Client::AstraFX::AstraFX_SkinnedMesh__PassSettingByMesh;
    using u_u_c = ::RPG::Client::AstraFX::AstraFX_SkinnedMesh__u_u_c;
    ::Il2CppList<::RPG::Client::AstraFX::AstraFX_SkinnedMesh__SkinnedMeshBinder>* Binders; // 0x18
    ::Il2CppList<::RPG::Client::AstraFX::AstraFX_SkinnedMesh__PassSettingByMesh*>* PassSettings; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0xD8F1D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResetSimulationState"; using Fn = Fn_ResetSimulationState; };
    ::System::Void ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetSimulationState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AfterCreateResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterCreateResources { static constexpr ::std::uintptr_t rva = 0xD8F2AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AfterCreateResources"; using Fn = Fn_AfterCreateResources; };
    ::System::Void AfterCreateResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_AFTERCREATERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_AFTERCREATERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterCreateResources() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BeforeExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeExecutePasses { static constexpr ::std::uintptr_t rva = 0xD8F2AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BeforeExecutePasses"; using Fn = Fn_BeforeExecutePasses; };
    ::System::Void BeforeExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_BEFOREEXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_BEFOREEXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AfterExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterExecutePasses { static constexpr ::std::uintptr_t rva = 0xD8F2B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AfterExecutePasses"; using Fn = Fn_AfterExecutePasses; };
    ::System::Void AfterExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_AFTEREXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFX_SKINNEDMESH_AFTEREXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_SkinnedMesh) == 0x28, "AstraFX_SkinnedMesh size mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh, Binders) == 0x18, "AstraFX_SkinnedMesh.Binders offset mismatch");
static_assert(offsetof(AstraFX_SkinnedMesh, PassSettings) == 0x20, "AstraFX_SkinnedMesh.PassSettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
