#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_COUNTTOMODIFIERMAPRANGEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B2440)
#define RPG_GAMECORE_COUNTTOMODIFIERMAPRANGEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B22D0)

namespace RPG::GameCore {
namespace offsets {
struct CountToModifierMapRangeItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinValue = 0x10u;
    static constexpr ::std::size_t kField_MaxValue = 0x14u;
    static constexpr ::std::size_t kField_ModifierID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B2440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B22D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CountToModifierMapRangeItem_TypeDefinitionIndex = 16592u;
#pragma pack(push, 1)
class CountToModifierMapRangeItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MinValue; // 0x10
    ::System::UInt32 MaxValue; // 0x14
    ::System::UInt32 ModifierID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COUNTTOMODIFIERMAPRANGEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COUNTTOMODIFIERMAPRANGEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CountToModifierMapRangeItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CountToModifierMapRangeItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COUNTTOMODIFIERMAPRANGEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CountToModifierMapRangeItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COUNTTOMODIFIERMAPRANGEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CountToModifierMapRangeItem) == 0x20, "CountToModifierMapRangeItem size mismatch");
static_assert(offsetof(CountToModifierMapRangeItem, MinValue) == 0x10, "CountToModifierMapRangeItem.MinValue offset mismatch");
static_assert(offsetof(CountToModifierMapRangeItem, MaxValue) == 0x14, "CountToModifierMapRangeItem.MaxValue offset mismatch");
static_assert(offsetof(CountToModifierMapRangeItem, ModifierID) == 0x18, "CountToModifierMapRangeItem.ModifierID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
