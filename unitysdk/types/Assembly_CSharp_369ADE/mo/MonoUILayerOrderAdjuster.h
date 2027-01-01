#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC83860)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETBASECANVAS_OFFSET UNITYSDK_OFFSET(0xEC831C0)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETBASECANVASORDER_OFFSET UNITYSDK_OFFSET(0xEC83470)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETORDER_OFFSET UNITYSDK_OFFSET(0xEC83210)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC834E0)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_START_OFFSET UNITYSDK_OFFSET(0xEC83690)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC83760)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_FINDPARENTCANVAS_OFFSET UNITYSDK_OFFSET(0xEC83580)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_CHECKBASECANVASORDERCHANGED_OFFSET UNITYSDK_OFFSET(0xEC83800)
#define RPG_CLIENT_MONOUILAYERORDERADJUSTER_START_B_8_0_OFFSET UNITYSDK_OFFSET(0xEC83870)

namespace RPG::Client {
namespace offsets {
struct MonoUILayerOrderAdjuster_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76421u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseCanvas = 0x18u;
    static constexpr ::std::size_t kField_CanvasItems = 0x20u;
    static constexpr ::std::size_t kField_ParticleItems = 0x28u;
    static constexpr ::std::size_t kField_AutoFindParentCanvas = 0x30u;
    static constexpr ::std::size_t kField_m_BaseCanvasCachedOrder = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC83860u;
    static constexpr ::std::uintptr_t kRva_SetBaseCanvas = 0xEC831C0u;
    static constexpr ::std::uintptr_t kRva_SetBaseCanvasOrder = 0xEC83470u;
    static constexpr ::std::uintptr_t kRva_SetOrder = 0xEC83210u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC834E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC83690u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC83760u;
    static constexpr ::std::uintptr_t kRva_m_FindParentCanvas = 0xEC83580u;
    static constexpr ::std::uintptr_t kRva_m_CheckBaseCanvasOrderChanged = 0xEC83800u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_8_0 = 0xEC83870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUILayerOrderAdjuster_TypeDefinitionIndex = 76421u;
#pragma pack(push, 1)
class MonoUILayerOrderAdjuster : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Canvas* BaseCanvas; // 0x18
    ::Il2CppList<::RPG::Client::LayerOrderAdjustCanvasItem*>* CanvasItems; // 0x20
    ::Il2CppList<::RPG::Client::LayerOrderAdjustParticleItem*>* ParticleItems; // 0x28
    ::System::Boolean AutoFindParentCanvas; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 m_BaseCanvasCachedOrder; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC83860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBaseCanvas = ::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_SetBaseCanvas { static constexpr ::std::uintptr_t rva = 0xEC831C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseCanvas"; using Fn = Fn_SetBaseCanvas; };
    ::System::Void SetBaseCanvas(::UnityEngine::Canvas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETBASECANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETBASECANVAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBaseCanvasOrder = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBaseCanvasOrder { static constexpr ::std::uintptr_t rva = 0xEC83470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBaseCanvasOrder"; using Fn = Fn_SetBaseCanvasOrder; };
    ::System::Void SetBaseCanvasOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETBASECANVASORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETBASECANVASORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOrder = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SetOrder { static constexpr ::std::uintptr_t rva = 0xEC83210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrder"; using Fn = Fn_SetOrder; };
    ::System::Boolean SetOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_SETORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC834E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC83690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC83760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindParentCanvas = ::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindParentCanvas { static constexpr ::std::uintptr_t rva = 0xEC83580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindParentCanvas"; using Fn = Fn_m_FindParentCanvas; };
    ::UnityEngine::Canvas* m_FindParentCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_FINDPARENTCANVAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Canvas* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_FINDPARENTCANVAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckBaseCanvasOrderChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckBaseCanvasOrderChanged { static constexpr ::std::uintptr_t rva = 0xEC83800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckBaseCanvasOrderChanged"; using Fn = Fn_m_CheckBaseCanvasOrderChanged; };
    ::System::Boolean m_CheckBaseCanvasOrderChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_CHECKBASECANVASORDERCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_CHECKBASECANVASORDERCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Start_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Start_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xEC83870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__8_0"; using Fn = Fn_m_Start_b_u_8_0; };
    ::System::Void m_Start_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUILAYERORDERADJUSTER_START_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUILAYERORDERADJUSTER_START_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUILayerOrderAdjuster) == 0x38, "MonoUILayerOrderAdjuster size mismatch");
static_assert(offsetof(MonoUILayerOrderAdjuster, BaseCanvas) == 0x18, "MonoUILayerOrderAdjuster.BaseCanvas offset mismatch");
static_assert(offsetof(MonoUILayerOrderAdjuster, CanvasItems) == 0x20, "MonoUILayerOrderAdjuster.CanvasItems offset mismatch");
static_assert(offsetof(MonoUILayerOrderAdjuster, ParticleItems) == 0x28, "MonoUILayerOrderAdjuster.ParticleItems offset mismatch");
static_assert(offsetof(MonoUILayerOrderAdjuster, AutoFindParentCanvas) == 0x30, "MonoUILayerOrderAdjuster.AutoFindParentCanvas offset mismatch");
static_assert(offsetof(MonoUILayerOrderAdjuster, m_BaseCanvasCachedOrder) == 0x34, "MonoUILayerOrderAdjuster.m_BaseCanvasCachedOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
