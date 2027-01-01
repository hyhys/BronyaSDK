#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_UI3DCAMERAFREELOOKSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF2F60)

namespace RPG::GameCore {
namespace offsets {
struct UI3DCameraFreeLookSetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59896u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_Pitch = 0x18u;
    static constexpr ::std::size_t kField_RailHead = 0x1Cu;
    static constexpr ::std::size_t kField_MaxRotationX = 0x28u;
    static constexpr ::std::size_t kField_RailTail = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF2F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DCameraFreeLookSetting_TypeDefinitionIndex = 59896u;
#pragma pack(push, 1)
class UI3DCameraFreeLookSetting : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Target; // 0x10
    ::System::Single Pitch; // 0x18
    ::UnityEngine::Vector3 RailHead; // 0x1C
    ::System::Single MaxRotationX; // 0x28
    ::UnityEngine::Vector3 RailTail; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UI3DCAMERAFREELOOKSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UI3DCAMERAFREELOOKSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DCameraFreeLookSetting) == 0x38, "UI3DCameraFreeLookSetting size mismatch");
static_assert(offsetof(UI3DCameraFreeLookSetting, Target) == 0x10, "UI3DCameraFreeLookSetting.Target offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookSetting, Pitch) == 0x18, "UI3DCameraFreeLookSetting.Pitch offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookSetting, RailHead) == 0x1C, "UI3DCameraFreeLookSetting.RailHead offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookSetting, MaxRotationX) == 0x28, "UI3DCameraFreeLookSetting.MaxRotationX offset mismatch");
static_assert(offsetof(UI3DCameraFreeLookSetting, RailTail) == 0x2C, "UI3DCameraFreeLookSetting.RailTail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
