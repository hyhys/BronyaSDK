#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB8C640)
#define RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_GET_CATPOSITIONDATAS_OFFSET UNITYSDK_OFFSET(0xDB8C4E0)
#define RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB8C520)
#define RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_ADDCATPOSITIONDATA_OFFSET UNITYSDK_OFFSET(0xDB8C6E0)
#define RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_SORT_OFFSET UNITYSDK_OFFSET(0xDB8C7C0)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceCatRankGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80008u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatPositionDatas = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB8C640u;
    static constexpr ::std::uintptr_t kRva_get_CatPositionDatas = 0xDB8C4E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB8C520u;
    static constexpr ::std::uintptr_t kRva_AddCatPositionData = 0xDB8C6E0u;
    static constexpr ::std::uintptr_t kRva_Sort = 0xDB8C7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatRankGameData_TypeDefinitionIndex = 80008u;
#pragma pack(push, 1)
class CakeRaceCatRankGameData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRace::CakeRaceCatRankGameData__u_u_c;
    ::Il2CppList<::Il2CppObject*>* m_CatPositionDatas; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB8C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatPositionDatas = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatPositionDatas { static constexpr ::std::uintptr_t rva = 0xDB8C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatPositionDatas"; using Fn = Fn_get_CatPositionDatas; };
    ::Il2CppList<::Il2CppObject*>* get_CatPositionDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_GET_CATPOSITIONDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_GET_CATPOSITIONDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRaceCatRankGameData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB8C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRaceCatRankGameData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceCatRankGameData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddCatPositionData = ::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddCatPositionData { static constexpr ::std::uintptr_t rva = 0xDB8C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCatPositionData"; using Fn = Fn_AddCatPositionData; };
    ::System::Void AddCatPositionData(::System::UInt32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_ADDCATPOSITIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_ADDCATPOSITIONDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sort { static constexpr ::std::uintptr_t rva = 0xDB8C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sort"; using Fn = Fn_Sort; };
    ::System::Void Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACECATRANKGAMEDATA_SORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatRankGameData) == 0x18, "CakeRaceCatRankGameData size mismatch");
static_assert(offsetof(CakeRaceCatRankGameData, m_CatPositionDatas) == 0x10, "CakeRaceCatRankGameData.m_CatPositionDatas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
