#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define CINEMACHINE_TIMELINE_CINEMACHINEMIXER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DED930)
#define CINEMACHINE_TIMELINE_CINEMACHINEMIXER_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17DECEC0)
#define CINEMACHINE_TIMELINE_CINEMACHINEMIXER_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x17DECEF0)
#define CINEMACHINE_TIMELINE_CINEMACHINEMIXER_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17DECF00)
#define CINEMACHINE_TIMELINE_CINEMACHINEMIXER_GETDELTATIME_OFFSET UNITYSDK_OFFSET(0x17DED8D0)

namespace Cinemachine::Timeline {
namespace offsets {
struct CinemachineMixer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41467u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mBrain = 0x10u;
    static constexpr ::std::size_t kField_mBrainOverrideId = 0x18u;
    static constexpr ::std::size_t kField_mPreviewPlay = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_GetMasterPlayableDirector = 0x78F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DED930u;
    static constexpr ::std::uintptr_t kRva_OnPlayableDestroy = 0x17DECEC0u;
    static constexpr int kSlot_OnPlayableDestroy = 16;
    static constexpr ::std::uintptr_t kRva_PrepareFrame = 0x17DECEF0u;
    static constexpr int kSlot_PrepareFrame = 19;
    static constexpr ::std::uintptr_t kRva_ProcessFrame = 0x17DECF00u;
    static constexpr int kSlot_ProcessFrame = 20;
    static constexpr ::std::uintptr_t kRva_GetDeltaTime = 0x17DED8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineMixer_TypeDefinitionIndex = 41467u;
#pragma pack(push, 1)
class CinemachineMixer : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using MasterDirectorDelegate = ::Cinemachine::Timeline::CinemachineMixer__MasterDirectorDelegate;
    ::Cinemachine::CinemachineBrain* mBrain; // 0x10
    ::System::Int32 mBrainOverrideId; // 0x18
    ::System::Boolean mPreviewPlay; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::Timeline::CinemachineMixer__MasterDirectorDelegate** StaticGet_GetMasterPlayableDirector() noexcept {
        return reinterpret_cast<::Cinemachine::Timeline::CinemachineMixer__MasterDirectorDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineMixer_TypeDefinitionIndex, 0x78F00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DED930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TIMELINE_CINEMACHINEMIXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TIMELINE_CINEMACHINEMIXER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayableDestroy = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnPlayableDestroy { static constexpr ::std::uintptr_t rva = 0x17DECEC0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayableDestroy"; using Fn = Fn_OnPlayableDestroy; };
    ::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TIMELINE_CINEMACHINEMIXER_ONPLAYABLEDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TIMELINE_CINEMACHINEMIXER_ONPLAYABLEDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayableDestroy(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_PrepareFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*);
    struct Hook_PrepareFrame { static constexpr ::std::uintptr_t rva = 0x17DECEF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "PrepareFrame"; using Fn = Fn_PrepareFrame; };
    ::System::Void PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TIMELINE_CINEMACHINEMIXER_PREPAREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TIMELINE_CINEMACHINEMIXER_PREPAREFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_ProcessFrame = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProcessFrame { static constexpr ::std::uintptr_t rva = 0x17DECF00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ProcessFrame"; using Fn = Fn_ProcessFrame; };
    ::System::Void ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TIMELINE_CINEMACHINEMIXER_PROCESSFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TIMELINE_CINEMACHINEMIXER_PROCESSFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessFrame(::UnityEngine::Playables::Playable a1, ::UnityEngine::Playables::FrameData a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3);
    }
    using Fn_GetDeltaTime = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetDeltaTime { static constexpr ::std::uintptr_t rva = 0x17DED8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeltaTime"; using Fn = Fn_GetDeltaTime; };
    ::System::Single GetDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_TIMELINE_CINEMACHINEMIXER_GETDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_TIMELINE_CINEMACHINEMIXER_GETDELTATIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineMixer) == 0x20, "CinemachineMixer size mismatch");
static_assert(offsetof(CinemachineMixer, mBrain) == 0x10, "CinemachineMixer.mBrain offset mismatch");
static_assert(offsetof(CinemachineMixer, mBrainOverrideId) == 0x18, "CinemachineMixer.mBrainOverrideId offset mismatch");
static_assert(offsetof(CinemachineMixer, mPreviewPlay) == 0x1C, "CinemachineMixer.mPreviewPlay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine::Timeline
