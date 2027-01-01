#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BLOODFLOWMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD517840)
#define BLOODFLOWMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD5176B0)
#define BLOODFLOWMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD517740)
#define BLOODFLOWMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD517790)

namespace offsets {
struct BloodFlowManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49326u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrawMesh = 0x18u;
    static constexpr ::std::size_t kField_DrawMat = 0x20u;
    static constexpr ::std::size_t kField_Timer = 0x28u;
    static constexpr ::std::size_t kField_PerElementTimeOffset = 0x2Cu;
    static constexpr ::std::size_t kField_BloodFlowDrawInstances = 0x30u;
    static constexpr ::std::size_t kField_AllMBs = 0x38u;
    static constexpr ::std::size_t kField_AllMatrixs = 0x40u;
    static constexpr ::std::size_t kField_PerInsProperties = 0x48u;
    static constexpr ::std::size_t kField_BoundSize = 0x50u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD517840u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD5176B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD517740u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD517790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BloodFlowManager_TypeDefinitionIndex = 49326u;
#pragma pack(push, 1)
class BloodFlowManager : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Mesh* DrawMesh; // 0x18
    ::UnityEngine::Material* DrawMat; // 0x20
    ::System::Single Timer; // 0x28
    ::System::Single PerElementTimeOffset; // 0x2C
    ::Il2CppArray<::BloodFlowDrawInstance*>* BloodFlowDrawInstances; // 0x30
    ::UnityEngine::MaterialPropertyBlock* AllMBs; // 0x38
    ::Il2CppList<::UnityEngine::Matrix4x4>* AllMatrixs; // 0x40
    ::Il2CppList<::UnityEngine::Vector4>* PerInsProperties; // 0x48
    ::UnityEngine::Vector3 BoundSize; // 0x50
    ::std::uint8_t _pad_0x5C[0x4];
    ::DMEFINKOHGF* KADDKEGNCHE; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD517840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOODFLOWMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOODFLOWMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD5176B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOODFLOWMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOODFLOWMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD517740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOODFLOWMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOODFLOWMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD517790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLOODFLOWMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLOODFLOWMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BloodFlowManager) == 0x68, "BloodFlowManager size mismatch");
static_assert(offsetof(BloodFlowManager, DrawMesh) == 0x18, "BloodFlowManager.DrawMesh offset mismatch");
static_assert(offsetof(BloodFlowManager, DrawMat) == 0x20, "BloodFlowManager.DrawMat offset mismatch");
static_assert(offsetof(BloodFlowManager, Timer) == 0x28, "BloodFlowManager.Timer offset mismatch");
static_assert(offsetof(BloodFlowManager, PerElementTimeOffset) == 0x2C, "BloodFlowManager.PerElementTimeOffset offset mismatch");
static_assert(offsetof(BloodFlowManager, BloodFlowDrawInstances) == 0x30, "BloodFlowManager.BloodFlowDrawInstances offset mismatch");
static_assert(offsetof(BloodFlowManager, AllMBs) == 0x38, "BloodFlowManager.AllMBs offset mismatch");
static_assert(offsetof(BloodFlowManager, AllMatrixs) == 0x40, "BloodFlowManager.AllMatrixs offset mismatch");
static_assert(offsetof(BloodFlowManager, PerInsProperties) == 0x48, "BloodFlowManager.PerInsProperties offset mismatch");
static_assert(offsetof(BloodFlowManager, BoundSize) == 0x50, "BloodFlowManager.BoundSize offset mismatch");
static_assert(offsetof(BloodFlowManager, KADDKEGNCHE) == 0x60, "BloodFlowManager.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
