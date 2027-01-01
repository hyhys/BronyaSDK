#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRIWARE_CRIATOMLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E410B0)
#define CRIWARE_CRIATOMLISTENER_CCTOR_OFFSET UNITYSDK_OFFSET(0x17E410E0)
#define CRIWARE_CRIATOMLISTENER_CREATEDUMMYNATIVELISTENER_OFFSET UNITYSDK_OFFSET(0x17E3F710)
#define CRIWARE_CRIATOMLISTENER_DESTROYDUMMYNATIVELISTENER_OFFSET UNITYSDK_OFFSET(0x17E3F850)
#define CRIWARE_CRIATOMLISTENER_GET_NATIVELISTENER_OFFSET UNITYSDK_OFFSET(0x17E3F8E0)
#define CRIWARE_CRIATOMLISTENER_SET_NATIVELISTENER_OFFSET UNITYSDK_OFFSET(0x17E3F8F0)
#define CRIWARE_CRIATOMLISTENER_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17E3F900)
#define CRIWARE_CRIATOMLISTENER_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x17E3F910)
#define CRIWARE_CRIATOMLISTENER_GET_REGION3D_OFFSET UNITYSDK_OFFSET(0x17E400B0)
#define CRIWARE_CRIATOMLISTENER_SET_REGION3D_OFFSET UNITYSDK_OFFSET(0x17E400C0)
#define CRIWARE_CRIATOMLISTENER_GET_DUMMYNATIVELISTENER_OFFSET UNITYSDK_OFFSET(0x17E403E0)
#define CRIWARE_CRIATOMLISTENER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E40410)
#define CRIWARE_CRIATOMLISTENER_START_OFFSET UNITYSDK_OFFSET(0x17E40820)
#define CRIWARE_CRIATOMLISTENER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E40840)
#define CRIWARE_CRIATOMLISTENER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E40D70)
#define CRIWARE_CRIATOMLISTENER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E40F60)
#define CRIWARE_CRIATOMLISTENER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E41090)
#define CRIWARE_CRIATOMLISTENER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E410A0)
#define CRIWARE_CRIATOMLISTENER_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0x17E3FA70)
#define CRIWARE_CRIATOMLISTENER_ACTIVATELISTENER_OFFSET UNITYSDK_OFFSET(0x17E40890)

