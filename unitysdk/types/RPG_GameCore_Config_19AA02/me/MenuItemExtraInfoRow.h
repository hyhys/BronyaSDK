#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MenuItemExtraInfoCondition.h"

#define RPG_GAMECORE_MENUITEMEXTRAINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F937EE0)
#define RPG_GAMECORE_MENUITEMEXTRAINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F937840)

namespace RPG::GameCore {
namespace offsets {
struct MenuItemExtraInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13578u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraInfoParam = 0x10u;
    static constexpr ::std::size_t kField_ExtraInfoType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Condition = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F937EE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F937840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MenuItemExtraInfoRow_TypeDefinitionIndex = 13578u;
#pragma pack(push, 1)
class MenuItemExtraInfoRow : public ::Il2CppObject {
public:
    ::System::String* ExtraInfoParam; // 0x10
    ::Il2CppArray<::System::UInt32>* ExtraInfoType; // 0x18
    ::System::UInt32 ID; // 0x20
    ::RPG::GameCore::MenuItemExtraInfoCondition Condition; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F937EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MENUITEMEXTRAINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MENUITEMEXTRAINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MenuItemExtraInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F937840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MenuItemExtraInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MENUITEMEXTRAINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MenuItemExtraInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MENUITEMEXTRAINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MenuItemExtraInfoRow) == 0x28, "MenuItemExtraInfoRow size mismatch");
static_assert(offsetof(MenuItemExtraInfoRow, ExtraInfoParam) == 0x10, "MenuItemExtraInfoRow.ExtraInfoParam offset mismatch");
static_assert(offsetof(MenuItemExtraInfoRow, ExtraInfoType) == 0x18, "MenuItemExtraInfoRow.ExtraInfoType offset mismatch");
static_assert(offsetof(MenuItemExtraInfoRow, ID) == 0x20, "MenuItemExtraInfoRow.ID offset mismatch");
static_assert(offsetof(MenuItemExtraInfoRow, Condition) == 0x24, "MenuItemExtraInfoRow.Condition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
