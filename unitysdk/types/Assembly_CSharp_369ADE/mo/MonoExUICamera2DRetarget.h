#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEXUICAMERA2DRETARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xEC34B00)
#define RPG_CLIENT_MONOEXUICAMERA2DRETARGET_INIT_OFFSET UNITYSDK_OFFSET(0xEC34300)
#define RPG_CLIENT_MONOEXUICAMERA2DRETARGET_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC344F0)
#define RPG_CLIENT_MONOEXUICAMERA2DRETARGET_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC345F0)
#define RPG_CLIENT_MONOEXUICAMERA2DRETARGET_UPDATEPOSITION_OFFSET UNITYSDK_OFFSET(0xEC34640)
#define RPG_CLIENT_MONOEXUICAMERA2DRETARGET_CONVERTSCALEFROMPOSZ_OFFSET UNITYSDK_OFFSET(0xEC34A20)

namespace RPG::Client {
namespace offsets {
struct MonoExUICamera2DRetarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76324u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Camera = 0x18u;
    static constexpr ::std::size_t kField__2DContent = 0x20u;
    static constexpr ::std::size_t kField__2DContentMinScale = 0x28u;
    static constexpr ::std::size_t kField__2DContentMaxScale = 0x2Cu;
    static constexpr ::std::size_t kField_m_AnchorPoint = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC34B00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC34300u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEC344F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC345F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePosition = 0xEC34640u;
    static constexpr ::std::uintptr_t kRva_m_ConvertScaleFromPosZ = 0xEC34A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoExUICamera2DRetarget_TypeDefinitionIndex = 76324u;
#pragma pack(push, 1)
class MonoExUICamera2DRetarget : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MonoExUICamera* m_Camera; // 0x18
    ::UnityEngine::RectTransform* _2DContent; // 0x20
    ::System::Single _2DContentMinScale; // 0x28
    ::System::Single _2DContentMaxScale; // 0x2C
    ::UnityEngine::Transform* m_AnchorPoint; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC34B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2DRETARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2DRETARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC34300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::MonoExUICamera* a1, ::UnityEngine::RectTransform* a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Transform* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2DRETARGET_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2DRETARGET_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEC344F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2DRETARGET_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2DRETARGET_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC345F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2DRETARGET_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2DRETARGET_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePosition = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_m_UpdatePosition { static constexpr ::std::uintptr_t rva = 0xEC34640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePosition"; using Fn = Fn_m_UpdatePosition; };
    ::System::Void m_UpdatePosition(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2DRETARGET_UPDATEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2DRETARGET_UPDATEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertScaleFromPosZ = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ConvertScaleFromPosZ { static constexpr ::std::uintptr_t rva = 0xEC34A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertScaleFromPosZ"; using Fn = Fn_m_ConvertScaleFromPosZ; };
    ::System::Single m_ConvertScaleFromPosZ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA2DRETARGET_CONVERTSCALEFROMPOSZ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA2DRETARGET_CONVERTSCALEFROMPOSZ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoExUICamera2DRetarget) == 0x38, "MonoExUICamera2DRetarget size mismatch");
static_assert(offsetof(MonoExUICamera2DRetarget, m_Camera) == 0x18, "MonoExUICamera2DRetarget.m_Camera offset mismatch");
static_assert(offsetof(MonoExUICamera2DRetarget, _2DContent) == 0x20, "MonoExUICamera2DRetarget._2DContent offset mismatch");
static_assert(offsetof(MonoExUICamera2DRetarget, _2DContentMinScale) == 0x28, "MonoExUICamera2DRetarget._2DContentMinScale offset mismatch");
static_assert(offsetof(MonoExUICamera2DRetarget, _2DContentMaxScale) == 0x2C, "MonoExUICamera2DRetarget._2DContentMaxScale offset mismatch");
static_assert(offsetof(MonoExUICamera2DRetarget, m_AnchorPoint) == 0x30, "MonoExUICamera2DRetarget.m_AnchorPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
