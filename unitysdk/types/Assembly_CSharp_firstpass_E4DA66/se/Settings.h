#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_SETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xB8D2130)
#define HDG_SETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8D2140)

namespace Hdg {
namespace offsets {
struct Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_COMPONENT_UPDATE_TIME = 0x14B20u;
    static constexpr ::std::uint32_t kStatic_BROADCAST_TIME = 0x14B24u;
    static constexpr ::std::uint32_t kStatic_SERVER_PORT_MASK = 0x14B28u;
    static constexpr ::std::uint32_t kStatic_DEFAULT_SERVER_PORT = 0x14B2Cu;
    static constexpr ::std::uint32_t kStatic_DEFAULT_BROADCAST_PORT = 0x14B30u;
    static constexpr ::std::uint32_t kStatic_GAMEOBJECT_UPDATE_TIME = 0x14B34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8D2130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8D2140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Settings_TypeDefinitionIndex = 48820u;
#pragma pack(push, 1)
class Settings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_COMPONENT_UPDATE_TIME() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0x14B20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BROADCAST_TIME() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0x14B24u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SERVER_PORT_MASK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0x14B28u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEFAULT_SERVER_PORT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0x14B2Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEFAULT_BROADCAST_PORT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0x14B30u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_GAMEOBJECT_UPDATE_TIME() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0x14B34u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8D2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8D2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_SETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_SETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Settings) == 0x10, "Settings size mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
