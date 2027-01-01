#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_SWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0x211B3570)
#define SYSTEM_DIAGNOSTICS_SWITCH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x211BAD90)
#define SYSTEM_DIAGNOSTICS_SWITCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x211BB5A0)
#define SYSTEM_DIAGNOSTICS_SWITCH_PRUNECACHEDSWITCHES_OFFSET UNITYSDK_OFFSET(0x211BAF60)

namespace System::Diagnostics {
namespace offsets {
struct Switch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2534u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultValue = 0x10u;
    static constexpr ::std::size_t kField_displayName = 0x18u;
    static constexpr ::std::size_t kField_description = 0x20u;
    static constexpr ::std::size_t kField_switchValueString = 0x28u;
    static constexpr ::std::uint32_t kStatic_switches = 0x3FE10u;
    static constexpr ::std::uint32_t kStatic_s_LastCollectionCount = 0xECC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211B3570u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x211BAD90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211BB5A0u;
    static constexpr ::std::uintptr_t kRva__pruneCachedSwitches = 0x211BAF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Switch_TypeDefinitionIndex = 2534u;
#pragma pack(push, 1)
class Switch : public ::Il2CppObject {
public:
    ::System::String* defaultValue; // 0x10
    ::System::String* displayName; // 0x18
    ::System::String* description; // 0x20
    ::System::String* switchValueString; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::WeakReference*>** StaticGet_switches() noexcept {
        return reinterpret_cast<::Il2CppList<::System::WeakReference*>**>(::Il2CppClass::GetStaticFieldFromIndex(Switch_TypeDefinitionIndex, 0x3FE10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_LastCollectionCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Switch_TypeDefinitionIndex, 0xECC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211B3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_SWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_SWITCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x211BAD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_SWITCH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_SWITCH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211BB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_SWITCH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_SWITCH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__pruneCachedSwitches = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__pruneCachedSwitches { static constexpr ::std::uintptr_t rva = 0x211BAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_pruneCachedSwitches"; using Fn = Fn__pruneCachedSwitches; };
    static ::System::Void _pruneCachedSwitches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_SWITCH_PRUNECACHEDSWITCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_SWITCH_PRUNECACHEDSWITCHES_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Switch) == 0x30, "Switch size mismatch");
static_assert(offsetof(Switch, defaultValue) == 0x10, "Switch.defaultValue offset mismatch");
static_assert(offsetof(Switch, displayName) == 0x18, "Switch.displayName offset mismatch");
static_assert(offsetof(Switch, description) == 0x20, "Switch.description offset mismatch");
static_assert(offsetof(Switch, switchValueString) == 0x28, "Switch.switchValueString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
