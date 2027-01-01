#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOQUADEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC60E20)
#define RPG_CLIENT_MONOQUADEFFECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC60BC0)
#define RPG_CLIENT_MONOQUADEFFECT_DOTICK_OFFSET UNITYSDK_OFFSET(0xEC60C20)
#define RPG_CLIENT_MONOQUADEFFECT_UPDATEPOS_OFFSET UNITYSDK_OFFSET(0xEC60CD0)
#define RPG_CLIENT_MONOQUADEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xEC60DA0)

namespace RPG::Client {
namespace offsets {
struct MonoQuadEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75886u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShouldTick = 0x18u;
    static constexpr ::std::size_t kField_m_CurTime = 0x1Cu;
    static constexpr ::std::size_t kField_m_StartPercentage = 0x20u;
    static constexpr ::std::size_t kField_m_EndPercentage = 0x24u;
    static constexpr ::std::size_t kField_QuadRef = 0x28u;
    static constexpr ::std::size_t kField_TotalTime = 0x30u;
    static constexpr ::std::size_t kField_HightLightPointTfRef = 0x38u;
    static constexpr ::std::size_t kField_RootTransform = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC60E20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC60BC0u;
    static constexpr ::std::uintptr_t kRva_DoTick = 0xEC60C20u;
    static constexpr ::std::uintptr_t kRva_UpdatePos = 0xEC60CD0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEC60DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoQuadEffect_TypeDefinitionIndex = 75886u;
#pragma pack(push, 1)
class MonoQuadEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_ShouldTick; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_CurTime; // 0x1C
    ::System::Single m_StartPercentage; // 0x20
    ::System::Single m_EndPercentage; // 0x24
    ::RPG::Client::UIQuad* QuadRef; // 0x28
    ::System::Single TotalTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* HightLightPointTfRef; // 0x38
    ::UnityEngine::Transform* RootTransform; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC60E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOQUADEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOQUADEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC60BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOQUADEFFECT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOQUADEFFECT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoTick { static constexpr ::std::uintptr_t rva = 0xEC60C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTick"; using Fn = Fn_DoTick; };
    ::System::Void DoTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOQUADEFFECT_DOTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOQUADEFFECT_DOTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePos { static constexpr ::std::uintptr_t rva = 0xEC60CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePos"; using Fn = Fn_UpdatePos; };
    ::System::Void UpdatePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOQUADEFFECT_UPDATEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOQUADEFFECT_UPDATEPOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEC60DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOQUADEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOQUADEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoQuadEffect) == 0x48, "MonoQuadEffect size mismatch");
static_assert(offsetof(MonoQuadEffect, m_ShouldTick) == 0x18, "MonoQuadEffect.m_ShouldTick offset mismatch");
static_assert(offsetof(MonoQuadEffect, m_CurTime) == 0x1C, "MonoQuadEffect.m_CurTime offset mismatch");
static_assert(offsetof(MonoQuadEffect, m_StartPercentage) == 0x20, "MonoQuadEffect.m_StartPercentage offset mismatch");
static_assert(offsetof(MonoQuadEffect, m_EndPercentage) == 0x24, "MonoQuadEffect.m_EndPercentage offset mismatch");
static_assert(offsetof(MonoQuadEffect, QuadRef) == 0x28, "MonoQuadEffect.QuadRef offset mismatch");
static_assert(offsetof(MonoQuadEffect, TotalTime) == 0x30, "MonoQuadEffect.TotalTime offset mismatch");
static_assert(offsetof(MonoQuadEffect, HightLightPointTfRef) == 0x38, "MonoQuadEffect.HightLightPointTfRef offset mismatch");
static_assert(offsetof(MonoQuadEffect, RootTransform) == 0x40, "MonoQuadEffect.RootTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
