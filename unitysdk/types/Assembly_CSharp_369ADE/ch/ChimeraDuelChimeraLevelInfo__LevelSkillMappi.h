#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBCF70)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CREATEFORDEFAULT_OFFSET UNITYSDK_OFFSET(0xDDBBDB0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CREATEFORCOREFLAMEVESSEL_OFFSET UNITYSDK_OFFSET(0xDDBC880)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_GETCHIMERALEVELKEY_OFFSET UNITYSDK_OFFSET(0xDDBCFF0)
#define RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_GETDATA_OFFSET UNITYSDK_OFFSET(0xDDBCDE0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraLevelInfo__LevelSkillMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataDict = 0x10u;
    static constexpr ::std::size_t kField_m_MaxLevel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBCF70u;
    static constexpr ::std::uintptr_t kRva_CreateForDefault = 0xDDBBDB0u;
    static constexpr ::std::uintptr_t kRva_CreateForCoreflameVessel = 0xDDBC880u;
    static constexpr ::std::uintptr_t kRva_m_GetChimeraLevelKey = 0xDDBCFF0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xDDBCDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraLevelInfo__LevelSkillMapping_TypeDefinitionIndex = 65972u;
#pragma pack(push, 1)
class ChimeraDuelChimeraLevelInfo__LevelSkillMapping : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::IChimeraDuelChimeraLevelData*>* m_DataDict; // 0x10
    ::System::Int32 m_MaxLevel; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateForDefault = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CreateForDefault { static constexpr ::std::uintptr_t rva = 0xDDBBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForDefault"; using Fn = Fn_CreateForDefault; };
    static ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* CreateForDefault(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CREATEFORDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CREATEFORDEFAULT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForCoreflameVessel = ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CreateForCoreflameVessel { static constexpr ::std::uintptr_t rva = 0xDDBC880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForCoreflameVessel"; using Fn = Fn_CreateForCoreflameVessel; };
    static ::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* CreateForCoreflameVessel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CREATEFORCOREFLAMEVESSEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraLevelInfo__LevelSkillMapping* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_CREATEFORCOREFLAMEVESSEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetChimeraLevelKey = ::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetChimeraLevelKey { static constexpr ::std::uintptr_t rva = 0xDDBCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChimeraLevelKey"; using Fn = Fn_m_GetChimeraLevelKey; };
    ::System::Int32 m_GetChimeraLevelKey(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_GETCHIMERALEVELKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_GETCHIMERALEVELKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::IChimeraDuelChimeraLevelData* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xDDBCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::IChimeraDuelChimeraLevelData* GetData(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IChimeraDuelChimeraLevelData* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERALEVELINFO_LEVELSKILLMAPPING_GETDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraLevelInfo__LevelSkillMapping) == 0x20, "ChimeraDuelChimeraLevelInfo__LevelSkillMapping size mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo__LevelSkillMapping, m_DataDict) == 0x10, "ChimeraDuelChimeraLevelInfo__LevelSkillMapping.m_DataDict offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraLevelInfo__LevelSkillMapping, m_MaxLevel) == 0x18, "ChimeraDuelChimeraLevelInfo__LevelSkillMapping.m_MaxLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
