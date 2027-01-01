#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EPedestrianAssetType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xED37A00)
#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_LLFPEANIJIC_OFFSET UNITYSDK_OFFSET(0xED37660)
#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GLEAEMCOLAI_OFFSET UNITYSDK_OFFSET(0xED376A0)
#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xED37750)
#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GET_MAXSPAWNCOUNT_OFFSET UNITYSDK_OFFSET(0xED37830)
#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GKGBNLAOFLE_OFFSET UNITYSDK_OFFSET(0xED37840)
#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED379C0)

namespace RPG::Client {
namespace offsets {
struct NPCPedestrianGPUAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72398u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssetType = 0x18u;
    static constexpr ::std::size_t kField_Assets = 0x20u;
    static constexpr ::std::size_t kField_m_AssetMap = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED37A00u;
    static constexpr ::std::uintptr_t kRva_LLFPEANIJIC = 0xED37660u;
    static constexpr int kSlot_LLFPEANIJIC = 4;
    static constexpr ::std::uintptr_t kRva_GLEAEMCOLAI = 0xED376A0u;
    static constexpr int kSlot_GLEAEMCOLAI = 5;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xED37750u;
    static constexpr int kSlot_PAABEMLAHOL = 6;
    static constexpr ::std::uintptr_t kRva_get_MaxSpawnCount = 0xED37830u;
    static constexpr int kSlot_get_MaxSpawnCount = 7;
    static constexpr ::std::uintptr_t kRva_GKGBNLAOFLE = 0xED37840u;
    static constexpr int kSlot_GKGBNLAOFLE = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED379C0u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCPedestrianGPUAssetConfig_TypeDefinitionIndex = 72398u;
#pragma pack(push, 1)
class NPCPedestrianGPUAssetConfig : public ::UnityEngine::ScriptableObject {
public:
    using Asset = ::RPG::Client::NPCPedestrianGPUAssetConfig__Asset;
    using WalkBakedData = ::RPG::Client::NPCPedestrianGPUAssetConfig__WalkBakedData;
    using m_FindAllIdentities_d_u_4 = ::RPG::Client::NPCPedestrianGPUAssetConfig__m_FindAllIdentities_d_u_4;
    ::RPG::Client::EPedestrianAssetType AssetType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::Client::NPCPedestrianGPUAssetConfig__Asset*>* Assets; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::Client::NPCPedestrianGPUAssetConfig__Asset*>* m_AssetMap; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED37A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFPEANIJIC = ::RPG::Client::EPedestrianAssetType (*)(void*, const ::MethodInfo*);
    struct Hook_LLFPEANIJIC { static constexpr ::std::uintptr_t rva = 0xED37660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LLFPEANIJIC"; using Fn = Fn_LLFPEANIJIC; };
    ::RPG::Client::EPedestrianAssetType LLFPEANIJIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_LLFPEANIJIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianAssetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_LLFPEANIJIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianAssetType CallVirtual_LLFPEANIJIC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianAssetType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GLEAEMCOLAI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GLEAEMCOLAI { static constexpr ::std::uintptr_t rva = 0xED376A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GLEAEMCOLAI"; using Fn = Fn_GLEAEMCOLAI; };
    ::Il2CppObject* GLEAEMCOLAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GLEAEMCOLAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GLEAEMCOLAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GLEAEMCOLAI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAABEMLAHOL = ::LJDKBAIOLIP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xED37750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::LJDKBAIOLIP* PAABEMLAHOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDKBAIOLIP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LJDKBAIOLIP* CallVirtual_PAABEMLAHOL(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::LJDKBAIOLIP*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_MaxSpawnCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSpawnCount { static constexpr ::std::uintptr_t rva = 0xED37830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MaxSpawnCount"; using Fn = Fn_get_MaxSpawnCount; };
    ::System::UInt32 get_MaxSpawnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GET_MAXSPAWNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GET_MAXSPAWNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxSpawnCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GKGBNLAOFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGBNLAOFLE { static constexpr ::std::uintptr_t rva = 0xED37840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GKGBNLAOFLE"; using Fn = Fn_GKGBNLAOFLE; };
    ::System::Void GKGBNLAOFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GKGBNLAOFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_GKGBNLAOFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKGBNLAOFLE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED379C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCPedestrianGPUAssetConfig) == 0x30, "NPCPedestrianGPUAssetConfig size mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig, AssetType) == 0x18, "NPCPedestrianGPUAssetConfig.AssetType offset mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig, Assets) == 0x20, "NPCPedestrianGPUAssetConfig.Assets offset mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig, m_AssetMap) == 0x28, "NPCPedestrianGPUAssetConfig.m_AssetMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
