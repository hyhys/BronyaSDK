#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTCOACHSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2FC980)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_SETUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xE2FC990)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE2FCAA0)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE2FCAF0)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xE2FCB40)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xE2FCB90)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_MAZEBUFF_OFFSET UNITYSDK_OFFSET(0xE2FCBE0)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE2FCC90)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE2FCD00)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_EXTRADESC_OFFSET UNITYSDK_OFFSET(0xE2FCD50)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xE2FCDC0)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xE2FCE30)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xE2FCE40)
#define RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ISSEENUNLOCK_OFFSET UNITYSDK_OFFSET(0xE2FCE50)

namespace RPG::Client {
namespace offsets {
struct FightFestCoachSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66808u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2FC980u;
    static constexpr ::std::uintptr_t kRva_SetUnlockState = 0xE2FC990u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE2FCAA0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE2FCAF0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xE2FCB40u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xE2FCB90u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuff = 0xE2FCBE0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE2FCC90u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xE2FCD00u;
    static constexpr ::std::uintptr_t kRva_get_ExtraDesc = 0xE2FCD50u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDesc = 0xE2FCDC0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xE2FCE30u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xE2FCE40u;
    static constexpr ::std::uintptr_t kRva_get_IsSeenUnlock = 0xE2FCE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestCoachSkill_TypeDefinitionIndex = 66808u;
#pragma pack(push, 1)
class FightFestCoachSkill : public ::Il2CppObject {
public:
    ::RPG::GameCore::FightFestCoachSkillRow* m_Row; // 0x10
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FightFestCoachSkillRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2FC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FightFestCoachSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FightFestCoachSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlockState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlockState { static constexpr ::std::uintptr_t rva = 0xE2FC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlockState"; using Fn = Fn_SetUnlockState; };
    ::System::Void SetUnlockState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_SETUNLOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_SETUNLOCKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE2FCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::FightFestCoachType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE2FCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::FightFestCoachType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FightFestCoachType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xE2FCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xE2FCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuff { static constexpr ::std::uintptr_t rva = 0xE2FCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuff"; using Fn = Fn_get_MazeBuff; };
    ::RPG::GameCore::MazeBuffRow* get_MazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_MAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_MAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE2FCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xE2FCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraDesc { static constexpr ::std::uintptr_t rva = 0xE2FCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraDesc"; using Fn = Fn_get_ExtraDesc; };
    ::RPG::Client::TextID get_ExtraDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_EXTRADESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_EXTRADESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xE2FCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDesc"; using Fn = Fn_get_UnlockDesc; };
    ::RPG::Client::TextID get_UnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_UNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_UNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xE2FCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xE2FCE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSeenUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSeenUnlock { static constexpr ::std::uintptr_t rva = 0xE2FCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSeenUnlock"; using Fn = Fn_get_IsSeenUnlock; };
    ::System::Boolean get_IsSeenUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ISSEENUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTCOACHSKILL_GET_ISSEENUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestCoachSkill) == 0x20, "FightFestCoachSkill size mismatch");
static_assert(offsetof(FightFestCoachSkill, m_Row) == 0x10, "FightFestCoachSkill.m_Row offset mismatch");
static_assert(offsetof(FightFestCoachSkill, m_IsLocked_k_u_BackingField) == 0x18, "FightFestCoachSkill.m_IsLocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
