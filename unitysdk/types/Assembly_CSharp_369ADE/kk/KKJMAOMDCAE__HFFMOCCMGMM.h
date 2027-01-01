#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define KKJMAOMDCAE_HFFMOCCMGMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC418260)
#define KKJMAOMDCAE_HFFMOCCMGMM_BKGGFCGMLBD_OFFSET UNITYSDK_OFFSET(0xC418190)
#define KKJMAOMDCAE_HFFMOCCMGMM_JJHAHNOHOGF_OFFSET UNITYSDK_OFFSET(0xC4181E0)

namespace offsets {
struct KKJMAOMDCAE__HFFMOCCMGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67509u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EarlyRoles = 0x10u;
    static constexpr ::std::size_t kField_ShareCode = 0x18u;
    static constexpr ::std::size_t kField_Lang = 0x20u;
    static constexpr ::std::size_t kField_MiddleRoles = 0x28u;
    static constexpr ::std::size_t kField_FinalRoles = 0x30u;
    static constexpr ::std::size_t kField_BasicEquips = 0x38u;
    static constexpr ::std::size_t kField_Author = 0x40u;
    static constexpr ::std::size_t kField_Portals = 0x48u;
    static constexpr ::std::size_t kField_Description = 0x50u;
    static constexpr ::std::size_t kField_SecondaryAugments = 0x58u;
    static constexpr ::std::size_t kField_Tags = 0x60u;
    static constexpr ::std::size_t kField_CoreEquips = 0x68u;
    static constexpr ::std::size_t kField_Title = 0x70u;
    static constexpr ::std::size_t kField_PrimaryAugments = 0x78u;
    static constexpr ::std::size_t kField_SubSeasonID = 0x80u;
    static constexpr ::std::size_t kField_SeasonID = 0x84u;
    static constexpr ::std::size_t kField_RecentFavourCnt = 0x88u;
    static constexpr ::std::size_t kField_Weight = 0x8Cu;
    static constexpr ::std::size_t kField_level = 0x90u;
    static constexpr ::std::size_t kField_LikeCountForSort = 0x94u;
    static constexpr ::std::size_t kField_TimeStamp = 0x98u;
    static constexpr ::std::size_t kField_RecentUseCnt = 0x9Cu;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0xA0u;
    static constexpr ::std::size_t kField_FavourCnt = 0xACu;
    static constexpr ::std::size_t kField_GameVersion = 0xB0u;
    static constexpr ::std::size_t kField_RecentLikeCnt = 0xB4u;
    static constexpr ::std::size_t kField_IsSupportHard = 0xB8u;
    static constexpr ::std::size_t kField_IsFavour = 0xB9u;
    static constexpr ::std::size_t kField_IsLike = 0xBAu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC418260u;
    static constexpr ::std::uintptr_t kRva_BKGGFCGMLBD = 0xC418190u;
    static constexpr ::std::uintptr_t kRva_JJHAHNOHOGF = 0xC4181E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKJMAOMDCAE__HFFMOCCMGMM_TypeDefinitionIndex = 67509u;
#pragma pack(push, 1)
class KKJMAOMDCAE__HFFMOCCMGMM : public ::Il2CppObject {
public:
    ::KKJMAOMDCAE__DLOEPAJMNHA* EarlyRoles; // 0x10
    ::System::String* ShareCode; // 0x18
    ::System::String* Lang; // 0x20
    ::KKJMAOMDCAE__DLOEPAJMNHA* MiddleRoles; // 0x28
    ::KKJMAOMDCAE__OFGFBEDCFHF* FinalRoles; // 0x30
    ::Il2CppArray<::System::UInt32>* BasicEquips; // 0x38
    ::System::String* Author; // 0x40
    ::Il2CppArray<::System::UInt32>* Portals; // 0x48
    ::System::String* Description; // 0x50
    ::Il2CppArray<::System::UInt32>* SecondaryAugments; // 0x58
    ::Il2CppArray<::System::String*>* Tags; // 0x60
    ::Il2CppArray<::System::UInt32>* CoreEquips; // 0x68
    ::System::String* Title; // 0x70
    ::Il2CppArray<::System::UInt32>* PrimaryAugments; // 0x78
    ::System::UInt32 SubSeasonID; // 0x80
    ::System::UInt32 SeasonID; // 0x84
    ::System::UInt32 RecentFavourCnt; // 0x88
    ::System::Single Weight; // 0x8C
    ::System::Int32 level; // 0x90
    ::System::UInt32 LikeCountForSort; // 0x94
    ::System::UInt32 TimeStamp; // 0x98
    ::System::UInt32 RecentUseCnt; // 0x9C
    ::RPG::Client::MongoObjectId NJFKHPIHDEF; // 0xA0
    ::System::UInt32 FavourCnt; // 0xAC
    ::System::UInt32 GameVersion; // 0xB0
    ::System::UInt32 RecentLikeCnt; // 0xB4
    ::System::Boolean IsSupportHard; // 0xB8
    ::System::Boolean IsFavour; // 0xB9
    ::System::Boolean IsLike; // 0xBA
    ::std::uint8_t _tail_pad_0xBB[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC418260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_HFFMOCCMGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_HFFMOCCMGMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGGFCGMLBD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BKGGFCGMLBD { static constexpr ::std::uintptr_t rva = 0xC418190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGGFCGMLBD"; using Fn = Fn_BKGGFCGMLBD; };
    ::System::String* BKGGFCGMLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_HFFMOCCMGMM_BKGGFCGMLBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_HFFMOCCMGMM_BKGGFCGMLBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJHAHNOHOGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JJHAHNOHOGF { static constexpr ::std::uintptr_t rva = 0xC4181E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHAHNOHOGF"; using Fn = Fn_JJHAHNOHOGF; };
    ::System::Void JJHAHNOHOGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKJMAOMDCAE_HFFMOCCMGMM_JJHAHNOHOGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKJMAOMDCAE_HFFMOCCMGMM_JJHAHNOHOGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKJMAOMDCAE__HFFMOCCMGMM) == 0xC0, "KKJMAOMDCAE__HFFMOCCMGMM size mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, EarlyRoles) == 0x10, "KKJMAOMDCAE__HFFMOCCMGMM.EarlyRoles offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, ShareCode) == 0x18, "KKJMAOMDCAE__HFFMOCCMGMM.ShareCode offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, Lang) == 0x20, "KKJMAOMDCAE__HFFMOCCMGMM.Lang offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, MiddleRoles) == 0x28, "KKJMAOMDCAE__HFFMOCCMGMM.MiddleRoles offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, FinalRoles) == 0x30, "KKJMAOMDCAE__HFFMOCCMGMM.FinalRoles offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, BasicEquips) == 0x38, "KKJMAOMDCAE__HFFMOCCMGMM.BasicEquips offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, Author) == 0x40, "KKJMAOMDCAE__HFFMOCCMGMM.Author offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, Portals) == 0x48, "KKJMAOMDCAE__HFFMOCCMGMM.Portals offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, Description) == 0x50, "KKJMAOMDCAE__HFFMOCCMGMM.Description offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, SecondaryAugments) == 0x58, "KKJMAOMDCAE__HFFMOCCMGMM.SecondaryAugments offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, Tags) == 0x60, "KKJMAOMDCAE__HFFMOCCMGMM.Tags offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, CoreEquips) == 0x68, "KKJMAOMDCAE__HFFMOCCMGMM.CoreEquips offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, Title) == 0x70, "KKJMAOMDCAE__HFFMOCCMGMM.Title offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, PrimaryAugments) == 0x78, "KKJMAOMDCAE__HFFMOCCMGMM.PrimaryAugments offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, SubSeasonID) == 0x80, "KKJMAOMDCAE__HFFMOCCMGMM.SubSeasonID offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, SeasonID) == 0x84, "KKJMAOMDCAE__HFFMOCCMGMM.SeasonID offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, RecentFavourCnt) == 0x88, "KKJMAOMDCAE__HFFMOCCMGMM.RecentFavourCnt offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, Weight) == 0x8C, "KKJMAOMDCAE__HFFMOCCMGMM.Weight offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, level) == 0x90, "KKJMAOMDCAE__HFFMOCCMGMM.level offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, LikeCountForSort) == 0x94, "KKJMAOMDCAE__HFFMOCCMGMM.LikeCountForSort offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, TimeStamp) == 0x98, "KKJMAOMDCAE__HFFMOCCMGMM.TimeStamp offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, RecentUseCnt) == 0x9C, "KKJMAOMDCAE__HFFMOCCMGMM.RecentUseCnt offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, NJFKHPIHDEF) == 0xA0, "KKJMAOMDCAE__HFFMOCCMGMM.NJFKHPIHDEF offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, FavourCnt) == 0xAC, "KKJMAOMDCAE__HFFMOCCMGMM.FavourCnt offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, GameVersion) == 0xB0, "KKJMAOMDCAE__HFFMOCCMGMM.GameVersion offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, RecentLikeCnt) == 0xB4, "KKJMAOMDCAE__HFFMOCCMGMM.RecentLikeCnt offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, IsSupportHard) == 0xB8, "KKJMAOMDCAE__HFFMOCCMGMM.IsSupportHard offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, IsFavour) == 0xB9, "KKJMAOMDCAE__HFFMOCCMGMM.IsFavour offset mismatch");
static_assert(offsetof(KKJMAOMDCAE__HFFMOCCMGMM, IsLike) == 0xBA, "KKJMAOMDCAE__HFFMOCCMGMM.IsLike offset mismatch");
UNITYSDK_DIAG_POP
