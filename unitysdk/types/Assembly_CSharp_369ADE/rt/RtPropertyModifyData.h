#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtAbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTPROPERTYMODIFYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x109590)

namespace RPG::GameCore {
namespace offsets {
struct RtPropertyModifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyType = 0x0u;
    static constexpr ::std::size_t kField_ModifyValue = 0x8u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x109590u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtPropertyModifyData_TypeDefinitionIndex = 56025u;
#pragma pack(push, 1)
struct RtPropertyModifyData {
    ::RPG::GameCore::RtAbilityProperty PropertyType; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint ModifyValue; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::RtPropertyModifyData, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x109590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::RtPropertyModifyData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTPROPERTYMODIFYDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtPropertyModifyData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTPROPERTYMODIFYDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::GameCore::RtPropertyModifyData a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtPropertyModifyData) == 0x10, "RtPropertyModifyData size mismatch");
static_assert(offsetof(RtPropertyModifyData, PropertyType) == 0x0, "RtPropertyModifyData.PropertyType offset mismatch");
static_assert(offsetof(RtPropertyModifyData, ModifyValue) == 0x8, "RtPropertyModifyData.ModifyValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
