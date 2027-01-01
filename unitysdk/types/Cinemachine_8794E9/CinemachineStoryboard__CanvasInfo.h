#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_CINEMACHINESTORYBOARD_CANVASINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x17DDF420)

namespace Cinemachine {
namespace offsets {
struct CinemachineStoryboard__CanvasInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41344u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mViewport = 0x10u;
    static constexpr ::std::size_t kField_mRawImage = 0x18u;
    static constexpr ::std::size_t kField_mCanvasParent = 0x20u;
    static constexpr ::std::size_t kField_mCanvas = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DDF420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineStoryboard__CanvasInfo_TypeDefinitionIndex = 41344u;
#pragma pack(push, 1)
class CinemachineStoryboard__CanvasInfo : public ::Il2CppObject {
public:
    ::UnityEngine::RectTransform* mViewport; // 0x10
    ::UnityEngine::UI::RawImage* mRawImage; // 0x18
    ::Cinemachine::CinemachineBrain* mCanvasParent; // 0x20
    ::UnityEngine::GameObject* mCanvas; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DDF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESTORYBOARD_CANVASINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESTORYBOARD_CANVASINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineStoryboard__CanvasInfo) == 0x30, "CinemachineStoryboard__CanvasInfo size mismatch");
static_assert(offsetof(CinemachineStoryboard__CanvasInfo, mViewport) == 0x10, "CinemachineStoryboard__CanvasInfo.mViewport offset mismatch");
static_assert(offsetof(CinemachineStoryboard__CanvasInfo, mRawImage) == 0x18, "CinemachineStoryboard__CanvasInfo.mRawImage offset mismatch");
static_assert(offsetof(CinemachineStoryboard__CanvasInfo, mCanvasParent) == 0x20, "CinemachineStoryboard__CanvasInfo.mCanvasParent offset mismatch");
static_assert(offsetof(CinemachineStoryboard__CanvasInfo, mCanvas) == 0x28, "CinemachineStoryboard__CanvasInfo.mCanvas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
