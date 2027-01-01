#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCCD20)
#define RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_SYNCROOTPOS_OFFSET UNITYSDK_OFFSET(0xFBCCD30)
#define RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_ROTATE_OFFSET UNITYSDK_OFFSET(0xFBCCE70)

namespace RPG::GameCore {
namespace offsets {
struct MarbleDragGuideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54525u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RootScreenPos = 0x10u;
    static constexpr ::std::size_t kField_RotationAngle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCCD20u;
    static constexpr ::std::uintptr_t kRva_SyncRootPos = 0xFBCCD30u;
    static constexpr ::std::uintptr_t kRva_Rotate = 0xFBCCE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleDragGuideConfig_TypeDefinitionIndex = 54525u;
#pragma pack(push, 1)
class MarbleDragGuideConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 RootScreenPos; // 0x10
    ::System::Single RotationAngle; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncRootPos = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_SyncRootPos { static constexpr ::std::uintptr_t rva = 0xFBCCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRootPos"; using Fn = Fn_SyncRootPos; };
    ::System::Void SyncRootPos(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_SYNCROOTPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_SYNCROOTPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Rotate = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_Rotate { static constexpr ::std::uintptr_t rva = 0xFBCCE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rotate"; using Fn = Fn_Rotate; };
    ::System::Void Rotate(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_ROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEDRAGGUIDECONFIG_ROTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleDragGuideConfig) == 0x20, "MarbleDragGuideConfig size mismatch");
static_assert(offsetof(MarbleDragGuideConfig, RootScreenPos) == 0x10, "MarbleDragGuideConfig.RootScreenPos offset mismatch");
static_assert(offsetof(MarbleDragGuideConfig, RotationAngle) == 0x18, "MarbleDragGuideConfig.RotationAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
