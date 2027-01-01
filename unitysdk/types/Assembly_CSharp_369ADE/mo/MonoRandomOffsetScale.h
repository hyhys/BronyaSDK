#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONORANDOMOFFSETSCALE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC61050)
#define RPG_CLIENT_MONORANDOMOFFSETSCALE_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC60E30)
#define RPG_CLIENT_MONORANDOMOFFSETSCALE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC60EA0)
#define RPG_CLIENT_MONORANDOMOFFSETSCALE_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC60F70)
#define RPG_CLIENT_MONORANDOMOFFSETSCALE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC60FC0)

namespace RPG::Client {
namespace offsets {
struct MonoRandomOffsetScale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71767u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_referenceRoot = 0x18u;
    static constexpr ::std::size_t kField_offsetScaleRange = 0x20u;
    static constexpr ::std::size_t kField_offsetRoot = 0x28u;
    static constexpr ::std::size_t kField_Offset = 0x30u;
    static constexpr ::std::size_t kField_m_Behavior = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC61050u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC60E30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC60EA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC60F70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC60FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRandomOffsetScale_TypeDefinitionIndex = 71767u;
#pragma pack(push, 1)
class MonoRandomOffsetScale : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* referenceRoot; // 0x18
    ::UnityEngine::Vector2 offsetScaleRange; // 0x20
    ::Il2CppArray<::UnityEngine::GameObject*>* offsetRoot; // 0x28
    ::Il2CppArray<::System::Single>* Offset; // 0x30
    ::JFOKKAGGJLO* m_Behavior; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC61050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANDOMOFFSETSCALE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANDOMOFFSETSCALE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC60E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANDOMOFFSETSCALE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANDOMOFFSETSCALE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC60EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANDOMOFFSETSCALE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANDOMOFFSETSCALE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC60F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANDOMOFFSETSCALE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANDOMOFFSETSCALE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC60FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANDOMOFFSETSCALE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANDOMOFFSETSCALE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRandomOffsetScale) == 0x40, "MonoRandomOffsetScale size mismatch");
static_assert(offsetof(MonoRandomOffsetScale, referenceRoot) == 0x18, "MonoRandomOffsetScale.referenceRoot offset mismatch");
static_assert(offsetof(MonoRandomOffsetScale, offsetScaleRange) == 0x20, "MonoRandomOffsetScale.offsetScaleRange offset mismatch");
static_assert(offsetof(MonoRandomOffsetScale, offsetRoot) == 0x28, "MonoRandomOffsetScale.offsetRoot offset mismatch");
static_assert(offsetof(MonoRandomOffsetScale, Offset) == 0x30, "MonoRandomOffsetScale.Offset offset mismatch");
static_assert(offsetof(MonoRandomOffsetScale, m_Behavior) == 0x38, "MonoRandomOffsetScale.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
