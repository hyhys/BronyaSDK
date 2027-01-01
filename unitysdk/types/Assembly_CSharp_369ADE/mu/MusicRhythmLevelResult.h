#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xED1A860)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_CREATEFAKEDATA_OFFSET UNITYSDK_OFFSET(0xED1A9B0)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GETLEVEL_OFFSET UNITYSDK_OFFSET(0xED1AAC0)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GETREWARDIDS_OFFSET UNITYSDK_OFFSET(0xED1ABD0)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xED1AB90)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_STARNUM_OFFSET UNITYSDK_OFFSET(0xED1AC30)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_COMBONUMS_OFFSET UNITYSDK_OFFSET(0xED1AC70)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_ISFIRSTPASS_OFFSET UNITYSDK_OFFSET(0xED1ACB0)
#define RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_ISMAXDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xED1AD10)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmLevelResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64405u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComboNums = 0x10u;
    static constexpr ::std::size_t kField_m_LevelID = 0x18u;
    static constexpr ::std::size_t kField_m_PastStarNum = 0x1Cu;
    static constexpr ::std::size_t kField_m_StarNum = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED1A860u;
    static constexpr ::std::uintptr_t kRva_CreateFakeData = 0xED1A9B0u;
    static constexpr ::std::uintptr_t kRva_GetLevel = 0xED1AAC0u;
    static constexpr ::std::uintptr_t kRva_GetRewardIDs = 0xED1ABD0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xED1AB90u;
    static constexpr ::std::uintptr_t kRva_get_StarNum = 0xED1AC30u;
    static constexpr ::std::uintptr_t kRva_get_ComboNums = 0xED1AC70u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstPass = 0xED1ACB0u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxDifficulty = 0xED1AD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmLevelResult_TypeDefinitionIndex = 64405u;
#pragma pack(push, 1)
class MusicRhythmLevelResult : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::MusicRhythmLevelResultType, ::System::UInt32>* m_ComboNums; // 0x10
    ::System::UInt32 m_LevelID; // 0x18
    ::System::UInt32 m_PastStarNum; // 0x1C
    ::System::UInt32 m_StarNum; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED1A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::UInt32>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateFakeData = ::RPG::Client::MusicRhythmLevelResult* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFakeData { static constexpr ::std::uintptr_t rva = 0xED1A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFakeData"; using Fn = Fn_CreateFakeData; };
    static ::RPG::Client::MusicRhythmLevelResult* CreateFakeData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_CREATEFAKEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmLevelResult* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_CREATEFAKEDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLevel = ::RPG::Client::MusicRhythmLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevel { static constexpr ::std::uintptr_t rva = 0xED1AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevel"; using Fn = Fn_GetLevel; };
    ::RPG::Client::MusicRhythmLevel* GetLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GETLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GETLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardIDs { static constexpr ::std::uintptr_t rva = 0xED1ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardIDs"; using Fn = Fn_GetRewardIDs; };
    ::Il2CppList<::System::UInt32>* GetRewardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GETREWARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GETREWARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xED1AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarNum { static constexpr ::std::uintptr_t rva = 0xED1AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarNum"; using Fn = Fn_get_StarNum; };
    ::System::UInt32 get_StarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_STARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_STARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComboNums = ::Il2CppDictionary<::RPG::Client::MusicRhythmLevelResultType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboNums { static constexpr ::std::uintptr_t rva = 0xED1AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboNums"; using Fn = Fn_get_ComboNums; };
    ::Il2CppDictionary<::RPG::Client::MusicRhythmLevelResultType, ::System::UInt32>* get_ComboNums(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_COMBONUMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::MusicRhythmLevelResultType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_COMBONUMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstPass { static constexpr ::std::uintptr_t rva = 0xED1ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstPass"; using Fn = Fn_get_IsFirstPass; };
    ::System::Boolean get_IsFirstPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_ISFIRSTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_ISFIRSTPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxDifficulty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxDifficulty { static constexpr ::std::uintptr_t rva = 0xED1AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxDifficulty"; using Fn = Fn_get_IsMaxDifficulty; };
    ::System::Boolean get_IsMaxDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_ISMAXDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELRESULT_GET_ISMAXDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmLevelResult) == 0x28, "MusicRhythmLevelResult size mismatch");
static_assert(offsetof(MusicRhythmLevelResult, m_ComboNums) == 0x10, "MusicRhythmLevelResult.m_ComboNums offset mismatch");
static_assert(offsetof(MusicRhythmLevelResult, m_LevelID) == 0x18, "MusicRhythmLevelResult.m_LevelID offset mismatch");
static_assert(offsetof(MusicRhythmLevelResult, m_PastStarNum) == 0x1C, "MusicRhythmLevelResult.m_PastStarNum offset mismatch");
static_assert(offsetof(MusicRhythmLevelResult, m_StarNum) == 0x20, "MusicRhythmLevelResult.m_StarNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
