#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineDollyCart__UpdateMethod.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachinePathBase__PositionUnits.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CINEMACHINE_CINEMACHINEDOLLYCART_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBE160)
#define CINEMACHINE_CINEMACHINEDOLLYCART_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x17DBDBD0)
#define CINEMACHINE_CINEMACHINEDOLLYCART_UPDATE_OFFSET UNITYSDK_OFFSET(0x17DBDEA0)
#define CINEMACHINE_CINEMACHINEDOLLYCART_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17DBDF10)
#define CINEMACHINE_CINEMACHINEDOLLYCART_MANUALUPDATE_OFFSET UNITYSDK_OFFSET(0x17DBDF80)
#define CINEMACHINE_CINEMACHINEDOLLYCART_SETCARTPOSITION_OFFSET UNITYSDK_OFFSET(0x17DBDC30)
#define CINEMACHINE_CINEMACHINEDOLLYCART_INITPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0x17DBE150)

namespace Cinemachine {
namespace offsets {
struct CinemachineDollyCart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41321u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path = 0x18u;
    static constexpr ::std::size_t kField_m_UpdateMethod = 0x20u;
    static constexpr ::std::size_t kField_m_PositionUnits = 0x24u;
    static constexpr ::std::size_t kField_m_Speed = 0x28u;
    static constexpr ::std::size_t kField_m_Position = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBE160u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x17DBDBD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17DBDEA0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x17DBDF10u;
    static constexpr ::std::uintptr_t kRva_ManualUpdate = 0x17DBDF80u;
    static constexpr ::std::uintptr_t kRva_SetCartPosition = 0x17DBDC30u;
    static constexpr ::std::uintptr_t kRva_InitPositionAndRotation = 0x17DBE150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineDollyCart_TypeDefinitionIndex = 41321u;
#pragma pack(push, 1)
class CinemachineDollyCart : public ::UnityEngine::MonoBehaviour {
public:
    using UpdateMethod = ::Cinemachine::CinemachineDollyCart__UpdateMethod;
    ::Cinemachine::CinemachinePathBase* m_Path; // 0x18
    ::Cinemachine::CinemachineDollyCart__UpdateMethod m_UpdateMethod; // 0x20
    ::Cinemachine::CinemachinePathBase__PositionUnits m_PositionUnits; // 0x24
    ::System::Single m_Speed; // 0x28
    ::System::Single m_Position; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDOLLYCART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDOLLYCART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x17DBDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDOLLYCART_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDOLLYCART_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17DBDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDOLLYCART_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDOLLYCART_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x17DBDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDOLLYCART_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDOLLYCART_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualUpdate { static constexpr ::std::uintptr_t rva = 0x17DBDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualUpdate"; using Fn = Fn_ManualUpdate; };
    ::System::Void ManualUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDOLLYCART_MANUALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDOLLYCART_MANUALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCartPosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCartPosition { static constexpr ::std::uintptr_t rva = 0x17DBDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCartPosition"; using Fn = Fn_SetCartPosition; };
    ::System::Void SetCartPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDOLLYCART_SETCARTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDOLLYCART_SETCARTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitPositionAndRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPositionAndRotation { static constexpr ::std::uintptr_t rva = 0x17DBE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPositionAndRotation"; using Fn = Fn_InitPositionAndRotation; };
    ::System::Void InitPositionAndRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEDOLLYCART_INITPOSITIONANDROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEDOLLYCART_INITPOSITIONANDROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineDollyCart) == 0x30, "CinemachineDollyCart size mismatch");
static_assert(offsetof(CinemachineDollyCart, m_Path) == 0x18, "CinemachineDollyCart.m_Path offset mismatch");
static_assert(offsetof(CinemachineDollyCart, m_UpdateMethod) == 0x20, "CinemachineDollyCart.m_UpdateMethod offset mismatch");
static_assert(offsetof(CinemachineDollyCart, m_PositionUnits) == 0x24, "CinemachineDollyCart.m_PositionUnits offset mismatch");
static_assert(offsetof(CinemachineDollyCart, m_Speed) == 0x28, "CinemachineDollyCart.m_Speed offset mismatch");
static_assert(offsetof(CinemachineDollyCart, m_Position) == 0x2C, "CinemachineDollyCart.m_Position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
