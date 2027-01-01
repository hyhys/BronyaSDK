#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_INCONTROLGETTERUTILS_SETINCONTROLGETTERIMPL_OFFSET UNITYSDK_OFFSET(0x1D98CBD0)
#define INCONTROL_INCONTROLGETTERUTILS_PLAYNAVIGATIONAUDIO_OFFSET UNITYSDK_OFFSET(0x1D98CBE0)
#define INCONTROL_INCONTROLGETTERUTILS_NAVIGATIONFAILPROCESS_OFFSET UNITYSDK_OFFSET(0x1D98CC00)

namespace InControl {
namespace offsets {
struct InControlGetterUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42483u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_mGetter = 0x312C0u;
    static constexpr ::std::uintptr_t kRva_SetInControlGetterImpl = 0x1D98CBD0u;
    static constexpr ::std::uintptr_t kRva_PlayNavigationAudio = 0x1D98CBE0u;
    static constexpr ::std::uintptr_t kRva_NavigationFailProcess = 0x1D98CC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlGetterUtils_TypeDefinitionIndex = 42483u;
#pragma pack(push, 1)
class InControlGetterUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::InControl::IInControlGetter** StaticGet_mGetter() noexcept {
        return reinterpret_cast<::InControl::IInControlGetter**>(::Il2CppClass::GetStaticFieldFromIndex(InControlGetterUtils_TypeDefinitionIndex, 0x312C0u));
    }
    using Fn_SetInControlGetterImpl = ::System::Void (*)(::InControl::IInControlGetter*, const ::MethodInfo*);
    struct Hook_SetInControlGetterImpl { static constexpr ::std::uintptr_t rva = 0x1D98CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInControlGetterImpl"; using Fn = Fn_SetInControlGetterImpl; };
    static ::System::Void SetInControlGetterImpl(::InControl::IInControlGetter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLGETTERUTILS_SETINCONTROLGETTERIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::InControl::IInControlGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLGETTERUTILS_SETINCONTROLGETTERIMPL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayNavigationAudio = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PlayNavigationAudio { static constexpr ::std::uintptr_t rva = 0x1D98CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayNavigationAudio"; using Fn = Fn_PlayNavigationAudio; };
    static ::System::Void PlayNavigationAudio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLGETTERUTILS_PLAYNAVIGATIONAUDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLGETTERUTILS_PLAYNAVIGATIONAUDIO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NavigationFailProcess = ::System::Void (*)(::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*);
    struct Hook_NavigationFailProcess { static constexpr ::std::uintptr_t rva = 0x1D98CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NavigationFailProcess"; using Fn = Fn_NavigationFailProcess; };
    static ::System::Void NavigationFailProcess(::UnityEngine::EventSystems::MoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INCONTROLGETTERUTILS_NAVIGATIONFAILPROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INCONTROLGETTERUTILS_NAVIGATIONFAILPROCESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlGetterUtils) == 0x10, "InControlGetterUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
