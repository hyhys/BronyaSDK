#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_IRREGULARFAKEWINDOWCONTROLLERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE750CF0)

namespace RPG::Client {
namespace offsets {
struct IrregularFakeWindowControllerMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74056u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x30u;
    static constexpr ::std::size_t kField_targetRenderer = 0x38u;
    static constexpr ::std::size_t kField_applyOnEnable = 0x40u;
    static constexpr ::std::size_t kField_verboseLog = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE750CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IrregularFakeWindowControllerMonoPlugin_TypeDefinitionIndex = 74056u;
#pragma pack(push, 1)
class IrregularFakeWindowControllerMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 ExampleProperty; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Renderer* targetRenderer; // 0x38
    ::System::Boolean applyOnEnable; // 0x40
    ::System::Boolean verboseLog; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE750CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IRREGULARFAKEWINDOWCONTROLLERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IRREGULARFAKEWINDOWCONTROLLERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IrregularFakeWindowControllerMonoPlugin) == 0x48, "IrregularFakeWindowControllerMonoPlugin size mismatch");
static_assert(offsetof(IrregularFakeWindowControllerMonoPlugin, ExampleProperty) == 0x30, "IrregularFakeWindowControllerMonoPlugin.ExampleProperty offset mismatch");
static_assert(offsetof(IrregularFakeWindowControllerMonoPlugin, targetRenderer) == 0x38, "IrregularFakeWindowControllerMonoPlugin.targetRenderer offset mismatch");
static_assert(offsetof(IrregularFakeWindowControllerMonoPlugin, applyOnEnable) == 0x40, "IrregularFakeWindowControllerMonoPlugin.applyOnEnable offset mismatch");
static_assert(offsetof(IrregularFakeWindowControllerMonoPlugin, verboseLog) == 0x41, "IrregularFakeWindowControllerMonoPlugin.verboseLog offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
