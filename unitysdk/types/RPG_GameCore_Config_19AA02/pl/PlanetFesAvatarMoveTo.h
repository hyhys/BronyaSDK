#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_CLIENT_PLANETFESAVATARMOVETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D2E00)
#define RPG_CLIENT_PLANETFESAVATARMOVETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D2DD0)
#define RPG_CLIENT_PLANETFESAVATARMOVETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D2E10)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarMoveTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10582u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D2E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D2DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D2E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarMoveTo_TypeDefinitionIndex = 10582u;
#pragma pack(push, 1)
class PlanetFesAvatarMoveTo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single Position; // 0x18
    ::System::Single Duration; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlanetFesAvatarMoveTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::PlanetFesAvatarMoveTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlanetFesAvatarMoveTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlanetFesAvatarMoveTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::PlanetFesAvatarMoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARMOVETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlanetFesAvatarMoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARMOVETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarMoveTo) == 0x20, "PlanetFesAvatarMoveTo size mismatch");
static_assert(offsetof(PlanetFesAvatarMoveTo, Position) == 0x18, "PlanetFesAvatarMoveTo.Position offset mismatch");
static_assert(offsetof(PlanetFesAvatarMoveTo, Duration) == 0x1C, "PlanetFesAvatarMoveTo.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
