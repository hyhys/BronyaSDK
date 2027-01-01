#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ATTACHPOINTSET_CTOR_OFFSET UNITYSDK_OFFSET(0x176B3230)
#define ATTACHPOINTSET_ONENABLE_OFFSET UNITYSDK_OFFSET(0x176B2C10)
#define ATTACHPOINTSET_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x176B2D50)
#define ATTACHPOINTSET_LATETICK_OFFSET UNITYSDK_OFFSET(0x176B2DE0)
#define ATTACHPOINTSET_SELFDESTROY_OFFSET UNITYSDK_OFFSET(0x176B3020)
#define ATTACHPOINTSET_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x176B31E0)
#define ATTACHPOINTSET_REFRESHLASTTARGETSCALE_OFFSET UNITYSDK_OFFSET(0x176B2CA0)

namespace offsets {
struct AttachPointSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49120u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LastTargetScale = 0x18u;
    static constexpr ::std::size_t kField_TargetScale = 0x24u;
    static constexpr ::std::size_t kField_OriginScale = 0x30u;
    static constexpr ::std::size_t kField_AttachPoint = 0x40u;
    static constexpr ::std::size_t kField_ParentConstraint = 0x48u;
    static constexpr ::std::size_t kField_IsDestroy = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B3230u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x176B2C10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x176B2D50u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0x176B2DE0u;
    static constexpr ::std::uintptr_t kRva_SelfDestroy = 0x176B3020u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x176B31E0u;
    static constexpr ::std::uintptr_t kRva_RefreshLastTargetScale = 0x176B2CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachPointSet_TypeDefinitionIndex = 49120u;
#pragma pack(push, 1)
class AttachPointSet : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 LastTargetScale; // 0x18
    ::UnityEngine::Vector3 TargetScale; // 0x24
    ::UnityEngine::Vector3 OriginScale; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::AttachPoint* AttachPoint; // 0x40
    ::UnityEngine::Transform* ParentConstraint; // 0x48
    ::System::Boolean IsDestroy; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTACHPOINTSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTACHPOINTSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x176B2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTACHPOINTSET_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTACHPOINTSET_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x176B2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTACHPOINTSET_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTACHPOINTSET_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0x176B2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTACHPOINTSET_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTACHPOINTSET_LATETICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelfDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SelfDestroy { static constexpr ::std::uintptr_t rva = 0x176B3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelfDestroy"; using Fn = Fn_SelfDestroy; };
    ::System::Void SelfDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTACHPOINTSET_SELFDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTACHPOINTSET_SELFDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x176B31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTACHPOINTSET_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTACHPOINTSET_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshLastTargetScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLastTargetScale { static constexpr ::std::uintptr_t rva = 0x176B2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLastTargetScale"; using Fn = Fn_RefreshLastTargetScale; };
    ::System::Void RefreshLastTargetScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTACHPOINTSET_REFRESHLASTTARGETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTACHPOINTSET_REFRESHLASTTARGETSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachPointSet) == 0x58, "AttachPointSet size mismatch");
static_assert(offsetof(AttachPointSet, LastTargetScale) == 0x18, "AttachPointSet.LastTargetScale offset mismatch");
static_assert(offsetof(AttachPointSet, TargetScale) == 0x24, "AttachPointSet.TargetScale offset mismatch");
static_assert(offsetof(AttachPointSet, OriginScale) == 0x30, "AttachPointSet.OriginScale offset mismatch");
static_assert(offsetof(AttachPointSet, AttachPoint) == 0x40, "AttachPointSet.AttachPoint offset mismatch");
static_assert(offsetof(AttachPointSet, ParentConstraint) == 0x48, "AttachPointSet.ParentConstraint offset mismatch");
static_assert(offsetof(AttachPointSet, IsDestroy) == 0x50, "AttachPointSet.IsDestroy offset mismatch");
UNITYSDK_DIAG_POP
