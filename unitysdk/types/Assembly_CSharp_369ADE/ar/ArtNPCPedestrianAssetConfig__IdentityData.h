#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E4D90)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_PNJGKDFAACN_OFFSET UNITYSDK_OFFSET(0xD8E4C70)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD8E4630)
#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xD8E4CB0)

namespace RPG::Client {
namespace offsets {
struct ArtNPCPedestrianAssetConfig__IdentityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72389u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IdentityID = 0x10u;
    static constexpr ::std::size_t kField_FeatureDatas = 0x18u;
    static constexpr ::std::size_t kField_m_FeatureMap = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E4D90u;
    static constexpr ::std::uintptr_t kRva_PNJGKDFAACN = 0xD8E4C70u;
    static constexpr int kSlot_PNJGKDFAACN = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD8E4630u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xD8E4CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNPCPedestrianAssetConfig__IdentityData_TypeDefinitionIndex = 72389u;
#pragma pack(push, 1)
class ArtNPCPedestrianAssetConfig__IdentityData : public ::Il2CppObject {
public:
    ::System::String* IdentityID; // 0x10
    ::Il2CppArray<::RPG::Client::ArtNPCPedestrianAssetConfig__FeatureData*>* FeatureDatas; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ArtNPCPedestrianAssetConfig__FeatureData*>* m_FeatureMap; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJGKDFAACN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PNJGKDFAACN { static constexpr ::std::uintptr_t rva = 0xD8E4C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJGKDFAACN"; using Fn = Fn_PNJGKDFAACN; };
    ::System::String* PNJGKDFAACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_PNJGKDFAACN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_PNJGKDFAACN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_PNJGKDFAACN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD8E4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::RPG::Client::ArtNPCPedestrianAssetConfig__FeatureData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xD8E4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::RPG::Client::ArtNPCPedestrianAssetConfig__FeatureData* PAABEMLAHOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ArtNPCPedestrianAssetConfig__FeatureData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_IDENTITYDATA_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNPCPedestrianAssetConfig__IdentityData) == 0x28, "ArtNPCPedestrianAssetConfig__IdentityData size mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__IdentityData, IdentityID) == 0x10, "ArtNPCPedestrianAssetConfig__IdentityData.IdentityID offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__IdentityData, FeatureDatas) == 0x18, "ArtNPCPedestrianAssetConfig__IdentityData.FeatureDatas offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__IdentityData, m_FeatureMap) == 0x20, "ArtNPCPedestrianAssetConfig__IdentityData.m_FeatureMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
