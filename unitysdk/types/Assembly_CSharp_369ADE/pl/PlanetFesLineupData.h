#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESLINEUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAA0D0)
#define RPG_CLIENT_PLANETFESLINEUPDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xEFA9FD0)
#define RPG_CLIENT_PLANETFESLINEUPDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xEFA9FE0)
#define RPG_CLIENT_PLANETFESLINEUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEFA9FF0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLineupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69656u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BusinessLineup = 0x10u;
    static constexpr ::std::size_t kField_GameLineup = 0x18u;
    static constexpr ::std::size_t kField_ExhibitionLineup = 0x20u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAA0D0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xEFA9FD0u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xEFA9FE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFA9FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLineupData_TypeDefinitionIndex = 69656u;
#pragma pack(push, 1)
class PlanetFesLineupData : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesLandLineupData* BusinessLineup; // 0x10
    ::RPG::Client::PlanetFesLandLineupData* GameLineup; // 0x18
    ::RPG::Client::PlanetFesLandLineupData* ExhibitionLineup; // 0x20
    ::System::UInt32 m_Index_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLINEUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLINEUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xEFA9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLINEUPDATA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLINEUPDATA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xEFA9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLINEUPDATA_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLINEUPDATA_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesLineupData* (*)(::RPG::GameCore::PlanetFesRecommendTeamRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFA9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesLineupData* Create(::RPG::GameCore::PlanetFesRecommendTeamRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLINEUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesLineupData* (*)(::RPG::GameCore::PlanetFesRecommendTeamRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLINEUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLineupData) == 0x30, "PlanetFesLineupData size mismatch");
static_assert(offsetof(PlanetFesLineupData, BusinessLineup) == 0x10, "PlanetFesLineupData.BusinessLineup offset mismatch");
static_assert(offsetof(PlanetFesLineupData, GameLineup) == 0x18, "PlanetFesLineupData.GameLineup offset mismatch");
static_assert(offsetof(PlanetFesLineupData, ExhibitionLineup) == 0x20, "PlanetFesLineupData.ExhibitionLineup offset mismatch");
static_assert(offsetof(PlanetFesLineupData, m_Index_k_u_BackingField) == 0x28, "PlanetFesLineupData.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
