#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesPropertyOperation.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGFESPROPERTYMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64F250)
#define RPG_GAMECORE_CHENLINGFESPROPERTYMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64F050)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesPropertyModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19231u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property = 0x10u;
    static constexpr ::std::size_t kField_Operation = 0x14u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::size_t kField_Multiplier = 0x20u;
    static constexpr ::std::size_t kField_ToastConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64F250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64F050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesPropertyModifier_TypeDefinitionIndex = 19231u;
#pragma pack(push, 1)
class ChenLingFesPropertyModifier : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingFesProperty Property; // 0x10
    ::RPG::GameCore::ChenLingFesPropertyOperation Operation; // 0x14
    ::System::String* Value; // 0x18
    ::System::Single Multiplier; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::ChenLingFesToastConfig* ToastConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESPROPERTYMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESPROPERTYMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesPropertyModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesPropertyModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESPROPERTYMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesPropertyModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESPROPERTYMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesPropertyModifier) == 0x30, "ChenLingFesPropertyModifier size mismatch");
static_assert(offsetof(ChenLingFesPropertyModifier, Property) == 0x10, "ChenLingFesPropertyModifier.Property offset mismatch");
static_assert(offsetof(ChenLingFesPropertyModifier, Operation) == 0x14, "ChenLingFesPropertyModifier.Operation offset mismatch");
static_assert(offsetof(ChenLingFesPropertyModifier, Value) == 0x18, "ChenLingFesPropertyModifier.Value offset mismatch");
static_assert(offsetof(ChenLingFesPropertyModifier, Multiplier) == 0x20, "ChenLingFesPropertyModifier.Multiplier offset mismatch");
static_assert(offsetof(ChenLingFesPropertyModifier, ToastConfig) == 0x28, "ChenLingFesPropertyModifier.ToastConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
