#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTUREPHASECACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9F32C0)
#define RPG_GAMECORE_ADVENTUREPHASECACHE_RELEASEONSWITCHMAP_OFFSET UNITYSDK_OFFSET(0xF9F2D20)
#define RPG_GAMECORE_ADVENTUREPHASECACHE_GETENTITYLODLOADINGDATA_OFFSET UNITYSDK_OFFSET(0xF9F2DE0)
#define RPG_GAMECORE_ADVENTUREPHASECACHE_GETMESHLODPATH_OFFSET UNITYSDK_OFFSET(0xF9F30A0)

namespace RPG::GameCore {
namespace offsets {
struct AdventurePhaseCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LoadingDataCache = 0x59520u;
    static constexpr ::std::uint32_t kStatic_m_MeshLodPathDict = 0x59528u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9F32C0u;
    static constexpr ::std::uintptr_t kRva_ReleaseOnSwitchMap = 0xF9F2D20u;
    static constexpr ::std::uintptr_t kRva_GetEntityLodLoadingData = 0xF9F2DE0u;
    static constexpr ::std::uintptr_t kRva_GetMeshLodPath = 0xF9F30A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventurePhaseCache_TypeDefinitionIndex = 54482u;
#pragma pack(push, 1)
class AdventurePhaseCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::EntityLodLoadingData*>** StaticGet_m_LoadingDataCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::EntityLodLoadingData*>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseCache_TypeDefinitionIndex, 0x59520u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::Il2CppObject*, ::System::String*>** StaticGet_m_MeshLodPathDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::Il2CppObject*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(AdventurePhaseCache_TypeDefinitionIndex, 0x59528u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9F32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPHASECACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPHASECACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseOnSwitchMap = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReleaseOnSwitchMap { static constexpr ::std::uintptr_t rva = 0xF9F2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseOnSwitchMap"; using Fn = Fn_ReleaseOnSwitchMap; };
    static ::System::Void ReleaseOnSwitchMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPHASECACHE_RELEASEONSWITCHMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPHASECACHE_RELEASEONSWITCHMAP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetEntityLodLoadingData = ::RPG::GameCore::EntityLodLoadingData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetEntityLodLoadingData { static constexpr ::std::uintptr_t rva = 0xF9F2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityLodLoadingData"; using Fn = Fn_GetEntityLodLoadingData; };
    static ::RPG::GameCore::EntityLodLoadingData* GetEntityLodLoadingData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPHASECACHE_GETENTITYLODLOADINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityLodLoadingData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPHASECACHE_GETENTITYLODLOADINGDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMeshLodPath = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMeshLodPath { static constexpr ::std::uintptr_t rva = 0xF9F30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshLodPath"; using Fn = Fn_GetMeshLodPath; };
    static ::System::String* GetMeshLodPath(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREPHASECACHE_GETMESHLODPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREPHASECACHE_GETMESHLODPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventurePhaseCache) == 0x10, "AdventurePhaseCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
