#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF033390)
#define RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF033040)
#define RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF033110)
#define RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF0332B0)
#define RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_LOGERROR_OFFSET UNITYSDK_OFFSET(0xF033230)

namespace RPG::Client {
namespace offsets {
struct PlayableDirectorProgressController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72054u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Progress = 0x18u;
    static constexpr ::std::size_t kField_m_Director = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF033390u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF033040u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF033110u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF0332B0u;
    static constexpr ::std::uintptr_t kRva_m_LogError = 0xF033230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableDirectorProgressController_TypeDefinitionIndex = 72054u;
#pragma pack(push, 1)
class PlayableDirectorProgressController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Progress; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Playables::PlayableDirector* m_Director; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF033390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF033040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF033110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF0332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LogError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LogError { static constexpr ::std::uintptr_t rva = 0xF033230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LogError"; using Fn = Fn_m_LogError; };
    static ::System::Void m_LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYABLEDIRECTORPROGRESSCONTROLLER_LOGERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableDirectorProgressController) == 0x28, "PlayableDirectorProgressController size mismatch");
static_assert(offsetof(PlayableDirectorProgressController, Progress) == 0x18, "PlayableDirectorProgressController.Progress offset mismatch");
static_assert(offsetof(PlayableDirectorProgressController, m_Director) == 0x20, "PlayableDirectorProgressController.m_Director offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
