#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define INCONTROL_UNITYINPUTDEVICEPROFILELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DAF8370)
#define INCONTROL_UNITYINPUTDEVICEPROFILELIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DAF8380)

namespace InControl {
namespace offsets {
struct UnityInputDeviceProfileList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Profiles = 0x43840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DAF8370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DAF8380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityInputDeviceProfileList_TypeDefinitionIndex = 42534u;
#pragma pack(push, 1)
class UnityInputDeviceProfileList : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_Profiles() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(UnityInputDeviceProfileList_TypeDefinitionIndex, 0x43840u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DAF8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEPROFILELIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEPROFILELIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DAF8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UNITYINPUTDEVICEPROFILELIST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UNITYINPUTDEVICEPROFILELIST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityInputDeviceProfileList) == 0x18, "UnityInputDeviceProfileList size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
