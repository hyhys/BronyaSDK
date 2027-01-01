#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E4E20)
#define RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_PAABEMLAHOL_OFFSET UNITYSDK_OFFSET(0xD8E4360)
#define RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_GKGBNLAOFLE_OFFSET UNITYSDK_OFFSET(0xD8E47B0)

namespace RPG::Client {
namespace offsets {
struct ArtNPCPedestrianEntityConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72394u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IndependentQuality = 0x18u;
    static constexpr ::std::size_t kField_EntityInfos = 0x20u;
    static constexpr ::std::size_t kField_m_EntityMap = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E4E20u;
    static constexpr ::std::uintptr_t kRva_PAABEMLAHOL = 0xD8E4360u;
    static constexpr ::std::uintptr_t kRva_GKGBNLAOFLE = 0xD8E47B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNPCPedestrianEntityConfig_TypeDefinitionIndex = 72394u;
#pragma pack(push, 1)
class ArtNPCPedestrianEntityConfig : public ::UnityEngine::ScriptableObject {
public:
    using EntityInfo = ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo;
    ::System::String* IndependentQuality; // 0x18
    ::Il2CppArray<::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo*>* EntityInfos; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo*>* m_EntityMap; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAABEMLAHOL = ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PAABEMLAHOL { static constexpr ::std::uintptr_t rva = 0xD8E4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABEMLAHOL"; using Fn = Fn_PAABEMLAHOL; };
    ::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo* PAABEMLAHOL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_PAABEMLAHOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ArtNPCPedestrianEntityConfig__EntityInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_PAABEMLAHOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKGBNLAOFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGBNLAOFLE { static constexpr ::std::uintptr_t rva = 0xD8E47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGBNLAOFLE"; using Fn = Fn_GKGBNLAOFLE; };
    ::System::Void GKGBNLAOFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_GKGBNLAOFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANENTITYCONFIG_GKGBNLAOFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNPCPedestrianEntityConfig) == 0x30, "ArtNPCPedestrianEntityConfig size mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig, IndependentQuality) == 0x18, "ArtNPCPedestrianEntityConfig.IndependentQuality offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig, EntityInfos) == 0x20, "ArtNPCPedestrianEntityConfig.EntityInfos offset mismatch");
static_assert(offsetof(ArtNPCPedestrianEntityConfig, m_EntityMap) == 0x28, "ArtNPCPedestrianEntityConfig.m_EntityMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
