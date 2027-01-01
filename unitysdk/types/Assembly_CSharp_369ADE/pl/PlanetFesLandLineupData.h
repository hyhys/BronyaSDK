#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesLandType.h"

#define RPG_CLIENT_PLANETFESLANDLINEUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA8F60)
#define RPG_CLIENT_PLANETFESLANDLINEUPDATA_GET_LANDTYPE_OFFSET UNITYSDK_OFFSET(0xEFA8CF0)
#define RPG_CLIENT_PLANETFESLANDLINEUPDATA_SET_LANDTYPE_OFFSET UNITYSDK_OFFSET(0xEFA8D00)
#define RPG_CLIENT_PLANETFESLANDLINEUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEFA8D10)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLandLineupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69657u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Avatars = 0x10u;
    static constexpr ::std::size_t kField_m_LandType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA8F60u;
    static constexpr ::std::uintptr_t kRva_get_LandType = 0xEFA8CF0u;
    static constexpr ::std::uintptr_t kRva_set_LandType = 0xEFA8D00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFA8D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLandLineupData_TypeDefinitionIndex = 69657u;
#pragma pack(push, 1)
class PlanetFesLandLineupData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PlanetFesLineupAvatar*>* Avatars; // 0x10
    ::RPG::GameCore::PlanetFesLandType m_LandType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDLINEUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDLINEUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandType = ::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandType { static constexpr ::std::uintptr_t rva = 0xEFA8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandType"; using Fn = Fn_get_LandType; };
    ::RPG::GameCore::PlanetFesLandType get_LandType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDLINEUPDATA_GET_LANDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDLINEUPDATA_GET_LANDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LandType = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesLandType, const ::MethodInfo*);
    struct Hook_set_LandType { static constexpr ::std::uintptr_t rva = 0xEFA8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LandType"; using Fn = Fn_set_LandType; };
    ::System::Void set_LandType(::RPG::GameCore::PlanetFesLandType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDLINEUPDATA_SET_LANDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesLandType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDLINEUPDATA_SET_LANDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesLandLineupData* (*)(::RPG::GameCore::PlanetFesLandType, ::Il2CppArray<::EBDMAALKMGN*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFA8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesLandLineupData* Create(::RPG::GameCore::PlanetFesLandType a1, ::Il2CppArray<::EBDMAALKMGN*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDLINEUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesLandLineupData* (*)(::RPG::GameCore::PlanetFesLandType, ::Il2CppArray<::EBDMAALKMGN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDLINEUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLandLineupData) == 0x20, "PlanetFesLandLineupData size mismatch");
static_assert(offsetof(PlanetFesLandLineupData, Avatars) == 0x10, "PlanetFesLandLineupData.Avatars offset mismatch");
static_assert(offsetof(PlanetFesLandLineupData, m_LandType_k_u_BackingField) == 0x18, "PlanetFesLandLineupData.m_LandType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
