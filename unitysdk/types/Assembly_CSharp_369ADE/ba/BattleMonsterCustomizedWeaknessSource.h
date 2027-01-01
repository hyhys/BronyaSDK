#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4ABD0)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xDA4AAD0)
#define RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_CLEARHIGHLIGHTLIST_OFFSET UNITYSDK_OFFSET(0xDA4AB30)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterCustomizedWeaknessSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75009u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HighlightList = 0x10u;
    static constexpr ::std::size_t kField_WeaknessList = 0x18u;
    static constexpr ::std::size_t kField_ClickCommand = 0x20u;
    static constexpr ::std::size_t kField_Max = 0x28u;
    static constexpr ::std::size_t kField_IsActive = 0x2Cu;
    static constexpr ::std::size_t kField_Current = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4ABD0u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xDA4AAD0u;
    static constexpr ::std::uintptr_t kRva_ClearHighlightList = 0xDA4AB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterCustomizedWeaknessSource_TypeDefinitionIndex = 75009u;
#pragma pack(push, 1)
class BattleMonsterCustomizedWeaknessSource : public ::Il2CppObject {
public:
    ::Il2CppList<::KILLLKIAIDO*>* HighlightList; // 0x10
    ::Il2CppList<::KILLLKIAIDO*>* WeaknessList; // 0x18
    ::KLJLODIBPDF* ClickCommand; // 0x20
    ::System::Single Max; // 0x28
    ::System::Boolean IsActive; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single Current; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xDA4AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::Single get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearHighlightList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHighlightList { static constexpr ::std::uintptr_t rva = 0xDA4AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHighlightList"; using Fn = Fn_ClearHighlightList; };
    ::System::Void ClearHighlightList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_CLEARHIGHLIGHTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERCUSTOMIZEDWEAKNESSSOURCE_CLEARHIGHLIGHTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterCustomizedWeaknessSource) == 0x38, "BattleMonsterCustomizedWeaknessSource size mismatch");
static_assert(offsetof(BattleMonsterCustomizedWeaknessSource, HighlightList) == 0x10, "BattleMonsterCustomizedWeaknessSource.HighlightList offset mismatch");
static_assert(offsetof(BattleMonsterCustomizedWeaknessSource, WeaknessList) == 0x18, "BattleMonsterCustomizedWeaknessSource.WeaknessList offset mismatch");
static_assert(offsetof(BattleMonsterCustomizedWeaknessSource, ClickCommand) == 0x20, "BattleMonsterCustomizedWeaknessSource.ClickCommand offset mismatch");
static_assert(offsetof(BattleMonsterCustomizedWeaknessSource, Max) == 0x28, "BattleMonsterCustomizedWeaknessSource.Max offset mismatch");
static_assert(offsetof(BattleMonsterCustomizedWeaknessSource, IsActive) == 0x2C, "BattleMonsterCustomizedWeaknessSource.IsActive offset mismatch");
static_assert(offsetof(BattleMonsterCustomizedWeaknessSource, Current) == 0x30, "BattleMonsterCustomizedWeaknessSource.Current offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
