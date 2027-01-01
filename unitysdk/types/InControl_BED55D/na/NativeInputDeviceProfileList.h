#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA105D0)
#define INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DA105E0)

namespace InControl {
namespace offsets {
struct NativeInputDeviceProfileList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42503u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Profiles = 0x3EA30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA105D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DA105E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeInputDeviceProfileList_TypeDefinitionIndex = 42503u;
#pragma pack(push, 1)
class NativeInputDeviceProfileList : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_Profiles() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(NativeInputDeviceProfileList_TypeDefinitionIndex, 0x3EA30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA105D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DA105E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEINPUTDEVICEPROFILELIST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeInputDeviceProfileList) == 0x18, "NativeInputDeviceProfileList size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
