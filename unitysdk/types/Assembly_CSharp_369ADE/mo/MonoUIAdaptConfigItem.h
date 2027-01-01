#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ui/UIAdaptiveDeviceType.h"

#define MONOUIADAPTCONFIGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAE500)
#define MONOUIADAPTCONFIGITEM_EPGFADIBHKP_OFFSET UNITYSDK_OFFSET(0xCAADFF0)

namespace offsets {
struct MonoUIAdaptConfigItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49459u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x18u;
    static constexpr ::std::size_t kField_DeviceType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAE500u;
    static constexpr ::std::uintptr_t kRva_EPGFADIBHKP = 0xCAADFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIAdaptConfigItem_TypeDefinitionIndex = 49459u;
#pragma pack(push, 1)
class MonoUIAdaptConfigItem : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* Targets; // 0x10
    ::RPG::GameCore::UIOperation* Operation; // 0x18
    ::RPG::GameCore::UIAdaptiveDeviceType DeviceType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOUIADAPTCONFIGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOUIADAPTCONFIGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPGFADIBHKP = ::System::Void (*)(void*, ::Il2CppList<::LNDHLHALKAK*>**, const ::MethodInfo*);
    struct Hook_EPGFADIBHKP { static constexpr ::std::uintptr_t rva = 0xCAADFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGFADIBHKP"; using Fn = Fn_EPGFADIBHKP; };
    ::System::Void EPGFADIBHKP(::Il2CppList<::LNDHLHALKAK*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOUIADAPTCONFIGITEM_EPGFADIBHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LNDHLHALKAK*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOUIADAPTCONFIGITEM_EPGFADIBHKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIAdaptConfigItem) == 0x28, "MonoUIAdaptConfigItem size mismatch");
static_assert(offsetof(MonoUIAdaptConfigItem, Targets) == 0x10, "MonoUIAdaptConfigItem.Targets offset mismatch");
static_assert(offsetof(MonoUIAdaptConfigItem, Operation) == 0x18, "MonoUIAdaptConfigItem.Operation offset mismatch");
static_assert(offsetof(MonoUIAdaptConfigItem, DeviceType) == 0x20, "MonoUIAdaptConfigItem.DeviceType offset mismatch");
UNITYSDK_DIAG_POP