namespace CriWare {
namespace offsets {
struct CriAtomListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41567u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nativeListener_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_regionOnStart = 0x30u;
    static constexpr ::std::size_t kField_activateListenerOnEnable = 0x38u;
    static constexpr ::std::size_t kField_lastPosition = 0x3Cu;
    static constexpr ::std::size_t kField_currentRegion = 0x48u;
    static constexpr ::std::size_t kField__isActive = 0x50u;
    static constexpr ::std::uint32_t kStatic_exclusiveListener = 0x28DE0u;
    static constexpr ::std::uint32_t kStatic_listenersList = 0x28DE8u;
    static constexpr ::std::uint32_t kStatic_dummyNativeListener = 0x28DF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E410B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17E410E0u;
    static constexpr ::std::uintptr_t kRva_CreateDummyNativeListener = 0x17E3F710u;
    static constexpr ::std::uintptr_t kRva_DestroyDummyNativeListener = 0x17E3F850u;
    static constexpr ::std::uintptr_t kRva_get_nativeListener = 0x17E3F8E0u;
    static constexpr ::std::uintptr_t kRva_set_nativeListener = 0x17E3F8F0u;
    static constexpr ::std::uintptr_t kRva_get_isActive = 0x17E3F900u;
    static constexpr ::std::uintptr_t kRva_set_isActive = 0x17E3F910u;
    static constexpr ::std::uintptr_t kRva_get_region3d = 0x17E400B0u;
    static constexpr ::std::uintptr_t kRva_set_region3d = 0x17E400C0u;
    static constexpr ::std::uintptr_t kRva_get_DummyNativeListener = 0x17E403E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E40410u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E40820u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E40840u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E40D70u;
    static constexpr int kSlot_OnDisable = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E40F60u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E41090u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E410A0u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_UpdatePosition = 0x17E3FA70u;
    static constexpr ::std::uintptr_t kRva_ActivateListener = 0x17E40890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomListener_TypeDefinitionIndex = 41567u;
#pragma pack(push, 1)
class CriAtomListener : public ::CriWare::CriMonoBehaviour {
public:
    ::CriWare::CriAtomEx3dListener* _nativeListener_k_u_BackingField; // 0x28
    ::CriWare::CriAtomRegion* regionOnStart; // 0x30
    ::System::Boolean activateListenerOnEnable; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Vector3 lastPosition; // 0x3C
    ::CriWare::CriAtomRegion* currentRegion; // 0x48
    ::System::Boolean _isActive; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriAtomListener** StaticGet_exclusiveListener() noexcept {
        return reinterpret_cast<::CriWare::CriAtomListener**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomListener_TypeDefinitionIndex, 0x28DE0u));
    }
    [[nodiscard]] static ::Il2CppList<::CriWare::CriAtomListener*>** StaticGet_listenersList() noexcept {
        return reinterpret_cast<::Il2CppList<::CriWare::CriAtomListener*>**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomListener_TypeDefinitionIndex, 0x28DE8u));
    }
    [[nodiscard]] static ::CriWare::CriAtomEx3dListener** StaticGet_dummyNativeListener() noexcept {
        return reinterpret_cast<::CriWare::CriAtomEx3dListener**>(::Il2CppClass::GetStaticFieldFromIndex(CriAtomListener_TypeDefinitionIndex, 0x28DF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E410B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17E410E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateDummyNativeListener = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateDummyNativeListener { static constexpr ::std::uintptr_t rva = 0x17E3F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDummyNativeListener"; using Fn = Fn_CreateDummyNativeListener; };
    static ::System::Void CreateDummyNativeListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_CREATEDUMMYNATIVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_CREATEDUMMYNATIVELISTENER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DestroyDummyNativeListener = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyDummyNativeListener { static constexpr ::std::uintptr_t rva = 0x17E3F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyDummyNativeListener"; using Fn = Fn_DestroyDummyNativeListener; };
    static ::System::Void DestroyDummyNativeListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_DESTROYDUMMYNATIVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_DESTROYDUMMYNATIVELISTENER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_nativeListener = ::CriWare::CriAtomEx3dListener* (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeListener { static constexpr ::std::uintptr_t rva = 0x17E3F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeListener"; using Fn = Fn_get_nativeListener; };
    ::CriWare::CriAtomEx3dListener* get_nativeListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_GET_NATIVELISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx3dListener* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_GET_NATIVELISTENER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_nativeListener = ::System::Void (*)(void*, ::CriWare::CriAtomEx3dListener*, const ::MethodInfo*);
    struct Hook_set_nativeListener { static constexpr ::std::uintptr_t rva = 0x17E3F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_nativeListener"; using Fn = Fn_set_nativeListener; };
    ::System::Void set_nativeListener(::CriWare::CriAtomEx3dListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_SET_NATIVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx3dListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_SET_NATIVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isActive { static constexpr ::std::uintptr_t rva = 0x17E3F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isActive"; using Fn = Fn_get_isActive; };
    ::System::Boolean get_isActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isActive { static constexpr ::std::uintptr_t rva = 0x17E3F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isActive"; using Fn = Fn_set_isActive; };
    ::System::Void set_isActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_region3d = ::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_region3d { static constexpr ::std::uintptr_t rva = 0x17E400B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_region3d"; using Fn = Fn_get_region3d; };
    ::CriWare::CriAtomRegion* get_region3d(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_GET_REGION3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_GET_REGION3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_region3d = ::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*);
    struct Hook_set_region3d { static constexpr ::std::uintptr_t rva = 0x17E400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_region3d"; using Fn = Fn_set_region3d; };
    ::System::Void set_region3d(::CriWare::CriAtomRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_SET_REGION3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_SET_REGION3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DummyNativeListener = ::CriWare::CriAtomEx3dListener* (*)(const ::MethodInfo*);
    struct Hook_get_DummyNativeListener { static constexpr ::std::uintptr_t rva = 0x17E403E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DummyNativeListener"; using Fn = Fn_get_DummyNativeListener; };
    static ::CriWare::CriAtomEx3dListener* get_DummyNativeListener(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_GET_DUMMYNATIVELISTENER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx3dListener* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_GET_DUMMYNATIVELISTENER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E40410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E40820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E40840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E40D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E40F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E41090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E410A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_UpdatePosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePosition { static constexpr ::std::uintptr_t rva = 0x17E3FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePosition"; using Fn = Fn_UpdatePosition; };
    ::System::Void UpdatePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_UPDATEPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ActivateListener = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ActivateListener { static constexpr ::std::uintptr_t rva = 0x17E40890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateListener"; using Fn = Fn_ActivateListener; };
    ::System::Void ActivateListener(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMLISTENER_ACTIVATELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMLISTENER_ACTIVATELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomListener) == 0x58, "CriAtomListener size mismatch");
static_assert(offsetof(CriAtomListener, _nativeListener_k_u_BackingField) == 0x28, "CriAtomListener._nativeListener_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomListener, regionOnStart) == 0x30, "CriAtomListener.regionOnStart offset mismatch");
static_assert(offsetof(CriAtomListener, activateListenerOnEnable) == 0x38, "CriAtomListener.activateListenerOnEnable offset mismatch");
static_assert(offsetof(CriAtomListener, lastPosition) == 0x3C, "CriAtomListener.lastPosition offset mismatch");
static_assert(offsetof(CriAtomListener, currentRegion) == 0x48, "CriAtomListener.currentRegion offset mismatch");
static_assert(offsetof(CriAtomListener, _isActive) == 0x50, "CriAtomListener._isActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
