#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_APPCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E064450)
#define SYSTEM_APPCONTEXT_INITIALIZEDEFAULTSWITCHVALUES_OFFSET UNITYSDK_OFFSET(0x1E063E90)
#define SYSTEM_APPCONTEXT_TRYGETSWITCH_OFFSET UNITYSDK_OFFSET(0x1E063FF0)

namespace System {
namespace offsets {
struct AppContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_switchMap = 0x6370u;
    static constexpr ::std::uint32_t kStatic_s_defaultsInitialized = 0x3820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E064450u;
    static constexpr ::std::uintptr_t kRva_InitializeDefaultSwitchValues = 0x1E063E90u;
    static constexpr ::std::uintptr_t kRva_TryGetSwitch = 0x1E063FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppContext_TypeDefinitionIndex = 154u;
#pragma pack(push, 1)
class AppContext : public ::Il2CppObject {
public:
    using SwitchValueState = ::System::AppContext__SwitchValueState;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::AppContext__SwitchValueState>** StaticGet_s_switchMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::AppContext__SwitchValueState>**>(::Il2CppClass::GetStaticFieldFromIndex(AppContext_TypeDefinitionIndex, 0x6370u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_defaultsInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AppContext_TypeDefinitionIndex, 0x3820u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E064450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitializeDefaultSwitchValues = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeDefaultSwitchValues { static constexpr ::std::uintptr_t rva = 0x1E063E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeDefaultSwitchValues"; using Fn = Fn_InitializeDefaultSwitchValues; };
    static ::System::Void InitializeDefaultSwitchValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPCONTEXT_INITIALIZEDEFAULTSWITCHVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPCONTEXT_INITIALIZEDEFAULTSWITCHVALUES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGetSwitch = ::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryGetSwitch { static constexpr ::std::uintptr_t rva = 0x1E063FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSwitch"; using Fn = Fn_TryGetSwitch; };
    static ::System::Boolean TryGetSwitch(::System::String* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPCONTEXT_TRYGETSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPCONTEXT_TRYGETSWITCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppContext) == 0x10, "AppContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
