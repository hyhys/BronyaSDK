#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANA_SETTINGS_SETDECODESKIPPINGENABLED_OFFSET UNITYSDK_OFFSET(0x17E693A0)

namespace CriWare::CriMana {
namespace offsets {
struct Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetDecodeSkippingEnabled = 0x17E693A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Settings_TypeDefinitionIndex = 41846u;
#pragma pack(push, 1)
class Settings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetDecodeSkippingEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDecodeSkippingEnabled { static constexpr ::std::uintptr_t rva = 0x17E693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDecodeSkippingEnabled"; using Fn = Fn_SetDecodeSkippingEnabled; };
    static ::System::Void SetDecodeSkippingEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_SETTINGS_SETDECODESKIPPINGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_SETTINGS_SETDECODESKIPPINGENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Settings) == 0x10, "Settings size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana
