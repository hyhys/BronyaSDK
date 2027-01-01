#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_APPCONTEXTDEFAULTVALUES_POPULATEDEFAULTVALUES_OFFSET UNITYSDK_OFFSET(0x1E063FE0)
#define SYSTEM_APPCONTEXTDEFAULTVALUES_TRYGETSWITCHOVERRIDE_OFFSET UNITYSDK_OFFSET(0x1E064440)

namespace System {
namespace offsets {
struct AppContextDefaultValues_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PopulateDefaultValues = 0x1E063FE0u;
    static constexpr ::std::uintptr_t kRva_TryGetSwitchOverride = 0x1E064440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppContextDefaultValues_TypeDefinitionIndex = 367u;
#pragma pack(push, 1)
class AppContextDefaultValues : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PopulateDefaultValues = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PopulateDefaultValues { static constexpr ::std::uintptr_t rva = 0x1E063FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateDefaultValues"; using Fn = Fn_PopulateDefaultValues; };
    static ::System::Void PopulateDefaultValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPCONTEXTDEFAULTVALUES_POPULATEDEFAULTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPCONTEXTDEFAULTVALUES_POPULATEDEFAULTVALUES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryGetSwitchOverride = ::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_TryGetSwitchOverride { static constexpr ::std::uintptr_t rva = 0x1E064440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSwitchOverride"; using Fn = Fn_TryGetSwitchOverride; };
    static ::System::Boolean TryGetSwitchOverride(::System::String* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_APPCONTEXTDEFAULTVALUES_TRYGETSWITCHOVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_APPCONTEXTDEFAULTVALUES_TRYGETSWITCHOVERRIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppContextDefaultValues) == 0x10, "AppContextDefaultValues size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
