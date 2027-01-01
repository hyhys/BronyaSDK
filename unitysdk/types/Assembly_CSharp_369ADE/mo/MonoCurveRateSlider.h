#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoCurveRateSlider__ContentMoveDirection.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOCURVERATESLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB88020)
#define RPG_CLIENT_MONOCURVERATESLIDER_PLAY_OFFSET UNITYSDK_OFFSET(0xEB878A0)
#define RPG_CLIENT_MONOCURVERATESLIDER_PLAYSIMPLIFIED_OFFSET UNITYSDK_OFFSET(0xEB87CF0)
#define RPG_CLIENT_MONOCURVERATESLIDER_REGISTERFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xEB87D50)
#define RPG_CLIENT_MONOCURVERATESLIDER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB87DB0)
#define RPG_CLIENT_MONOCURVERATESLIDER_INIT_OFFSET UNITYSDK_OFFSET(0xEB87900)
#define RPG_CLIENT_MONOCURVERATESLIDER_UPDATECURPOSITION_OFFSET UNITYSDK_OFFSET(0xEB87E10)

namespace RPG::Client {
namespace offsets {
struct MonoCurveRateSlider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75870u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanUpdate = 0x18u;
    static constexpr ::std::size_t kField_m_Distance = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurTime = 0x20u;
    static constexpr ::std::size_t kField_m_TargetPosition = 0x24u;
    static constexpr ::std::size_t kField_m_StartPosition = 0x2Cu;
    static constexpr ::std::size_t kField_m_StartPlay = 0x34u;
    static constexpr ::std::size_t kField_m_OnPerformFinished = 0x38u;
    static constexpr ::std::size_t kField_m_Table = 0x40u;
    static constexpr ::std::size_t kField_m_ScrollRect = 0x48u;
    static constexpr ::std::size_t kField_m_TotalTime = 0x50u;
    static constexpr ::std::size_t kField_m_CurCurve = 0x58u;
    static constexpr ::std::size_t kField_TargetObjectIndex = 0x60u;
    static constexpr ::std::size_t kField_TotalObjectNum = 0x64u;
    static constexpr ::std::size_t kField_TotalPerformanceTime = 0x68u;
    static constexpr ::std::size_t kField_SimplifiedPerformanceTime = 0x6Cu;
    static constexpr ::std::size_t kField_LLV2Ref = 0x70u;
    static constexpr ::std::size_t kField_LayoutGroup = 0x78u;
    static constexpr ::std::size_t kField_ViewportRectTrans = 0x80u;
    static constexpr ::std::size_t kField_ContentRectTrans = 0x88u;
    static constexpr ::std::size_t kField_MoveDirection = 0x90u;
    static constexpr ::std::size_t kField_m_IsIgnoreY = 0x94u;
    static constexpr ::std::size_t kField_FirstSightCurveRate = 0x98u;
    static constexpr ::std::size_t kField_CommonCurveRate = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB88020u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEB878A0u;
    static constexpr ::std::uintptr_t kRva_PlaySimplified = 0xEB87CF0u;
    static constexpr ::std::uintptr_t kRva_RegisterFinishCallback = 0xEB87D50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB87DB0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEB87900u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCurPosition = 0xEB87E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveRateSlider_TypeDefinitionIndex = 75870u;
#pragma pack(push, 1)
class MonoCurveRateSlider : public ::UnityEngine::MonoBehaviour {
public:
    using ContentMoveDirection = ::RPG::Client::MonoCurveRateSlider__ContentMoveDirection;
    ::System::Boolean m_CanUpdate; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_Distance; // 0x1C
    ::System::Single m_CurTime; // 0x20
    ::UnityEngine::Vector2 m_TargetPosition; // 0x24
    ::UnityEngine::Vector2 m_StartPosition; // 0x2C
    ::System::Boolean m_StartPlay; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::Il2CppObject* m_OnPerformFinished; // 0x38
    ::XLua::LuaTable* m_Table; // 0x40
    ::UnityEngine::UI::ScrollRect* m_ScrollRect; // 0x48
    ::System::Single m_TotalTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::UnityEngine::AnimationCurve* m_CurCurve; // 0x58
    ::System::UInt32 TargetObjectIndex; // 0x60
    ::System::UInt32 TotalObjectNum; // 0x64
    ::System::Single TotalPerformanceTime; // 0x68
    ::System::Single SimplifiedPerformanceTime; // 0x6C
    ::SuperScrollView::LoopListView2* LLV2Ref; // 0x70
    ::UnityEngine::UI::HorizontalLayoutGroup* LayoutGroup; // 0x78
    ::UnityEngine::RectTransform* ViewportRectTrans; // 0x80
    ::UnityEngine::RectTransform* ContentRectTrans; // 0x88
    ::RPG::Client::MonoCurveRateSlider__ContentMoveDirection MoveDirection; // 0x90
    ::System::Boolean m_IsIgnoreY; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::UnityEngine::AnimationCurve* FirstSightCurveRate; // 0x98
    ::UnityEngine::AnimationCurve* CommonCurveRate; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB88020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVERATESLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVERATESLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEB878A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVERATESLIDER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVERATESLIDER_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlaySimplified = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlaySimplified { static constexpr ::std::uintptr_t rva = 0xEB87CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySimplified"; using Fn = Fn_PlaySimplified; };
    ::System::Void PlaySimplified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVERATESLIDER_PLAYSIMPLIFIED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVERATESLIDER_PLAYSIMPLIFIED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterFinishCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_RegisterFinishCallback { static constexpr ::std::uintptr_t rva = 0xEB87D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFinishCallback"; using Fn = Fn_RegisterFinishCallback; };
    ::System::Void RegisterFinishCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVERATESLIDER_REGISTERFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVERATESLIDER_REGISTERFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB87DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVERATESLIDER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVERATESLIDER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEB87900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVERATESLIDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVERATESLIDER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCurPosition = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_UpdateCurPosition { static constexpr ::std::uintptr_t rva = 0xEB87E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCurPosition"; using Fn = Fn_m_UpdateCurPosition; };
    ::System::Void m_UpdateCurPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVERATESLIDER_UPDATECURPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVERATESLIDER_UPDATECURPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveRateSlider) == 0xA8, "MonoCurveRateSlider size mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_CanUpdate) == 0x18, "MonoCurveRateSlider.m_CanUpdate offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_Distance) == 0x1C, "MonoCurveRateSlider.m_Distance offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_CurTime) == 0x20, "MonoCurveRateSlider.m_CurTime offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_TargetPosition) == 0x24, "MonoCurveRateSlider.m_TargetPosition offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_StartPosition) == 0x2C, "MonoCurveRateSlider.m_StartPosition offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_StartPlay) == 0x34, "MonoCurveRateSlider.m_StartPlay offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_OnPerformFinished) == 0x38, "MonoCurveRateSlider.m_OnPerformFinished offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_Table) == 0x40, "MonoCurveRateSlider.m_Table offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_ScrollRect) == 0x48, "MonoCurveRateSlider.m_ScrollRect offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_TotalTime) == 0x50, "MonoCurveRateSlider.m_TotalTime offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_CurCurve) == 0x58, "MonoCurveRateSlider.m_CurCurve offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, TargetObjectIndex) == 0x60, "MonoCurveRateSlider.TargetObjectIndex offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, TotalObjectNum) == 0x64, "MonoCurveRateSlider.TotalObjectNum offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, TotalPerformanceTime) == 0x68, "MonoCurveRateSlider.TotalPerformanceTime offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, SimplifiedPerformanceTime) == 0x6C, "MonoCurveRateSlider.SimplifiedPerformanceTime offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, LLV2Ref) == 0x70, "MonoCurveRateSlider.LLV2Ref offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, LayoutGroup) == 0x78, "MonoCurveRateSlider.LayoutGroup offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, ViewportRectTrans) == 0x80, "MonoCurveRateSlider.ViewportRectTrans offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, ContentRectTrans) == 0x88, "MonoCurveRateSlider.ContentRectTrans offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, MoveDirection) == 0x90, "MonoCurveRateSlider.MoveDirection offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, m_IsIgnoreY) == 0x94, "MonoCurveRateSlider.m_IsIgnoreY offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, FirstSightCurveRate) == 0x98, "MonoCurveRateSlider.FirstSightCurveRate offset mismatch");
static_assert(offsetof(MonoCurveRateSlider, CommonCurveRate) == 0xA0, "MonoCurveRateSlider.CommonCurveRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
