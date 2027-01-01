#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE131F50)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE131FA0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INITFESTIVALS_OFFSET UNITYSDK_OFFSET(0xE135EE0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INITPROGRESS_OFFSET UNITYSDK_OFFSET(0xE136150)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE132610)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE12E0E0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETFESTIVAL_OFFSET UNITYSDK_OFFSET(0xE1363C0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xE1364B0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETCURRENTDAYCUSTOMERNUMBASE_OFFSET UNITYSDK_OFFSET(0xE136560)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETCURRENTDAYCUSTOMERNUMDISPLAY_OFFSET UNITYSDK_OFFSET(0xE1367E0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETMENUUNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0xE136BC0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETDAYWITHOFFSET_OFFSET UNITYSDK_OFFSET(0xE136F50)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ISCURRENTDAYLOCKNEXTDAYMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xE137020)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETRECOMMENDRECIPECNT_OFFSET UNITYSDK_OFFSET(0xE137490)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETRECOMMENDRECIPECNTDISPLAY_OFFSET UNITYSDK_OFFSET(0xE1378C0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ISPRODUCTRELATEDTORECOMMENDEDRECIPES_OFFSET UNITYSDK_OFFSET(0xE137C50)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ENSURECACHEDPRODUCTSRELATEDTORECOMMENDEDRECIPES_OFFSET UNITYSDK_OFFSET(0xE137CD0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xE113D50)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURRENTDAY_OFFSET UNITYSDK_OFFSET(0xE136740)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_NEXTFESTIVALDAY_OFFSET UNITYSDK_OFFSET(0xE1380C0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_ISCURDAYMANAGED_OFFSET UNITYSDK_OFFSET(0xE138180)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SET_ISCURDAYMANAGED_OFFSET UNITYSDK_OFFSET(0xE138190)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURPROGRESSDAYINDEX_OFFSET UNITYSDK_OFFSET(0xE1381A0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SET_CURPROGRESSDAYINDEX_OFFSET UNITYSDK_OFFSET(0xE1381B0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_TOTALDAYS_OFFSET UNITYSDK_OFFSET(0xE1381C0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_PROGRESSNUM_OFFSET UNITYSDK_OFFSET(0xE138330)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_PROGRESSLIST_OFFSET UNITYSDK_OFFSET(0xE138380)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66351u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CachedProductsRelatedToRecommendedRecipes = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressDict = 0x20u;
    static constexpr ::std::size_t kField_m_ProgressList = 0x28u;
    static constexpr ::std::size_t kField_m_FestivalDict = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentDayID = 0x38u;
    static constexpr ::std::size_t kField_m_CurProgressDayIndex_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CurrentProgressID = 0x40u;
    static constexpr ::std::size_t kField_m_IsCurDayManaged_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE131F50u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE131FA0u;
    static constexpr ::std::uintptr_t kRva_m_InitFestivals = 0xE135EE0u;
    static constexpr ::std::uintptr_t kRva_m_InitProgress = 0xE136150u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE132610u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE12E0E0u;
    static constexpr ::std::uintptr_t kRva_GetFestival = 0xE1363C0u;
    static constexpr ::std::uintptr_t kRva_GetProgressData = 0xE1364B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDayCustomerNumBase = 0xE136560u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDayCustomerNumDisplay = 0xE1367E0u;
    static constexpr ::std::uintptr_t kRva_GetMenuUnlockProgress = 0xE136BC0u;
    static constexpr ::std::uintptr_t kRva_GetDayWithOffset = 0xE136F50u;
    static constexpr ::std::uintptr_t kRva_IsCurrentDayLockNextDayMissionFinish = 0xE137020u;
    static constexpr ::std::uintptr_t kRva_GetRecommendRecipeCnt = 0xE137490u;
    static constexpr ::std::uintptr_t kRva_GetRecommendRecipeCntDisplay = 0xE1378C0u;
    static constexpr ::std::uintptr_t kRva_IsProductRelatedToRecommendedRecipes = 0xE137C50u;
    static constexpr ::std::uintptr_t kRva_m_EnsureCachedProductsRelatedToRecommendedRecipes = 0xE137CD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentProgress = 0xE113D50u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDay = 0xE136740u;
    static constexpr ::std::uintptr_t kRva_get_NextFestivalDay = 0xE1380C0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurDayManaged = 0xE138180u;
    static constexpr ::std::uintptr_t kRva_set_IsCurDayManaged = 0xE138190u;
    static constexpr ::std::uintptr_t kRva_get_CurProgressDayIndex = 0xE1381A0u;
    static constexpr ::std::uintptr_t kRva_set_CurProgressDayIndex = 0xE1381B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalDays = 0xE1381C0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressNum = 0xE138330u;
    static constexpr ::std::uintptr_t kRva_get_ProgressList = 0xE138380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantProgressInfo_TypeDefinitionIndex = 66351u;
