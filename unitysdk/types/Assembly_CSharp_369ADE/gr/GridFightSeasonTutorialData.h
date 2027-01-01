#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameTutorialData.h"

#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE610C00)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_GET_ISTUTORIAL_OFFSET UNITYSDK_OFFSET(0xE610730)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_GET_NEEDBACKTO3C_OFFSET UNITYSDK_OFFSET(0xE610790)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDMONSTERREVEAL_OFFSET UNITYSDK_OFFSET(0xE6107F0)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDROLESELL_OFFSET UNITYSDK_OFFSET(0xE610830)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDAUTOSHOWSHOP_OFFSET UNITYSDK_OFFSET(0xE610880)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWBOSSTOAST_OFFSET UNITYSDK_OFFSET(0xE6108C0)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWEQUIPRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE610900)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDROUTESHOW_OFFSET UNITYSDK_OFFSET(0xE610940)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALUSETRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xE610980)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISSHOWEXTRAWRONGPOSTAG_OFFSET UNITYSDK_OFFSET(0xE6109C0)
#define RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWENEMYDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE610A00)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonTutorialData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68614u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE610C00u;
    static constexpr ::std::uintptr_t kRva_get_IsTutorial = 0xE610730u;
    static constexpr int kSlot_get_IsTutorial = 28;
    static constexpr ::std::uintptr_t kRva_get_NeedBackTo3C = 0xE610790u;
    static constexpr int kSlot_get_NeedBackTo3C = 29;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidMonsterReveal = 0xE6107F0u;
    static constexpr int kSlot_IsTutorialForbidMonsterReveal = 30;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidRoleSell = 0xE610830u;
    static constexpr int kSlot_IsTutorialForbidRoleSell = 31;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidAutoShowShop = 0xE610880u;
    static constexpr int kSlot_IsTutorialForbidAutoShowShop = 32;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidShowBossToast = 0xE6108C0u;
    static constexpr int kSlot_IsTutorialForbidShowBossToast = 33;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidShowEquipRecommend = 0xE610900u;
    static constexpr int kSlot_IsTutorialForbidShowEquipRecommend = 34;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidRouteShow = 0xE610940u;
    static constexpr int kSlot_IsTutorialForbidRouteShow = 35;
    static constexpr ::std::uintptr_t kRva_IsTutorialUseTrialAvatar = 0xE610980u;
    static constexpr int kSlot_IsTutorialUseTrialAvatar = 36;
    static constexpr ::std::uintptr_t kRva_IsShowExtraWrongPosTag = 0xE6109C0u;
    static constexpr int kSlot_IsShowExtraWrongPosTag = 37;
    static constexpr ::std::uintptr_t kRva_IsTutorialForbidShowEnemyDifficulty = 0xE610A00u;
    static constexpr int kSlot_IsTutorialForbidShowEnemyDifficulty = 38;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTutorialData_TypeDefinitionIndex = 68614u;
#pragma pack(push, 1)
class GridFightSeasonTutorialData : public ::RPG::Client::GridFightGameTutorialData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE610C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTutorial { static constexpr ::std::uintptr_t rva = 0xE610730u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_IsTutorial"; using Fn = Fn_get_IsTutorial; };
    ::System::Boolean get_IsTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_GET_ISTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_GET_ISTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTutorial() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_NeedBackTo3C = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedBackTo3C { static constexpr ::std::uintptr_t rva = 0xE610790u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_NeedBackTo3C"; using Fn = Fn_get_NeedBackTo3C; };
    ::System::Boolean get_NeedBackTo3C(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_GET_NEEDBACKTO3C_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_GET_NEEDBACKTO3C_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedBackTo3C() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_IsTutorialForbidMonsterReveal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidMonsterReveal { static constexpr ::std::uintptr_t rva = 0xE6107F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "IsTutorialForbidMonsterReveal"; using Fn = Fn_IsTutorialForbidMonsterReveal; };
    ::System::Boolean IsTutorialForbidMonsterReveal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDMONSTERREVEAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDMONSTERREVEAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidMonsterReveal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_IsTutorialForbidRoleSell = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTutorialForbidRoleSell { static constexpr ::std::uintptr_t rva = 0xE610830u; static constexpr int slot = 31; static constexpr ::std::string_view name = "IsTutorialForbidRoleSell"; using Fn = Fn_IsTutorialForbidRoleSell; };
    ::System::Boolean IsTutorialForbidRoleSell(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDROLESELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDROLESELL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidRoleSell(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_IsTutorialForbidAutoShowShop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidAutoShowShop { static constexpr ::std::uintptr_t rva = 0xE610880u; static constexpr int slot = 32; static constexpr ::std::string_view name = "IsTutorialForbidAutoShowShop"; using Fn = Fn_IsTutorialForbidAutoShowShop; };
    ::System::Boolean IsTutorialForbidAutoShowShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDAUTOSHOWSHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDAUTOSHOWSHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidAutoShowShop() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_IsTutorialForbidShowBossToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidShowBossToast { static constexpr ::std::uintptr_t rva = 0xE6108C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsTutorialForbidShowBossToast"; using Fn = Fn_IsTutorialForbidShowBossToast; };
    ::System::Boolean IsTutorialForbidShowBossToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWBOSSTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWBOSSTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidShowBossToast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_IsTutorialForbidShowEquipRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidShowEquipRecommend { static constexpr ::std::uintptr_t rva = 0xE610900u; static constexpr int slot = 34; static constexpr ::std::string_view name = "IsTutorialForbidShowEquipRecommend"; using Fn = Fn_IsTutorialForbidShowEquipRecommend; };
    ::System::Boolean IsTutorialForbidShowEquipRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWEQUIPRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWEQUIPRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidShowEquipRecommend() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_IsTutorialForbidRouteShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidRouteShow { static constexpr ::std::uintptr_t rva = 0xE610940u; static constexpr int slot = 35; static constexpr ::std::string_view name = "IsTutorialForbidRouteShow"; using Fn = Fn_IsTutorialForbidRouteShow; };
    ::System::Boolean IsTutorialForbidRouteShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDROUTESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDROUTESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidRouteShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_IsTutorialUseTrialAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialUseTrialAvatar { static constexpr ::std::uintptr_t rva = 0xE610980u; static constexpr int slot = 36; static constexpr ::std::string_view name = "IsTutorialUseTrialAvatar"; using Fn = Fn_IsTutorialUseTrialAvatar; };
    ::System::Boolean IsTutorialUseTrialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALUSETRIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALUSETRIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialUseTrialAvatar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_IsShowExtraWrongPosTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowExtraWrongPosTag { static constexpr ::std::uintptr_t rva = 0xE6109C0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "IsShowExtraWrongPosTag"; using Fn = Fn_IsShowExtraWrongPosTag; };
    ::System::Boolean IsShowExtraWrongPosTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISSHOWEXTRAWRONGPOSTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISSHOWEXTRAWRONGPOSTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowExtraWrongPosTag() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_IsTutorialForbidShowEnemyDifficulty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTutorialForbidShowEnemyDifficulty { static constexpr ::std::uintptr_t rva = 0xE610A00u; static constexpr int slot = 38; static constexpr ::std::string_view name = "IsTutorialForbidShowEnemyDifficulty"; using Fn = Fn_IsTutorialForbidShowEnemyDifficulty; };
    ::System::Boolean IsTutorialForbidShowEnemyDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWENEMYDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTUTORIALDATA_ISTUTORIALFORBIDSHOWENEMYDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTutorialForbidShowEnemyDifficulty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTutorialData) == 0x40, "GridFightSeasonTutorialData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
