#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE0468F0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMCOMMENTS_OFFSET UNITYSDK_OFFSET(0xE046900)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE0469B0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMFAILCOMMENT_OFFSET UNITYSDK_OFFSET(0xE047170)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMSUCCESSCOMMENT_OFFSET UNITYSDK_OFFSET(0xE047280)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_RANDOMSELECTIONBYWEIGHT_OFFSET UNITYSDK_OFFSET(0xE0475C0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETALLTRIGGEREDCOMMENTS_OFFSET UNITYSDK_OFFSET(0xE047BB0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKTAGCOMBINATION_OFFSET UNITYSDK_OFFSET(0xE0482D0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKINGREDIENTTYPECOUNT_OFFSET UNITYSDK_OFFSET(0xE0483F0)
#define RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKHUEINTERVAL_OFFSET UNITYSDK_OFFSET(0xE0485D0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCommentManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66259u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SatisfyCommentDict = 0x10u;
    static constexpr ::std::size_t kField_m_UnsatisyCommentDict = 0x18u;
    static constexpr ::std::size_t kField_m_IsInited = 0x20u;
    static constexpr ::std::size_t kField_m_CommentSelectCount = 0x24u;
    static constexpr ::std::size_t kField_m_RequestCommentSelectCount = 0x28u;
    static constexpr ::std::size_t kField_m_SaturationThreashold = 0x2Cu;
    static constexpr ::std::size_t kField_m_ValueThreashold = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0468F0u;
    static constexpr ::std::uintptr_t kRva_GetRandomComments = 0xE046900u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE0469B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomFailComment = 0xE047170u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomSuccessComment = 0xE047280u;
    static constexpr ::std::uintptr_t kRva_m_RandomSelectionByWeight = 0xE0475C0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTriggeredComments = 0xE047BB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckTagCombination = 0xE0482D0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIngredientTypeCount = 0xE0483F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckHueInterval = 0xE0485D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCommentManager_TypeDefinitionIndex = 66259u;
#pragma pack(push, 1)
class DrinkMakerCommentManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DrinkMakerCommentManager__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>*>* m_SatisfyCommentDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>*>* m_UnsatisyCommentDict; // 0x18
    ::System::Boolean m_IsInited; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_CommentSelectCount; // 0x24
    ::System::UInt32 m_RequestCommentSelectCount; // 0x28
    ::System::Single m_SaturationThreashold; // 0x2C
    ::System::Single m_ValueThreashold; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0468F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRandomComments = ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*);
    struct Hook_GetRandomComments { static constexpr ::std::uintptr_t rva = 0xE046900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomComments"; using Fn = Fn_GetRandomComments; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* GetRandomComments(::System::UInt32 a1, ::RPG::Client::DrinkMakerBartendRequestData* a2, ::RPG::Client::DrinkMakerBartendDrinkData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMCOMMENTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE0469B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRandomFailComment = ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRandomFailComment { static constexpr ::std::uintptr_t rva = 0xE047170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomFailComment"; using Fn = Fn_m_GetRandomFailComment; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* m_GetRandomFailComment(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMFAILCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMFAILCOMMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRandomSuccessComment = ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*);
    struct Hook_m_GetRandomSuccessComment { static constexpr ::std::uintptr_t rva = 0xE047280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRandomSuccessComment"; using Fn = Fn_m_GetRandomSuccessComment; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* m_GetRandomSuccessComment(::System::UInt32 a1, ::RPG::Client::DrinkMakerBartendRequestData* a2, ::RPG::Client::DrinkMakerBartendDrinkData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMSUCCESSCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETRANDOMSUCCESSCOMMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RandomSelectionByWeight = ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RandomSelectionByWeight { static constexpr ::std::uintptr_t rva = 0xE0475C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomSelectionByWeight"; using Fn = Fn_m_RandomSelectionByWeight; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* m_RandomSelectionByWeight(::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_RANDOMSELECTIONBYWEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_RANDOMSELECTIONBYWEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAllTriggeredComments = ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*);
    struct Hook_m_GetAllTriggeredComments { static constexpr ::std::uintptr_t rva = 0xE047BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllTriggeredComments"; using Fn = Fn_m_GetAllTriggeredComments; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* m_GetAllTriggeredComments(::System::UInt32 a1, ::RPG::Client::DrinkMakerBartendRequestData* a2, ::RPG::Client::DrinkMakerBartendDrinkData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETALLTRIGGEREDCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerGuestCommentRow*>* (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_GETALLTRIGGEREDCOMMENTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CheckTagCombination = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*);
    struct Hook_m_CheckTagCombination { static constexpr ::std::uintptr_t rva = 0xE0482D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckTagCombination"; using Fn = Fn_m_CheckTagCombination; };
    ::System::Boolean m_CheckTagCombination(::System::UInt32 a1, ::RPG::Client::DrinkMakerBartendRequestData* a2, ::RPG::Client::DrinkMakerBartendDrinkData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKTAGCOMBINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendRequestData*, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKTAGCOMBINATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CheckIngredientTypeCount = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*);
    struct Hook_m_CheckIngredientTypeCount { static constexpr ::std::uintptr_t rva = 0xE0483F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIngredientTypeCount"; using Fn = Fn_m_CheckIngredientTypeCount; };
    ::System::Boolean m_CheckIngredientTypeCount(::System::UInt32 a1, ::RPG::Client::DrinkMakerBartendDrinkData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKINGREDIENTTYPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::DrinkMakerBartendDrinkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKINGREDIENTTYPECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckHueInterval = ::System::Boolean (*)(void*, ::System::Single, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_CheckHueInterval { static constexpr ::std::uintptr_t rva = 0xE0485D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHueInterval"; using Fn = Fn_m_CheckHueInterval; };
    ::System::Boolean m_CheckHueInterval(::System::Single a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKHUEINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCOMMENTMANAGER_CHECKHUEINTERVAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCommentManager) == 0x38, "DrinkMakerCommentManager size mismatch");
static_assert(offsetof(DrinkMakerCommentManager, m_SatisfyCommentDict) == 0x10, "DrinkMakerCommentManager.m_SatisfyCommentDict offset mismatch");
static_assert(offsetof(DrinkMakerCommentManager, m_UnsatisyCommentDict) == 0x18, "DrinkMakerCommentManager.m_UnsatisyCommentDict offset mismatch");
static_assert(offsetof(DrinkMakerCommentManager, m_IsInited) == 0x20, "DrinkMakerCommentManager.m_IsInited offset mismatch");
static_assert(offsetof(DrinkMakerCommentManager, m_CommentSelectCount) == 0x24, "DrinkMakerCommentManager.m_CommentSelectCount offset mismatch");
static_assert(offsetof(DrinkMakerCommentManager, m_RequestCommentSelectCount) == 0x28, "DrinkMakerCommentManager.m_RequestCommentSelectCount offset mismatch");
static_assert(offsetof(DrinkMakerCommentManager, m_SaturationThreashold) == 0x2C, "DrinkMakerCommentManager.m_SaturationThreashold offset mismatch");
static_assert(offsetof(DrinkMakerCommentManager, m_ValueThreashold) == 0x30, "DrinkMakerCommentManager.m_ValueThreashold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
