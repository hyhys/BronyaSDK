#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleValue.h"

#define RPG_GAMECORE_MARBLEPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F909D40)
#define RPG_GAMECORE_MARBLEPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F909BF0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_ValueType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F909D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F909BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleProperty_TypeDefinitionIndex = 17611u;
#pragma pack(push, 1)
class MarbleProperty : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x10
    ::RPG::GameCore::MarbleValue ValueType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F909D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F909BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleProperty) == 0x18, "MarbleProperty size mismatch");
static_assert(offsetof(MarbleProperty, TargetType) == 0x10, "MarbleProperty.TargetType offset mismatch");
static_assert(offsetof(MarbleProperty, ValueType) == 0x14, "MarbleProperty.ValueType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
