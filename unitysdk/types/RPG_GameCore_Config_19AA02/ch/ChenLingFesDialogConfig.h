#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesDialogStyleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGFESDIALOGCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64CE00)
#define RPG_GAMECORE_CHENLINGFESDIALOGCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64CBF0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesDialogConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19234u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Text = 0x10u;
    static constexpr ::std::size_t kField_TextID = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_Property = 0x28u;
    static constexpr ::std::size_t kField_StyleType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64CE00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64CBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesDialogConfig_TypeDefinitionIndex = 19234u;
#pragma pack(push, 1)
class ChenLingFesDialogConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Text; // 0x10
    ::System::String* TextID; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::GameCore::ChenLingFesProperty Property; // 0x28
    ::RPG::GameCore::ChenLingFesDialogStyleType StyleType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESDIALOGCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESDIALOGCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesDialogConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesDialogConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESDIALOGCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesDialogConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESDIALOGCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesDialogConfig) == 0x30, "ChenLingFesDialogConfig size mismatch");
static_assert(offsetof(ChenLingFesDialogConfig, Text) == 0x10, "ChenLingFesDialogConfig.Text offset mismatch");
static_assert(offsetof(ChenLingFesDialogConfig, TextID) == 0x18, "ChenLingFesDialogConfig.TextID offset mismatch");
static_assert(offsetof(ChenLingFesDialogConfig, IconPath) == 0x20, "ChenLingFesDialogConfig.IconPath offset mismatch");
static_assert(offsetof(ChenLingFesDialogConfig, Property) == 0x28, "ChenLingFesDialogConfig.Property offset mismatch");
static_assert(offsetof(ChenLingFesDialogConfig, StyleType) == 0x2C, "ChenLingFesDialogConfig.StyleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
