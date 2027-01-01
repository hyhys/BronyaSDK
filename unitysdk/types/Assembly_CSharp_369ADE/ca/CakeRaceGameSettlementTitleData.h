#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB5950)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_TITLEDATA_OFFSET UNITYSDK_OFFSET(0xDBB5750)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_CATDATA_OFFSET UNITYSDK_OFFSET(0xDBB5830)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_TITLEVALUELIST_OFFSET UNITYSDK_OFFSET(0xDBB5910)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB5670)
#define RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBB59C0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameSettlementTitleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65685u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TitleValueList = 0x10u;
    static constexpr ::std::size_t kField_m_FightCakeRaceTitle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB5950u;
    static constexpr ::std::uintptr_t kRva_get_TitleData = 0xDBB5750u;
    static constexpr ::std::uintptr_t kRva_get_CatData = 0xDBB5830u;
    static constexpr ::std::uintptr_t kRva_get_TitleValueList = 0xDBB5910u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB5670u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBB59C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameSettlementTitleData_TypeDefinitionIndex = 65685u;
#pragma pack(push, 1)
class CakeRaceGameSettlementTitleData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_TitleValueList; // 0x10
    ::PNHBCBIDFBE* m_FightCakeRaceTitle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PNHBCBIDFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNHBCBIDFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleData = ::RPG::Client::CakeRaceTitleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleData { static constexpr ::std::uintptr_t rva = 0xDBB5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleData"; using Fn = Fn_get_TitleData; };
    ::RPG::Client::CakeRaceTitleData* get_TitleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_TITLEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceTitleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_TITLEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatData = ::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatData { static constexpr ::std::uintptr_t rva = 0xDBB5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatData"; using Fn = Fn_get_CatData; };
    ::RPG::Client::CakeRaceCatDataItem* get_CatData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_CATDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_CATDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitleValueList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleValueList { static constexpr ::std::uintptr_t rva = 0xDBB5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleValueList"; using Fn = Fn_get_TitleValueList; };
    ::Il2CppObject* get_TitleValueList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_TITLEVALUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_GET_TITLEVALUELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameSettlementTitleData* (*)(::PNHBCBIDFBE*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameSettlementTitleData* Create(::PNHBCBIDFBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameSettlementTitleData* (*)(::PNHBCBIDFBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBB59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMESETTLEMENTTITLEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameSettlementTitleData) == 0x20, "CakeRaceGameSettlementTitleData size mismatch");
static_assert(offsetof(CakeRaceGameSettlementTitleData, m_TitleValueList) == 0x10, "CakeRaceGameSettlementTitleData.m_TitleValueList offset mismatch");
static_assert(offsetof(CakeRaceGameSettlementTitleData, m_FightCakeRaceTitle) == 0x18, "CakeRaceGameSettlementTitleData.m_FightCakeRaceTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
