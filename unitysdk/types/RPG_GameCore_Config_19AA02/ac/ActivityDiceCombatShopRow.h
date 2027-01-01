#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATSHOPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FC400)
#define RPG_GAMECORE_ACTIVITYDICECOMBATSHOPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FC1B0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatShopRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11628u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMGPath = 0x10u;
    static constexpr ::std::size_t kField_GoodsList = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ShopSortID = 0x30u;
    static constexpr ::std::size_t kField_DiceShopID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FC400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FC1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatShopRow_TypeDefinitionIndex = 11628u;
#pragma pack(push, 1)
class ActivityDiceCombatShopRow : public ::Il2CppObject {
public:
    ::System::String* IMGPath; // 0x10
    ::Il2CppArray<::System::UInt32>* GoodsList; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 ShopSortID; // 0x30
    ::System::UInt32 DiceShopID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSHOPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSHOPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatShopRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatShopRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATSHOPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatShopRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATSHOPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatShopRow) == 0x38, "ActivityDiceCombatShopRow size mismatch");
static_assert(offsetof(ActivityDiceCombatShopRow, IMGPath) == 0x10, "ActivityDiceCombatShopRow.IMGPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopRow, GoodsList) == 0x18, "ActivityDiceCombatShopRow.GoodsList offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopRow, Name) == 0x20, "ActivityDiceCombatShopRow.Name offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopRow, ShopSortID) == 0x30, "ActivityDiceCombatShopRow.ShopSortID offset mismatch");
static_assert(offsetof(ActivityDiceCombatShopRow, DiceShopID) == 0x34, "ActivityDiceCombatShopRow.DiceShopID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
