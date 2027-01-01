#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF40A240)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF40A930)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF40A250)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GETALLDATABYTOURN_OFFSET UNITYSDK_OFFSET(0xF40A300)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF40A790)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GET_DIFFICULTYCOMPID_OFFSET UNITYSDK_OFFSET(0xF40A8F0)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_SET_DIFFICULTYCOMPID_OFFSET UNITYSDK_OFFSET(0xF40A900)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF40A910)
#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF40A920)

namespace RPG::Client {
namespace offsets {
struct RogueTournDifficultyCompData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70727u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DifficultyCompID_k_u_BackingField = 0x14u;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x76B70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF40A240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF40A930u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF40A250u;
    static constexpr ::std::uintptr_t kRva_GetAllDataByTourn = 0xF40A300u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xF40A790u;
    static constexpr ::std::uintptr_t kRva_get_DifficultyCompID = 0xF40A8F0u;
    static constexpr ::std::uintptr_t kRva_set_DifficultyCompID = 0xF40A900u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF40A910u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF40A920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDifficultyCompData_TypeDefinitionIndex = 70727u;
#pragma pack(push, 1)
class RogueTournDifficultyCompData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournDifficultyCompData__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::RogueTournDifficultyCompData__u_u_c_u_DisplayClass2_0;
    ::System::UInt32 m_Level_k_u_BackingField; // 0x10
    ::System::UInt32 m_DifficultyCompID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournDifficultyCompData_TypeDefinitionIndex, 0x76B70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF40A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF40A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournDifficultyCompData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF40A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournDifficultyCompData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDifficultyCompData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllDataByTourn = ::Il2CppObject* (*)(::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_GetAllDataByTourn { static constexpr ::std::uintptr_t rva = 0xF40A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDataByTourn"; using Fn = Fn_GetAllDataByTourn; };
    static ::Il2CppObject* GetAllDataByTourn(::RPG::GameCore::RogueTournMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GETALLDATABYTOURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GETALLDATABYTOURN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::RogueTournDifficultyCompData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xF40A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::RogueTournDifficultyCompData* m_CreateData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDifficultyCompData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DifficultyCompID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DifficultyCompID { static constexpr ::std::uintptr_t rva = 0xF40A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DifficultyCompID"; using Fn = Fn_get_DifficultyCompID; };
    ::System::UInt32 get_DifficultyCompID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GET_DIFFICULTYCOMPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GET_DIFFICULTYCOMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DifficultyCompID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DifficultyCompID { static constexpr ::std::uintptr_t rva = 0xF40A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DifficultyCompID"; using Fn = Fn_set_DifficultyCompID; };
    ::System::Void set_DifficultyCompID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_SET_DIFFICULTYCOMPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_SET_DIFFICULTYCOMPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF40A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF40A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDifficultyCompData) == 0x18, "RogueTournDifficultyCompData size mismatch");
static_assert(offsetof(RogueTournDifficultyCompData, m_Level_k_u_BackingField) == 0x10, "RogueTournDifficultyCompData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournDifficultyCompData, m_DifficultyCompID_k_u_BackingField) == 0x14, "RogueTournDifficultyCompData.m_DifficultyCompID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
