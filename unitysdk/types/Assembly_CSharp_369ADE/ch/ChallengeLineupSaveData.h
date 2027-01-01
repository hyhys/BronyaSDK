#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC27440)
#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_AVATARLIST1_OFFSET UNITYSDK_OFFSET(0xDC26C20)
#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_AVATARLIST2_OFFSET UNITYSDK_OFFSET(0xDC26CA0)
#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_BUFF1_OFFSET UNITYSDK_OFFSET(0xDC26D20)
#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_BUFF2_OFFSET UNITYSDK_OFFSET(0xDC26D90)
#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_TRYGETSAVEDATA_OFFSET UNITYSDK_OFFSET(0xDC26E00)
#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_SAVELINEUPDATA_OFFSET UNITYSDK_OFFSET(0xDC27080)
#define RPG_CLIENT_CHALLENGELINEUPSAVEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDC273A0)

namespace RPG::Client {
namespace offsets {
struct ChallengeLineupSaveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65712u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarList = 0x10u;
    static constexpr ::std::size_t kField_BuffList = 0x18u;
    static constexpr ::std::size_t kField_ChallengeID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC27440u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList1 = 0xDC26C20u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList2 = 0xDC26CA0u;
    static constexpr ::std::uintptr_t kRva_get_Buff1 = 0xDC26D20u;
    static constexpr ::std::uintptr_t kRva_get_Buff2 = 0xDC26D90u;
    static constexpr ::std::uintptr_t kRva_TryGetSaveData = 0xDC26E00u;
    static constexpr ::std::uintptr_t kRva_SaveLineupData = 0xDC27080u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC273A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeLineupSaveData_TypeDefinitionIndex = 65712u;
#pragma pack(push, 1)
class ChallengeLineupSaveData : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppList<::System::UInt32>*>* AvatarList; // 0x10
    ::Il2CppList<::System::UInt32>* BuffList; // 0x18
    ::System::UInt32 ChallengeID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::Il2CppList<::System::UInt32>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC27440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppList<::Il2CppList<::System::UInt32>*>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::Il2CppList<::System::UInt32>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AvatarList1 = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList1 { static constexpr ::std::uintptr_t rva = 0xDC26C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList1"; using Fn = Fn_get_AvatarList1; };
    ::Il2CppList<::System::UInt32>* get_AvatarList1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_AVATARLIST1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_AVATARLIST1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarList2 = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList2 { static constexpr ::std::uintptr_t rva = 0xDC26CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList2"; using Fn = Fn_get_AvatarList2; };
    ::Il2CppList<::System::UInt32>* get_AvatarList2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_AVATARLIST2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_AVATARLIST2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buff1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff1 { static constexpr ::std::uintptr_t rva = 0xDC26D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buff1"; using Fn = Fn_get_Buff1; };
    ::System::UInt32 get_Buff1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_BUFF1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_BUFF1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buff2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff2 { static constexpr ::std::uintptr_t rva = 0xDC26D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buff2"; using Fn = Fn_get_Buff2; };
    ::System::UInt32 get_Buff2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_BUFF2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_GET_BUFF2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetSaveData = ::RPG::Client::ChallengeLineupSaveData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetSaveData { static constexpr ::std::uintptr_t rva = 0xDC26E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSaveData"; using Fn = Fn_TryGetSaveData; };
    static ::RPG::Client::ChallengeLineupSaveData* TryGetSaveData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_TRYGETSAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeLineupSaveData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_TRYGETSAVEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SaveLineupData = ::System::Void (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SaveLineupData { static constexpr ::std::uintptr_t rva = 0xDC27080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveLineupData"; using Fn = Fn_SaveLineupData; };
    static ::System::Void SaveLineupData(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_SAVELINEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_SAVELINEUPDATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengeLineupSaveData* (*)(::System::UInt32, ::Il2CppList<::Il2CppList<::System::UInt32>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC273A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengeLineupSaveData* Create(::System::UInt32 a1, ::Il2CppList<::Il2CppList<::System::UInt32>*>* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGELINEUPSAVEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeLineupSaveData* (*)(::System::UInt32, ::Il2CppList<::Il2CppList<::System::UInt32>*>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGELINEUPSAVEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeLineupSaveData) == 0x28, "ChallengeLineupSaveData size mismatch");
static_assert(offsetof(ChallengeLineupSaveData, AvatarList) == 0x10, "ChallengeLineupSaveData.AvatarList offset mismatch");
static_assert(offsetof(ChallengeLineupSaveData, BuffList) == 0x18, "ChallengeLineupSaveData.BuffList offset mismatch");
static_assert(offsetof(ChallengeLineupSaveData, ChallengeID) == 0x20, "ChallengeLineupSaveData.ChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