#pragma pack(push, 1)
class ElfRestaurantProgressInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ElfRestaurantProgressInfo__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0;
    ::std::uint8_t m_CachedProductsRelatedToRecommendedRecipes[0x10]; // 0x10 (opaque: System.ValueTuple<RPG.Client.ElfRestaurantDayData, System.Collections.Generic.HashSet<System.UInt32>>)
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantProgressData*>* m_ProgressDict; // 0x20
    ::Il2CppList<::RPG::Client::ElfRestaurantProgressData*>* m_ProgressList; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantFestivalData*>* m_FestivalDict; // 0x30
    ::System::UInt32 m_CurrentDayID; // 0x38
    ::System::UInt32 m_CurProgressDayIndex_k_u_BackingField; // 0x3C
    ::System::UInt32 m_CurrentProgressID; // 0x40
    ::System::Boolean m_IsCurDayManaged_k_u_BackingField; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE131F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE131FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFestivals = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFestivals { static constexpr ::std::uintptr_t rva = 0xE135EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFestivals"; using Fn = Fn_m_InitFestivals; };
    ::System::Void m_InitFestivals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INITFESTIVALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INITFESTIVALS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitProgress { static constexpr ::std::uintptr_t rva = 0xE136150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitProgress"; using Fn = Fn_m_InitProgress; };
    ::System::Void m_InitProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INITPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_INITPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE132610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::ACAKOLCGDLL*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE12E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::ACAKOLCGDLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ACAKOLCGDLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFestival = ::RPG::Client::ElfRestaurantFestivalData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFestival { static constexpr ::std::uintptr_t rva = 0xE1363C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFestival"; using Fn = Fn_GetFestival; };
    ::RPG::Client::ElfRestaurantFestivalData* GetFestival(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETFESTIVAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantFestivalData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETFESTIVAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProgressData = ::RPG::Client::ElfRestaurantProgressData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProgressData { static constexpr ::std::uintptr_t rva = 0xE1364B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressData"; using Fn = Fn_GetProgressData; };
    ::RPG::Client::ElfRestaurantProgressData* GetProgressData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETPROGRESSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantProgressData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETPROGRESSDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentDayCustomerNumBase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDayCustomerNumBase { static constexpr ::std::uintptr_t rva = 0xE136560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDayCustomerNumBase"; using Fn = Fn_GetCurrentDayCustomerNumBase; };
    ::System::UInt32 GetCurrentDayCustomerNumBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETCURRENTDAYCUSTOMERNUMBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETCURRENTDAYCUSTOMERNUMBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDayCustomerNumDisplay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDayCustomerNumDisplay { static constexpr ::std::uintptr_t rva = 0xE1367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDayCustomerNumDisplay"; using Fn = Fn_GetCurrentDayCustomerNumDisplay; };
    ::System::UInt32 GetCurrentDayCustomerNumDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETCURRENTDAYCUSTOMERNUMDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETCURRENTDAYCUSTOMERNUMDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMenuUnlockProgress = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMenuUnlockProgress { static constexpr ::std::uintptr_t rva = 0xE136BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMenuUnlockProgress"; using Fn = Fn_GetMenuUnlockProgress; };
    ::System::UInt32 GetMenuUnlockProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETMENUUNLOCKPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETMENUUNLOCKPROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDayWithOffset = ::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDayWithOffset { static constexpr ::std::uintptr_t rva = 0xE136F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayWithOffset"; using Fn = Fn_GetDayWithOffset; };
    ::RPG::Client::ElfRestaurantDayData* GetDayWithOffset(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETDAYWITHOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETDAYWITHOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCurrentDayLockNextDayMissionFinish = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentDayLockNextDayMissionFinish { static constexpr ::std::uintptr_t rva = 0xE137020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentDayLockNextDayMissionFinish"; using Fn = Fn_IsCurrentDayLockNextDayMissionFinish; };
    ::Il2CppObject* IsCurrentDayLockNextDayMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ISCURRENTDAYLOCKNEXTDAYMISSIONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ISCURRENTDAYLOCKNEXTDAYMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendRecipeCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendRecipeCnt { static constexpr ::std::uintptr_t rva = 0xE137490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendRecipeCnt"; using Fn = Fn_GetRecommendRecipeCnt; };
    ::System::UInt32 GetRecommendRecipeCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETRECOMMENDRECIPECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETRECOMMENDRECIPECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecommendRecipeCntDisplay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecommendRecipeCntDisplay { static constexpr ::std::uintptr_t rva = 0xE1378C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendRecipeCntDisplay"; using Fn = Fn_GetRecommendRecipeCntDisplay; };
    ::System::UInt32 GetRecommendRecipeCntDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETRECOMMENDRECIPECNTDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GETRECOMMENDRECIPECNTDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsProductRelatedToRecommendedRecipes = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsProductRelatedToRecommendedRecipes { static constexpr ::std::uintptr_t rva = 0xE137C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProductRelatedToRecommendedRecipes"; using Fn = Fn_IsProductRelatedToRecommendedRecipes; };
    ::System::Boolean IsProductRelatedToRecommendedRecipes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ISPRODUCTRELATEDTORECOMMENDEDRECIPES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ISPRODUCTRELATEDTORECOMMENDEDRECIPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureCachedProductsRelatedToRecommendedRecipes = ::System::Void (*)(void*, ::RPG::Client::ElfRestaurantDayData*, const ::MethodInfo*);
    struct Hook_m_EnsureCachedProductsRelatedToRecommendedRecipes { static constexpr ::std::uintptr_t rva = 0xE137CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureCachedProductsRelatedToRecommendedRecipes"; using Fn = Fn_m_EnsureCachedProductsRelatedToRecommendedRecipes; };
    ::System::Void m_EnsureCachedProductsRelatedToRecommendedRecipes(::RPG::Client::ElfRestaurantDayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ENSURECACHEDPRODUCTSRELATEDTORECOMMENDEDRECIPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfRestaurantDayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_ENSURECACHEDPRODUCTSRELATEDTORECOMMENDEDRECIPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentProgress = ::RPG::Client::ElfRestaurantProgressData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentProgress { static constexpr ::std::uintptr_t rva = 0xE113D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentProgress"; using Fn = Fn_get_CurrentProgress; };
    ::RPG::Client::ElfRestaurantProgressData* get_CurrentProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURRENTPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantProgressData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURRENTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentDay = ::RPG::Client::ElfRestaurantDayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDay { static constexpr ::std::uintptr_t rva = 0xE136740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDay"; using Fn = Fn_get_CurrentDay; };
    ::RPG::Client::ElfRestaurantDayData* get_CurrentDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURRENTDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURRENTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextFestivalDay = ::RPG::Client::ElfRestaurantDayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextFestivalDay { static constexpr ::std::uintptr_t rva = 0xE1380C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextFestivalDay"; using Fn = Fn_get_NextFestivalDay; };
    ::RPG::Client::ElfRestaurantDayData* get_NextFestivalDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_NEXTFESTIVALDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_NEXTFESTIVALDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurDayManaged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurDayManaged { static constexpr ::std::uintptr_t rva = 0xE138180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurDayManaged"; using Fn = Fn_get_IsCurDayManaged; };
    ::System::Boolean get_IsCurDayManaged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_ISCURDAYMANAGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_ISCURDAYMANAGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCurDayManaged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCurDayManaged { static constexpr ::std::uintptr_t rva = 0xE138190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCurDayManaged"; using Fn = Fn_set_IsCurDayManaged; };
    ::System::Void set_IsCurDayManaged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SET_ISCURDAYMANAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SET_ISCURDAYMANAGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurProgressDayIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgressDayIndex { static constexpr ::std::uintptr_t rva = 0xE1381A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgressDayIndex"; using Fn = Fn_get_CurProgressDayIndex; };
    ::System::UInt32 get_CurProgressDayIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURPROGRESSDAYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_CURPROGRESSDAYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgressDayIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurProgressDayIndex { static constexpr ::std::uintptr_t rva = 0xE1381B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgressDayIndex"; using Fn = Fn_set_CurProgressDayIndex; };
    ::System::Void set_CurProgressDayIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SET_CURPROGRESSDAYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_SET_CURPROGRESSDAYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalDays { static constexpr ::std::uintptr_t rva = 0xE1381C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalDays"; using Fn = Fn_get_TotalDays; };
    ::System::UInt32 get_TotalDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_TOTALDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_TOTALDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressNum { static constexpr ::std::uintptr_t rva = 0xE138330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressNum"; using Fn = Fn_get_ProgressNum; };
    ::System::Int32 get_ProgressNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_PROGRESSNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_PROGRESSNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressList = ::Il2CppList<::RPG::Client::ElfRestaurantProgressData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressList { static constexpr ::std::uintptr_t rva = 0xE138380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressList"; using Fn = Fn_get_ProgressList; };
    ::Il2CppList<::RPG::Client::ElfRestaurantProgressData*>* get_ProgressList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_PROGRESSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantProgressData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_GET_PROGRESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantProgressInfo) == 0x48, "ElfRestaurantProgressInfo size mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_CachedProductsRelatedToRecommendedRecipes) == 0x10, "ElfRestaurantProgressInfo.m_CachedProductsRelatedToRecommendedRecipes offset mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_ProgressDict) == 0x20, "ElfRestaurantProgressInfo.m_ProgressDict offset mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_ProgressList) == 0x28, "ElfRestaurantProgressInfo.m_ProgressList offset mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_FestivalDict) == 0x30, "ElfRestaurantProgressInfo.m_FestivalDict offset mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_CurrentDayID) == 0x38, "ElfRestaurantProgressInfo.m_CurrentDayID offset mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_CurProgressDayIndex_k_u_BackingField) == 0x3C, "ElfRestaurantProgressInfo.m_CurProgressDayIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_CurrentProgressID) == 0x40, "ElfRestaurantProgressInfo.m_CurrentProgressID offset mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo, m_IsCurDayManaged_k_u_BackingField) == 0x44, "ElfRestaurantProgressInfo.m_IsCurDayManaged_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
