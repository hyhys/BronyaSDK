#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E4990)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_LLFPEANIJIC_OFFSET UNITYSDK_OFFSET(0xD8E40C0)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GLEAEMCOLAI_OFFSET UNITYSDK_OFFSET(0xD8E4110)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xD8E41C0)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_EPOAFCOAJOM_OFFSET UNITYSDK_OFFSET(0xD8E42A0)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GGGHEAJCOFH_OFFSET UNITYSDK_OFFSET(0xD8E4300)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GET_MAXSPAWNCOUNT_OFFSET UNITYSDK_OFFSET(0xD8E4440)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GKGBNLAOFLE_OFFSET UNITYSDK_OFFSET(0xD8E4450)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8E4930)

namespace RPG::Client {
namespace offsets {
struct ArtNPCPedestrianAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72388u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IdentityDatas = 0x18u;
    static constexpr ::std::size_t kField_MaxSpawnMemberCount = 0x20u;
    static constexpr ::std::size_t kField_m_IdentityMap = 0x28u;
    static constexpr ::std::size_t kField_m_EntityConfig = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E4990u;
    static constexpr ::std::uintptr_t kRva_LLFPEANIJIC = 0xD8E40C0u;
    static constexpr int kSlot_LLFPEANIJIC = 4;
    static constexpr ::std::uintptr_t kRva_GLEAEMCOLAI = 0xD8E4110u;
    static constexpr int kSlot_GLEAEMCOLAI = 5;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xD8E41C0u;
    static constexpr int kSlot_PAABEMLAHOL = 6;
    static constexpr ::std::uintptr_t kRva_EPOAFCOAJOM = 0xD8E42A0u;
    static constexpr ::std::uintptr_t kRva_GGGHEAJCOFH = 0xD8E4300u;
    static constexpr ::std::uintptr_t kRva_get_MaxSpawnCount = 0xD8E4440u;
    static constexpr int kSlot_get_MaxSpawnCount = 7;
    static constexpr ::std::uintptr_t kRva_GKGBNLAOFLE = 0xD8E4450u;
    static constexpr int kSlot_GKGBNLAOFLE = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8E4930u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNPCPedestrianAssetConfig_TypeDefinitionIndex = 72388u;
#pragma pack(push, 1)
class ArtNPCPedestrianAssetConfig : public ::UnityEngine::ScriptableObject {
public:
    using IdentityData = ::RPG::Client::ArtNPCPedestrianAssetConfig__IdentityData;
    using FeatureData = ::RPG::Client::ArtNPCPedestrianAssetConfig__FeatureData;
    using ArtVariantInfo = ::RPG::Client::ArtNPCPedestrianAssetConfig__ArtVariantInfo;
    using MeshLodInfo = ::RPG::Client::ArtNPCPedestrianAssetConfig__MeshLodInfo;
    using m_FindAllIdentities_d_u_6 = ::RPG::Client::ArtNPCPedestrianAssetConfig__m_FindAllIdentities_d_u_6;
    ::Il2CppArray<::RPG::Client::ArtNPCPedestrianAssetConfig__IdentityData*>* IdentityDatas; // 0x18
    ::System::UInt32 MaxSpawnMemberCount; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ArtNPCPedestrianAssetConfig__IdentityData*>* m_IdentityMap; // 0x28
    ::RPG::Client::ArtNPCPedestrianEntityConfig* m_EntityConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLFPEANIJIC = ::RPG::Client::EPedestrianAssetType (*)(void*, const ::MethodInfo*);
    struct Hook_LLFPEANIJIC { static constexpr ::std::uintptr_t rva = 0xD8E40C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LLFPEANIJIC"; using Fn = Fn_LLFPEANIJIC; };
    ::RPG::Client::EPedestrianAssetType LLFPEANIJIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_LLFPEANIJIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianAssetType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_LLFPEANIJIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianAssetType CallVirtual_LLFPEANIJIC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianAssetType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GLEAEMCOLAI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GLEAEMCOLAI { static constexpr ::std::uintptr_t rva = 0xD8E4110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GLEAEMCOLAI"; using Fn = Fn_GLEAEMCOLAI; };
    ::Il2CppObject* GLEAEMCOLAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GLEAEMCOLAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GLEAEMCOLAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GLEAEMCOLAI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAABEMLAHOL = ::LJDKBAIOLIP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xD8E41C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::LJDKBAIOLIP* PAABEMLAHOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDKBAIOLIP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LJDKBAIOLIP* CallVirtual_PAABEMLAHOL(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::LJDKBAIOLIP*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EPOAFCOAJOM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EPOAFCOAJOM { static constexpr ::std::uintptr_t rva = 0xD8E42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOAFCOAJOM"; using Fn = Fn_EPOAFCOAJOM; };
    ::System::String* EPOAFCOAJOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_EPOAFCOAJOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_EPOAFCOAJOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GGGHEAJCOFH = ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GGGHEAJCOFH { static constexpr ::std::uintptr_t rva = 0xD8E4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGHEAJCOFH"; using Fn = Fn_GGGHEAJCOFH; };
    ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo* GGGHEAJCOFH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GGGHEAJCOFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GGGHEAJCOFH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSpawnCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSpawnCount { static constexpr ::std::uintptr_t rva = 0xD8E4440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MaxSpawnCount"; using Fn = Fn_get_MaxSpawnCount; };
    ::System::UInt32 get_MaxSpawnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GET_MAXSPAWNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GET_MAXSPAWNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxSpawnCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GKGBNLAOFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGBNLAOFLE { static constexpr ::std::uintptr_t rva = 0xD8E4450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GKGBNLAOFLE"; using Fn = Fn_GKGBNLAOFLE; };
    ::System::Void GKGBNLAOFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GKGBNLAOFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_GKGBNLAOFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKGBNLAOFLE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8E4930u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNPCPedestrianAssetConfig) == 0x38, "ArtNPCPedestrianAssetConfig size mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig, IdentityDatas) == 0x18, "ArtNPCPedestrianAssetConfig.IdentityDatas offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig, MaxSpawnMemberCount) == 0x20, "ArtNPCPedestrianAssetConfig.MaxSpawnMemberCount offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig, m_IdentityMap) == 0x28, "ArtNPCPedestrianAssetConfig.m_IdentityMap offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig, m_EntityConfig) == 0x30, "ArtNPCPedestrianAssetConfig.m_EntityConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
