#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CONFIGMANIFEST_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAA9A30)
#define RPG_GAMECORE_CONFIGMANIFEST_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFAA9A70)
#define RPG_GAMECORE_CONFIGMANIFEST_U_U_C_LOADMANIFESTITEMBYFILEDISCOVERY_B_10_0_OFFSET UNITYSDK_OFFSET(0xFAA9A80)
#define RPG_GAMECORE_CONFIGMANIFEST_U_U_C_DISCOVERCONFIGLIST_B_11_0_OFFSET UNITYSDK_OFFSET(0xFAA9AA0)

namespace RPG::GameCore {
namespace offsets {
struct ConfigManifest__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x67A40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x67A48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x67A50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFAA9A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAA9A70u;
    static constexpr ::std::uintptr_t kRva_m_LoadManifestItemByFileDiscovery_b_u_10_0 = 0xFAA9A80u;
    static constexpr ::std::uintptr_t kRva_m_DiscoverConfigList_b_u_11_0 = 0xFAA9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManifest__u_u_c_TypeDefinitionIndex = 58863u;
#pragma pack(push, 1)
class ConfigManifest__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::ConfigManifest__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::ConfigManifest__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManifest__u_u_c_TypeDefinitionIndex, 0x67A40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManifest__u_u_c_TypeDefinitionIndex, 0x67A48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManifest__u_u_c_TypeDefinitionIndex, 0x67A50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFAA9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAA9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadManifestItemByFileDiscovery_b_u_10_0 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadManifestItemByFileDiscovery_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xFAA9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadManifestItemByFileDiscovery>b__10_0"; using Fn = Fn_m_LoadManifestItemByFileDiscovery_b_u_10_0; };
    ::System::Int32 m_LoadManifestItemByFileDiscovery_b_u_10_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_U_U_C_LOADMANIFESTITEMBYFILEDISCOVERY_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_U_U_C_LOADMANIFESTITEMBYFILEDISCOVERY_B_10_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DiscoverConfigList_b_u_11_0 = ::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_DiscoverConfigList_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xFAA9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DiscoverConfigList>b__11_0"; using Fn = Fn_m_DiscoverConfigList_b_u_11_0; };
    ::System::Int32 m_DiscoverConfigList_b_u_11_0(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_U_U_C_DISCOVERCONFIGLIST_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_U_U_C_DISCOVERCONFIGLIST_B_11_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManifest__u_u_c) == 0x10, "ConfigManifest__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
