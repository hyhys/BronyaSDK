#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"

#define CRIWARE_CRIATOMREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x17E46B60)
#define CRIWARE_CRIATOMREGION_GET_REGION3DHN_OFFSET UNITYSDK_OFFSET(0x17E45EE0)
#define CRIWARE_CRIATOMREGION_SET_REGION3DHN_OFFSET UNITYSDK_OFFSET(0x17E45EF0)
#define CRIWARE_CRIATOMREGION_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E45F00)
#define CRIWARE_CRIATOMREGION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E45F80)
#define CRIWARE_CRIATOMREGION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E46040)
#define CRIWARE_CRIATOMREGION_INTERNALINITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E460C0)
#define CRIWARE_CRIATOMREGION_INTERNALFINALIZE_OFFSET UNITYSDK_OFFSET(0x17E46200)
#define CRIWARE_CRIATOMREGION_INITIALIZEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x17E46A80)
#define CRIWARE_CRIATOMREGION_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E46B40)
#define CRIWARE_CRIATOMREGION_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E46B50)

namespace CriWare {
namespace offsets {
struct CriAtomRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41572u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__region3dHn_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_referringSources = 0x30u;
    static constexpr ::std::size_t kField_referringListeners = 0x38u;
    static constexpr ::std::size_t kField_referringTransceivers = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E46B60u;
    static constexpr ::std::uintptr_t kRva_get_region3dHn = 0x17E45EE0u;
    static constexpr ::std::uintptr_t kRva_set_region3dHn = 0x17E45EF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E45F00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E45F80u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E46040u;
    static constexpr ::std::uintptr_t kRva_InternalInitialize = 0x17E460C0u;
    static constexpr int kSlot_InternalInitialize = 8;
    static constexpr ::std::uintptr_t kRva_InternalFinalize = 0x17E46200u;
    static constexpr int kSlot_InternalFinalize = 9;
    static constexpr ::std::uintptr_t kRva_InitializeParameters = 0x17E46A80u;
    static constexpr int kSlot_InitializeParameters = 10;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E46B40u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E46B50u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomRegion_TypeDefinitionIndex = 41572u;
#pragma pack(push, 1)
class CriAtomRegion : public ::CriWare::CriMonoBehaviour {
public:
    ::CriWare::CriAtomEx3dRegion* _region3dHn_k_u_BackingField; // 0x28
    ::Il2CppList<::CriWare::CriAtomSourceBase*>* referringSources; // 0x30
    ::Il2CppList<::CriWare::CriAtomListener*>* referringListeners; // 0x38
    ::Il2CppList<::CriWare::CriAtomTransceiver*>* referringTransceivers; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E46B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_region3dHn = ::CriWare::CriAtomEx3dRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_region3dHn { static constexpr ::std::uintptr_t rva = 0x17E45EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_region3dHn"; using Fn = Fn_get_region3dHn; };
    ::CriWare::CriAtomEx3dRegion* get_region3dHn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_GET_REGION3DHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomEx3dRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_GET_REGION3DHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_region3dHn = ::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*);
    struct Hook_set_region3dHn { static constexpr ::std::uintptr_t rva = 0x17E45EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_region3dHn"; using Fn = Fn_set_region3dHn; };
    ::System::Void set_region3dHn(::CriWare::CriAtomEx3dRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_SET_REGION3DHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomEx3dRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_SET_REGION3DHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E45F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E45F80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E46040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalInitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalInitialize { static constexpr ::std::uintptr_t rva = 0x17E460C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "InternalInitialize"; using Fn = Fn_InternalInitialize; };
    ::System::Void InternalInitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_INTERNALINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_INTERNALINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalInitialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_InternalFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalFinalize { static constexpr ::std::uintptr_t rva = 0x17E46200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InternalFinalize"; using Fn = Fn_InternalFinalize; };
    ::System::Void InternalFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_INTERNALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_INTERNALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalFinalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitializeParameters = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeParameters { static constexpr ::std::uintptr_t rva = 0x17E46A80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "InitializeParameters"; using Fn = Fn_InitializeParameters; };
    ::System::Void InitializeParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_INITIALIZEPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_INITIALIZEPARAMETERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitializeParameters() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E46B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E46B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMREGION_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMREGION_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomRegion) == 0x48, "CriAtomRegion size mismatch");
static_assert(offsetof(CriAtomRegion, _region3dHn_k_u_BackingField) == 0x28, "CriAtomRegion._region3dHn_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAtomRegion, referringSources) == 0x30, "CriAtomRegion.referringSources offset mismatch");
static_assert(offsetof(CriAtomRegion, referringListeners) == 0x38, "CriAtomRegion.referringListeners offset mismatch");
static_assert(offsetof(CriAtomRegion, referringTransceivers) == 0x40, "CriAtomRegion.referringTransceivers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
