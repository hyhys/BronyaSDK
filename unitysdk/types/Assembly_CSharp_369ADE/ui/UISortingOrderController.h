#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UISORTINGORDERCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A9170)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xF8A84D0)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_SETSORTINGORDEROFFSET_OFFSET UNITYSDK_OFFSET(0xF8A8570)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_SETLAYER_OFFSET UNITYSDK_OFFSET(0xF8A85C0)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_GETBASEORDER_OFFSET UNITYSDK_OFFSET(0xF8A87B0)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_GETUILAYERROOTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF8A8990)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_CHANGESORTINGORDER_OFFSET UNITYSDK_OFFSET(0xF8A8890)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_CHANGESORTINGORDER_OFFSET_2 UNITYSDK_OFFSET(0xF8A8910)
#define RPG_CLIENT_UISORTINGORDERCONTROLLER_START_B_0_0_OFFSET UNITYSDK_OFFSET(0xF8A9180)

namespace RPG::Client {
namespace offsets {
struct UISortingOrderController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76422u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SortingOrderOffset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A9170u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF8A84D0u;
    static constexpr ::std::uintptr_t kRva_SetSortingOrderOffset = 0xF8A8570u;
    static constexpr ::std::uintptr_t kRva_m_SetLayer = 0xF8A85C0u;
    static constexpr ::std::uintptr_t kRva_m_GetBaseOrder = 0xF8A87B0u;
    static constexpr ::std::uintptr_t kRva_m_GetUILayerRootTransform = 0xF8A8990u;
    static constexpr ::std::uintptr_t kRva_m_ChangeSortingOrder = 0xF8A8890u;
    static constexpr ::std::uintptr_t kRva_m_ChangeSortingOrder_2 = 0xF8A8910u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_0_0 = 0xF8A9180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UISortingOrderController_TypeDefinitionIndex = 76422u;
#pragma pack(push, 1)
class UISortingOrderController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 m_SortingOrderOffset; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF8A84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSortingOrderOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSortingOrderOffset { static constexpr ::std::uintptr_t rva = 0xF8A8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSortingOrderOffset"; using Fn = Fn_SetSortingOrderOffset; };
    ::System::Void SetSortingOrderOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_SETSORTINGORDEROFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_SETSORTINGORDEROFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetLayer { static constexpr ::std::uintptr_t rva = 0xF8A85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetLayer"; using Fn = Fn_m_SetLayer; };
    ::System::Void m_SetLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_SETLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_SETLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBaseOrder = ::System::Int32 (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_GetBaseOrder { static constexpr ::std::uintptr_t rva = 0xF8A87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBaseOrder"; using Fn = Fn_m_GetBaseOrder; };
    ::System::Int32 m_GetBaseOrder(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_GETBASEORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_GETBASEORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUILayerRootTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUILayerRootTransform { static constexpr ::std::uintptr_t rva = 0xF8A8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUILayerRootTransform"; using Fn = Fn_m_GetUILayerRootTransform; };
    ::UnityEngine::Transform* m_GetUILayerRootTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_GETUILAYERROOTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_GETUILAYERROOTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeSortingOrder = ::System::Void (*)(void*, ::UnityEngine::Canvas*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ChangeSortingOrder { static constexpr ::std::uintptr_t rva = 0xF8A8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeSortingOrder"; using Fn = Fn_m_ChangeSortingOrder; };
    ::System::Void m_ChangeSortingOrder(::UnityEngine::Canvas* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_CHANGESORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_CHANGESORTINGORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ChangeSortingOrder_2 = ::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ChangeSortingOrder_2 { static constexpr ::std::uintptr_t rva = 0xF8A8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeSortingOrder"; using Fn = Fn_m_ChangeSortingOrder_2; };
    ::System::Void m_ChangeSortingOrder_2(::UnityEngine::ParticleSystemRenderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_CHANGESORTINGORDER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystemRenderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_CHANGESORTINGORDER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Start_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xF8A9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__0_0"; using Fn = Fn_m_Start_b_u_0_0; };
    ::System::Void m_Start_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISORTINGORDERCONTROLLER_START_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISORTINGORDERCONTROLLER_START_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UISortingOrderController) == 0x20, "UISortingOrderController size mismatch");
static_assert(offsetof(UISortingOrderController, m_SortingOrderOffset) == 0x18, "UISortingOrderController.m_SortingOrderOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
