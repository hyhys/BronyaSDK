#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELRANKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE08C0)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDE04C0)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDDE0520)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDDE0560)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_LARGEICONPATH_OFFSET UNITYSDK_OFFSET(0xDDE0620)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xDDE06C0)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_MINSCORE_OFFSET UNITYSDK_OFFSET(0xDDE0760)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_MAXSCOREEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0xDDE0800)
#define RPG_CLIENT_CHIMERADUELRANKDATA_GET_MAXSCOREINCLUSIVE_OFFSET UNITYSDK_OFFSET(0xDDE0860)
#define RPG_CLIENT_CHIMERADUELRANKDATA_SETUPNEIGHBORS_OFFSET UNITYSDK_OFFSET(0xDDE08D0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelRankData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65999u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextRankData = 0x10u;
    static constexpr ::std::size_t kField_m_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE08C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDE04C0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDDE0520u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDDE0560u;
    static constexpr ::std::uintptr_t kRva_get_LargeIconPath = 0xDDE0620u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xDDE06C0u;
    static constexpr ::std::uintptr_t kRva_get_MinScore = 0xDDE0760u;
    static constexpr ::std::uintptr_t kRva_get_MaxScoreExclusive = 0xDDE0800u;
    static constexpr ::std::uintptr_t kRva_get_MaxScoreInclusive = 0xDDE0860u;
    static constexpr ::std::uintptr_t kRva_SetupNeighbors = 0xDDE08D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelRankData_TypeDefinitionIndex = 65999u;
#pragma pack(push, 1)
class ChimeraDuelRankData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelRankData* m_NextRankData; // 0x10
    ::System::UInt32 m_ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelRankRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDE04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelRankRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelRankRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDDE0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDDE0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LargeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LargeIconPath { static constexpr ::std::uintptr_t rva = 0xDDE0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LargeIconPath"; using Fn = Fn_get_LargeIconPath; };
    ::System::String* get_LargeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_LARGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_LARGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xDDE06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinScore { static constexpr ::std::uintptr_t rva = 0xDDE0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinScore"; using Fn = Fn_get_MinScore; };
    ::System::UInt32 get_MinScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_MINSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_MINSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxScoreExclusive = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScoreExclusive { static constexpr ::std::uintptr_t rva = 0xDDE0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScoreExclusive"; using Fn = Fn_get_MaxScoreExclusive; };
    ::System::UInt32 get_MaxScoreExclusive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_MAXSCOREEXCLUSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_MAXSCOREEXCLUSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxScoreInclusive = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScoreInclusive { static constexpr ::std::uintptr_t rva = 0xDDE0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScoreInclusive"; using Fn = Fn_get_MaxScoreInclusive; };
    ::System::UInt32 get_MaxScoreInclusive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_GET_MAXSCOREINCLUSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_GET_MAXSCOREINCLUSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupNeighbors = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelRankData*, const ::MethodInfo*);
    struct Hook_SetupNeighbors { static constexpr ::std::uintptr_t rva = 0xDDE08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupNeighbors"; using Fn = Fn_SetupNeighbors; };
    ::System::Void SetupNeighbors(::RPG::Client::ChimeraDuelRankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELRANKDATA_SETUPNEIGHBORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELRANKDATA_SETUPNEIGHBORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelRankData) == 0x20, "ChimeraDuelRankData size mismatch");
static_assert(offsetof(ChimeraDuelRankData, m_NextRankData) == 0x10, "ChimeraDuelRankData.m_NextRankData offset mismatch");
static_assert(offsetof(ChimeraDuelRankData, m_ID) == 0x18, "ChimeraDuelRankData.m_ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
