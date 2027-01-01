#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesToastStyleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGFESTOASTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64FF00)
#define RPG_GAMECORE_CHENLINGFESTOASTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64F260)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesToastConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19233u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Text = 0x10u;
    static constexpr ::std::size_t kField_TextID = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_StyleType = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64FF00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64F260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesToastConfig_TypeDefinitionIndex = 19233u;
#pragma pack(push, 1)
class ChenLingFesToastConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Text; // 0x10
    ::System::String* TextID; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::GameCore::ChenLingFesToastStyleType StyleType; // 0x28
    ::System::Single Duration; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESTOASTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESTOASTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesToastConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesToastConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESTOASTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesToastConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESTOASTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesToastConfig) == 0x30, "ChenLingFesToastConfig size mismatch");
static_assert(offsetof(ChenLingFesToastConfig, Text) == 0x10, "ChenLingFesToastConfig.Text offset mismatch");
static_assert(offsetof(ChenLingFesToastConfig, TextID) == 0x18, "ChenLingFesToastConfig.TextID offset mismatch");
static_assert(offsetof(ChenLingFesToastConfig, IconPath) == 0x20, "ChenLingFesToastConfig.IconPath offset mismatch");
static_assert(offsetof(ChenLingFesToastConfig, StyleType) == 0x28, "ChenLingFesToastConfig.StyleType offset mismatch");
static_assert(offsetof(ChenLingFesToastConfig, Duration) == 0x2C, "ChenLingFesToastConfig.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
