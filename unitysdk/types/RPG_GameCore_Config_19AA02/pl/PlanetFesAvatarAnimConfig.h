#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PLANETFESAVATARANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E41E0)
#define RPG_GAMECORE_PLANETFESAVATARANIMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9E4090)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16843u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_AnimComposite = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E41E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9E4090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarAnimConfig_TypeDefinitionIndex = 16843u;
#pragma pack(push, 1)
class PlanetFesAvatarAnimConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::PlanetFesAnimComposite*>* AnimComposite; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarAnimConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9E4090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarAnimConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATARANIMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarAnimConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATARANIMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarAnimConfig) == 0x20, "PlanetFesAvatarAnimConfig size mismatch");
static_assert(offsetof(PlanetFesAvatarAnimConfig, AvatarID) == 0x10, "PlanetFesAvatarAnimConfig.AvatarID offset mismatch");
static_assert(offsetof(PlanetFesAvatarAnimConfig, AnimComposite) == 0x18, "PlanetFesAvatarAnimConfig.AnimComposite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
