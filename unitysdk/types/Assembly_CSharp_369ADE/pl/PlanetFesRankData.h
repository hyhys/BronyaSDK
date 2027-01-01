#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESRANKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF016110)
#define RPG_CLIENT_PLANETFESRANKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF0160B0)
#define RPG_CLIENT_PLANETFESRANKDATA_GET_SORTEDRANK_OFFSET UNITYSDK_OFFSET(0xF016120)
#define RPG_CLIENT_PLANETFESRANKDATA_GET_PERSONALRANK_OFFSET UNITYSDK_OFFSET(0xF016170)

namespace RPG::Client {
namespace offsets {
struct PlanetFesRankData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69766u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Agent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF016110u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF0160B0u;
    static constexpr ::std::uintptr_t kRva_get_SortedRank = 0xF016120u;
    static constexpr ::std::uintptr_t kRva_get_PersonalRank = 0xF016170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesRankData_TypeDefinitionIndex = 69766u;
#pragma pack(push, 1)
class PlanetFesRankData : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::PlanetFesRankData__IServerAgent;
    ::RPG::Client::PlanetFesRankData__IServerAgent* m_Agent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF016110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesRankData* (*)(::RPG::Client::PlanetFesRankData__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF0160B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesRankData* Create(::RPG::Client::PlanetFesRankData__IServerAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesRankData* (*)(::RPG::Client::PlanetFesRankData__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SortedRank = ::Il2CppList<::RPG::Client::PlanetFesRankDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortedRank { static constexpr ::std::uintptr_t rva = 0xF016120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortedRank"; using Fn = Fn_get_SortedRank; };
    ::Il2CppList<::RPG::Client::PlanetFesRankDataItem*>* get_SortedRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATA_GET_SORTEDRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesRankDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATA_GET_SORTEDRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PersonalRank = ::RPG::Client::PlanetFesRankDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalRank { static constexpr ::std::uintptr_t rva = 0xF016170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalRank"; using Fn = Fn_get_PersonalRank; };
    ::RPG::Client::PlanetFesRankDataItem* get_PersonalRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESRANKDATA_GET_PERSONALRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesRankDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESRANKDATA_GET_PERSONALRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesRankData) == 0x18, "PlanetFesRankData size mismatch");
static_assert(offsetof(PlanetFesRankData, m_Agent) == 0x10, "PlanetFesRankData.m_Agent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
