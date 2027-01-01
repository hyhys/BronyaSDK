#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BATCHANIMATIONINSTPROPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD516B60)
#define BATCHANIMATIONINSTPROPMANAGER_INITPART_OFFSET UNITYSDK_OFFSET(0xD515790)
#define BATCHANIMATIONINSTPROPMANAGER_HASPART_OFFSET UNITYSDK_OFFSET(0xD515DC0)
#define BATCHANIMATIONINSTPROPMANAGER_RELEASE_OFFSET UNITYSDK_OFFSET(0xD515E50)
#define BATCHANIMATIONINSTPROPMANAGER_SETINSTANCEDPROP_OFFSET UNITYSDK_OFFSET(0xD516050)
#define BATCHANIMATIONINSTPROPMANAGER_SETINSTANCEDPROP_OFFSET_2 UNITYSDK_OFFSET(0xD5160D0)
#define BATCHANIMATIONINSTPROPMANAGER_REMOVEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD5164E0)
#define BATCHANIMATIONINSTPROPMANAGER_REMOVEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xD516550)
#define BATCHANIMATIONINSTPROPMANAGER_EDJIMEKCDEM_OFFSET UNITYSDK_OFFSET(0xD516810)
#define BATCHANIMATIONINSTPROPMANAGER_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xD515EA0)
#define BATCHANIMATIONINSTPROPMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD516AC0)
#define BATCHANIMATIONINSTPROPMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD516B10)

namespace offsets {
struct BatchAnimationInstPropManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49164u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BatchAnimation = 0x18u;
    static constexpr ::std::size_t kField_GPNLNBIIOPP = 0x20u;
    static constexpr ::std::size_t kField_IEOABMPAGAA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD516B60u;
    static constexpr ::std::uintptr_t kRva_InitPart = 0xD515790u;
    static constexpr ::std::uintptr_t kRva_HasPart = 0xD515DC0u;
    static constexpr ::std::uintptr_t kRva_Release = 0xD515E50u;
    static constexpr ::std::uintptr_t kRva_SetInstancedProp = 0xD516050u;
    static constexpr ::std::uintptr_t kRva_SetInstancedProp_2 = 0xD5160D0u;
    static constexpr ::std::uintptr_t kRva_RemoveInstance = 0xD5164E0u;
    static constexpr ::std::uintptr_t kRva_RemoveInstance_2 = 0xD516550u;
    static constexpr ::std::uintptr_t kRva_EDJIMEKCDEM = 0xD516810u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xD515EA0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD516AC0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD516B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationInstPropManager_TypeDefinitionIndex = 49164u;
#pragma pack(push, 1)
class BatchAnimationInstPropManager : public ::UnityEngine::MonoBehaviour {
public:
    using FNIJIFGBGCM = ::BatchAnimationInstPropManager__FNIJIFGBGCM;
    using JMOFOKBNGED = ::BatchAnimationInstPropManager__JMOFOKBNGED;
    ::UnityEngine::Rendering::BatchAnimation* BatchAnimation; // 0x18
    ::System::Int32 GPNLNBIIOPP; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppDictionary<::System::Int32, ::BatchAnimationInstPropManager__JMOFOKBNGED*>* IEOABMPAGAA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD516B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPart = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_InitPart { static constexpr ::std::uintptr_t rva = 0xD515790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPart"; using Fn = Fn_InitPart; };
    ::System::Void InitPart(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, ::Il2CppList<::System::Single>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_INITPART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_INITPART_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HasPart = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasPart { static constexpr ::std::uintptr_t rva = 0xD515DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPart"; using Fn = Fn_HasPart; };
    ::System::Boolean HasPart(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_HASPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_HASPART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xD515E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInstancedProp = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetInstancedProp { static constexpr ::std::uintptr_t rva = 0xD516050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInstancedProp"; using Fn = Fn_SetInstancedProp; };
    ::System::Void SetInstancedProp(::System::Int32 a1, ::System::Int32 a2, ::Il2CppList<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_SETINSTANCEDPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_SETINSTANCEDPROP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInstancedProp_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetInstancedProp_2 { static constexpr ::std::uintptr_t rva = 0xD5160D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInstancedProp"; using Fn = Fn_SetInstancedProp_2; };
    ::System::Void SetInstancedProp_2(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, ::Il2CppList<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_SETINSTANCEDPROP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_SETINSTANCEDPROP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveInstance = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveInstance { static constexpr ::std::uintptr_t rva = 0xD5164E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInstance"; using Fn = Fn_RemoveInstance; };
    ::System::Void RemoveInstance(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_REMOVEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_REMOVEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveInstance_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_RemoveInstance_2 { static constexpr ::std::uintptr_t rva = 0xD516550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInstance"; using Fn = Fn_RemoveInstance_2; };
    ::System::Void RemoveInstance_2(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_REMOVEINSTANCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_REMOVEINSTANCE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDJIMEKCDEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDJIMEKCDEM { static constexpr ::std::uintptr_t rva = 0xD516810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJIMEKCDEM"; using Fn = Fn_EDJIMEKCDEM; };
    ::System::Void EDJIMEKCDEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_EDJIMEKCDEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_EDJIMEKCDEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xD515EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD516AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD516B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONINSTPROPMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONINSTPROPMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationInstPropManager) == 0x30, "BatchAnimationInstPropManager size mismatch");
static_assert(offsetof(BatchAnimationInstPropManager, BatchAnimation) == 0x18, "BatchAnimationInstPropManager.BatchAnimation offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager, GPNLNBIIOPP) == 0x20, "BatchAnimationInstPropManager.GPNLNBIIOPP offset mismatch");
static_assert(offsetof(BatchAnimationInstPropManager, IEOABMPAGAA) == 0x28, "BatchAnimationInstPropManager.IEOABMPAGAA offset mismatch");
UNITYSDK_DIAG_POP
