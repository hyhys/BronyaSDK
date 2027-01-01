#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4A31B0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4A31E0)
#define RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CTOR_B_46_0_OFFSET UNITYSDK_OFFSET(0x1E4A31F0)

namespace RPG::Client::AssetSystem {
namespace offsets {
struct InstanceLoader__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_46_0 = 0xD98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4A31B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4A31E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_46_0 = 0x1E4A31F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceLoader__u_u_c_TypeDefinitionIndex = 43191u;
#pragma pack(push, 1)
class InstanceLoader__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::AssetSystem::InstanceLoader__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AssetSystem::InstanceLoader__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(InstanceLoader__u_u_c_TypeDefinitionIndex, 0xD90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_46_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InstanceLoader__u_u_c_TypeDefinitionIndex, 0xD98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4A31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4A31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_46_0 = ::System::Void (*)(void*, ::RPG::Client::AssetSystem::InstanceLoader*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0x1E4A31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__46_0"; using Fn = Fn_u_u_ctor_b_u_46_0; };
    ::System::Void u_u_ctor_b_u_46_0(::RPG::Client::AssetSystem::InstanceLoader* a1, ::UnityEngine::AsyncOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CTOR_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AssetSystem::InstanceLoader*, ::UnityEngine::AsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_INSTANCELOADER_U_U_C_CTOR_B_46_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceLoader__u_u_c) == 0x10, "InstanceLoader__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AssetSystem
