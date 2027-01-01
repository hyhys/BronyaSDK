#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LEVELDATACOMPONENT_BATTLESCORINGDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x109390)

namespace RPG::GameCore {
namespace offsets {
struct LevelDataComponent__BattleScoringData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x0u;
    static constexpr ::std::size_t kField_DisplayValue = 0x8u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x109390u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDataComponent__BattleScoringData_TypeDefinitionIndex = 59957u;
#pragma pack(push, 1)
struct LevelDataComponent__BattleScoringData {
    ::RPG::GameCore::FixPoint Value; // 0x0
    ::RPG::GameCore::FixPoint DisplayValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x109390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_BATTLESCORINGDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_BATTLESCORINGDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDataComponent__BattleScoringData) == 0x10, "LevelDataComponent__BattleScoringData size mismatch");
static_assert(offsetof(LevelDataComponent__BattleScoringData, Value) == 0x0, "LevelDataComponent__BattleScoringData.Value offset mismatch");
static_assert(offsetof(LevelDataComponent__BattleScoringData, DisplayValue) == 0x8, "LevelDataComponent__BattleScoringData.DisplayValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
