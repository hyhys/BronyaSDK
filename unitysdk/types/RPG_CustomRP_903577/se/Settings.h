#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC84AE0)
#define RPG_CUSTOMRP_SETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC84AF0)

namespace RPG::CustomRP {
namespace offsets {
struct Settings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39511u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEFAULT_BROADCAST_PORT = 0xB90u;
    static constexpr ::std::uint32_t kStatic_DEFAULT_SERVER_PORT = 0xB94u;
    static constexpr ::std::uint32_t kStatic_BROADCAST_TIME = 0xB98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC84AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC84AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Settings_TypeDefinitionIndex = 39511u;
#pragma pack(push, 1)
class Settings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DEFAULT_BROADCAST_PORT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0xB90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEFAULT_SERVER_PORT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0xB94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BROADCAST_TIME() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Settings_TypeDefinitionIndex, 0xB98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC84AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC84AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Settings) == 0x10, "Settings size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
