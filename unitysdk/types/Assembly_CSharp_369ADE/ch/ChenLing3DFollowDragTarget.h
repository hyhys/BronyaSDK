#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xDC8BED0)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xDC8BC40)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_UPDATE_OFFSET UNITYSDK_OFFSET(0xDC8BC90)
#define RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_FOLLOW_OFFSET UNITYSDK_OFFSET(0xDC8BCE0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ChenLing3DFollowDragTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79972u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FollowTarget = 0x18u;
    static constexpr ::std::size_t kField_m_DistanceToCamera = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC8BED0u;
    static constexpr ::std::uintptr_t kRva_SetFollowTarget = 0xDC8BC40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDC8BC90u;
    static constexpr ::std::uintptr_t kRva_m_Follow = 0xDC8BCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLing3DFollowDragTarget_TypeDefinitionIndex = 79972u;
#pragma pack(push, 1)
class ChenLing3DFollowDragTarget : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_FollowTarget; // 0x18
    ::System::Single m_DistanceToCamera; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC8BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFollowTarget = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SetFollowTarget { static constexpr ::std::uintptr_t rva = 0xDC8BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFollowTarget"; using Fn = Fn_SetFollowTarget; };
    ::System::Void SetFollowTarget(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_SETFOLLOWTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_SETFOLLOWTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDC8BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Follow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Follow { static constexpr ::std::uintptr_t rva = 0xDC8BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Follow"; using Fn = Fn_m_Follow; };
    ::System::Void m_Follow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_FOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_CHENLING3DFOLLOWDRAGTARGET_FOLLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLing3DFollowDragTarget) == 0x28, "ChenLing3DFollowDragTarget size mismatch");
static_assert(offsetof(ChenLing3DFollowDragTarget, m_FollowTarget) == 0x18, "ChenLing3DFollowDragTarget.m_FollowTarget offset mismatch");
static_assert(offsetof(ChenLing3DFollowDragTarget, m_DistanceToCamera) == 0x20, "ChenLing3DFollowDragTarget.m_DistanceToCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
