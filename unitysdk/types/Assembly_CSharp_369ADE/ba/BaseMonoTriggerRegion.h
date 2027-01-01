#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BASEMONOTRIGGERREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F1160)
#define RPG_CLIENT_BASEMONOTRIGGERREGION_SETTRIGGER_OFFSET UNITYSDK_OFFSET(0xD9F0E60)
#define RPG_CLIENT_BASEMONOTRIGGERREGION_GETTRIGGER_OFFSET UNITYSDK_OFFSET(0xD9F0F20)
#define RPG_CLIENT_BASEMONOTRIGGERREGION_OVERLAPPOINT_OFFSET UNITYSDK_OFFSET(0xD9F0F60)
#define RPG_CLIENT_BASEMONOTRIGGERREGION_OVERLAP_OFFSET UNITYSDK_OFFSET(0xD9F0FC0)
#define RPG_CLIENT_BASEMONOTRIGGERREGION_SYNCTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD9F1010)

namespace RPG::Client {
namespace offsets {
struct BaseMonoTriggerRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71771u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GALAHGAJODG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F1160u;
    static constexpr ::std::uintptr_t kRva_SetTrigger = 0xD9F0E60u;
    static constexpr int kSlot_SetTrigger = 4;
    static constexpr ::std::uintptr_t kRva_GetTrigger = 0xD9F0F20u;
    static constexpr int kSlot_GetTrigger = 5;
    static constexpr ::std::uintptr_t kRva_OverlapPoint = 0xD9F0F60u;
    static constexpr int kSlot_OverlapPoint = 6;
    static constexpr ::std::uintptr_t kRva_Overlap = 0xD9F0FC0u;
    static constexpr int kSlot_Overlap = 8;
    static constexpr ::std::uintptr_t kRva_SyncTransform = 0xD9F1010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseMonoTriggerRegion_TypeDefinitionIndex = 71771u;
#pragma pack(push, 1)
class BaseMonoTriggerRegion : public ::UnityEngine::MonoBehaviour {
public:
    ::DADHNMAGKMP* GALAHGAJODG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F1160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEMONOTRIGGERREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEMONOTRIGGERREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrigger = ::System::Void (*)(void*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTrigger { static constexpr ::std::uintptr_t rva = 0xD9F0E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetTrigger"; using Fn = Fn_SetTrigger; };
    ::System::Void SetTrigger(::DADHNMAGKMP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEMONOTRIGGERREGION_SETTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DADHNMAGKMP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEMONOTRIGGERREGION_SETTRIGGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetTrigger(::DADHNMAGKMP* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetTrigger = ::DADHNMAGKMP* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrigger { static constexpr ::std::uintptr_t rva = 0xD9F0F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTrigger"; using Fn = Fn_GetTrigger; };
    ::DADHNMAGKMP* GetTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEMONOTRIGGERREGION_GETTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DADHNMAGKMP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEMONOTRIGGERREGION_GETTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DADHNMAGKMP* CallVirtual_GetTrigger() {
        return ::unitysdk::invoke_virtual<::DADHNMAGKMP*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OverlapPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OverlapPoint { static constexpr ::std::uintptr_t rva = 0xD9F0F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OverlapPoint"; using Fn = Fn_OverlapPoint; };
    ::System::Boolean OverlapPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEMONOTRIGGERREGION_OVERLAPPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEMONOTRIGGERREGION_OVERLAPPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OverlapPoint(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Overlap = ::Il2CppList<::PDHLJJCMEDJ>* (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_Overlap { static constexpr ::std::uintptr_t rva = 0xD9F0FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Overlap"; using Fn = Fn_Overlap; };
    ::Il2CppList<::PDHLJJCMEDJ>* Overlap(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEMONOTRIGGERREGION_OVERLAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEMONOTRIGGERREGION_OVERLAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::PDHLJJCMEDJ>* CallVirtual_Overlap(::UnityEngine::LayerMask a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::PDHLJJCMEDJ>*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SyncTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SyncTransform { static constexpr ::std::uintptr_t rva = 0xD9F1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTransform"; using Fn = Fn_SyncTransform; };
    ::System::Void SyncTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEMONOTRIGGERREGION_SYNCTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEMONOTRIGGERREGION_SYNCTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseMonoTriggerRegion) == 0x20, "BaseMonoTriggerRegion size mismatch");
static_assert(offsetof(BaseMonoTriggerRegion, GALAHGAJODG) == 0x18, "BaseMonoTriggerRegion.GALAHGAJODG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
