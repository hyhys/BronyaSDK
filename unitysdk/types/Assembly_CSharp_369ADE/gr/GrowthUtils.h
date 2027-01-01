#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GROWTHUTILS_GETWORLDMATERIALS_OFFSET UNITYSDK_OFFSET(0xE6B2190)
#define RPG_CLIENT_GROWTHUTILS_GETAVATARWORLD_OFFSET UNITYSDK_OFFSET(0xE6B1770)
#define RPG_CLIENT_GROWTHUTILS_HASUPGRADABLETRACENODE_OFFSET UNITYSDK_OFFSET(0xE6BB4B0)
#define RPG_CLIENT_GROWTHUTILS_TRYGETAVATARCAPS_OFFSET UNITYSDK_OFFSET(0xE6B5730)
#define RPG_CLIENT_GROWTHUTILS_GETOWNEDAVATAREXPITEMSTOTALEXP_OFFSET UNITYSDK_OFFSET(0xE6B5130)
#define RPG_CLIENT_GROWTHUTILS_GETOWNEDLIGHTCONEEXPITEMSTOTALEXP_OFFSET UNITYSDK_OFFSET(0xE6B54C0)
#define RPG_CLIENT_GROWTHUTILS_ISTRACENODEUPGRADABLE_OFFSET UNITYSDK_OFFSET(0xE6BB610)

namespace RPG::Client {
namespace offsets {
struct GrowthUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68726u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWorldMaterials = 0xE6B2190u;
    static constexpr ::std::uintptr_t kRva_GetAvatarWorld = 0xE6B1770u;
    static constexpr ::std::uintptr_t kRva_HasUpgradableTraceNode = 0xE6BB4B0u;
    static constexpr ::std::uintptr_t kRva_TryGetAvatarCaps = 0xE6B5730u;
    static constexpr ::std::uintptr_t kRva_GetOwnedAvatarExpItemsTotalExp = 0xE6B5130u;
    static constexpr ::std::uintptr_t kRva_GetOwnedLightConeExpItemsTotalExp = 0xE6B54C0u;
    static constexpr ::std::uintptr_t kRva_m_IsTraceNodeUpgradable = 0xE6BB610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrowthUtils_TypeDefinitionIndex = 68726u;
#pragma pack(push, 1)
class GrowthUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::GrowthUtils__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWorldMaterials = ::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorldMaterials { static constexpr ::std::uintptr_t rva = 0xE6B2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldMaterials"; using Fn = Fn_GetWorldMaterials; };
    static ::Il2CppList<::System::UInt32>* GetWorldMaterials(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_GETWORLDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_GETWORLDMATERIALS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarWorld = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarWorld { static constexpr ::std::uintptr_t rva = 0xE6B1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarWorld"; using Fn = Fn_GetAvatarWorld; };
    static ::System::UInt32 GetAvatarWorld(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_GETAVATARWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_GETAVATARWORLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasUpgradableTraceNode = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_HasUpgradableTraceNode { static constexpr ::std::uintptr_t rva = 0xE6BB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUpgradableTraceNode"; using Fn = Fn_HasUpgradableTraceNode; };
    static ::System::Boolean HasUpgradableTraceNode(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_HASUPGRADABLETRACENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_HASUPGRADABLETRACENODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetAvatarCaps = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetAvatarCaps { static constexpr ::std::uintptr_t rva = 0xE6B5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAvatarCaps"; using Fn = Fn_TryGetAvatarCaps; };
    static ::System::Boolean TryGetAvatarCaps(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_TRYGETAVATARCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_TRYGETAVATARCAPS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOwnedAvatarExpItemsTotalExp = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetOwnedAvatarExpItemsTotalExp { static constexpr ::std::uintptr_t rva = 0xE6B5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedAvatarExpItemsTotalExp"; using Fn = Fn_GetOwnedAvatarExpItemsTotalExp; };
    static ::System::UInt32 GetOwnedAvatarExpItemsTotalExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_GETOWNEDAVATAREXPITEMSTOTALEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_GETOWNEDAVATAREXPITEMSTOTALEXP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOwnedLightConeExpItemsTotalExp = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetOwnedLightConeExpItemsTotalExp { static constexpr ::std::uintptr_t rva = 0xE6B54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedLightConeExpItemsTotalExp"; using Fn = Fn_GetOwnedLightConeExpItemsTotalExp; };
    static ::System::UInt32 GetOwnedLightConeExpItemsTotalExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_GETOWNEDLIGHTCONEEXPITEMSTOTALEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_GETOWNEDLIGHTCONEEXPITEMSTOTALEXP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsTraceNodeUpgradable = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsTraceNodeUpgradable { static constexpr ::std::uintptr_t rva = 0xE6BB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTraceNodeUpgradable"; using Fn = Fn_m_IsTraceNodeUpgradable; };
    static ::System::Boolean m_IsTraceNodeUpgradable(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GROWTHUTILS_ISTRACENODEUPGRADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GROWTHUTILS_ISTRACENODEUPGRADABLE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrowthUtils) == 0x10, "GrowthUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
