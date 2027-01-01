#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABB10)
#define RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_STARTADVENTUREDEVSERVERS_OFFSET UNITYSDK_OFFSET(0xDEAB090)
#define RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_LAUNCHWITHCONFIG_OFFSET UNITYSDK_OFFSET(0xDEAB100)
#define RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_CREATELAUNCHCONFIG_OFFSET UNITYSDK_OFFSET(0xDEAB370)
#define RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_GETPROMOTIONBYLEVEL_OFFSET UNITYSDK_OFFSET(0xDEABAA0)

namespace RPG::Client::Dev {
namespace offsets {
struct VirtualServerLauncher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABB10u;
    static constexpr ::std::uintptr_t kRva_StartAdventureDevServers = 0xDEAB090u;
    static constexpr ::std::uintptr_t kRva_LaunchWithConfig = 0xDEAB100u;
    static constexpr ::std::uintptr_t kRva_CreateLaunchConfig = 0xDEAB370u;
    static constexpr ::std::uintptr_t kRva_m_GetPromotionByLevel = 0xDEABAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualServerLauncher_TypeDefinitionIndex = 88354u;
#pragma pack(push, 1)
class VirtualServerLauncher : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAdventureDevServers = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::HNOHHOEPFHC>*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_StartAdventureDevServers { static constexpr ::std::uintptr_t rva = 0xDEAB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAdventureDevServers"; using Fn = Fn_StartAdventureDevServers; };
    static ::System::Void StartAdventureDevServers(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::System::UInt32>* a4, ::Il2CppArray<::HNOHHOEPFHC>* a5, ::RPG::GameCore::GenderType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_STARTADVENTUREDEVSERVERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::HNOHHOEPFHC>*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_STARTADVENTUREDEVSERVERS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LaunchWithConfig = ::System::Void (*)(::RPG::Client::Dev::VirtualServerLaunchConfig*, const ::MethodInfo*);
    struct Hook_LaunchWithConfig { static constexpr ::std::uintptr_t rva = 0xDEAB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LaunchWithConfig"; using Fn = Fn_LaunchWithConfig; };
    static ::System::Void LaunchWithConfig(::RPG::Client::Dev::VirtualServerLaunchConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_LAUNCHWITHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Dev::VirtualServerLaunchConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_LAUNCHWITHCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateLaunchConfig = ::RPG::Client::Dev::VirtualServerLaunchConfig* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::HNOHHOEPFHC>*, ::RPG::GameCore::GenderType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateLaunchConfig { static constexpr ::std::uintptr_t rva = 0xDEAB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLaunchConfig"; using Fn = Fn_CreateLaunchConfig; };
    static ::RPG::Client::Dev::VirtualServerLaunchConfig* CreateLaunchConfig(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::System::UInt32>* a4, ::Il2CppArray<::System::UInt32>* a5, ::Il2CppArray<::System::String*>* a6, ::Il2CppArray<::System::String*>* a7, ::Il2CppArray<::HNOHHOEPFHC>* a8, ::RPG::GameCore::GenderType a9, ::Il2CppArray<::System::UInt32>* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_CREATELAUNCHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Dev::VirtualServerLaunchConfig* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::HNOHHOEPFHC>*, ::RPG::GameCore::GenderType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_CREATELAUNCHCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_m_GetPromotionByLevel = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPromotionByLevel { static constexpr ::std::uintptr_t rva = 0xDEABAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPromotionByLevel"; using Fn = Fn_m_GetPromotionByLevel; };
    static ::System::Int32 m_GetPromotionByLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_GETPROMOTIONBYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEV_VIRTUALSERVERLAUNCHER_GETPROMOTIONBYLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualServerLauncher) == 0x10, "VirtualServerLauncher size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Dev
