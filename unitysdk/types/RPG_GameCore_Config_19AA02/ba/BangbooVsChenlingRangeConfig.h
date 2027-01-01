#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingRange.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5033B0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503280)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingRangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17367u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Parameter = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5033B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F503280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingRangeConfig_TypeDefinitionIndex = 17367u;
#pragma pack(push, 1)
class BangbooVsChenlingRangeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingRange Type; // 0x10
    ::System::UInt32 Parameter; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5033B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRangeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F503280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRANGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingRangeConfig) == 0x18, "BangbooVsChenlingRangeConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingRangeConfig, Type) == 0x10, "BangbooVsChenlingRangeConfig.Type offset mismatch");
static_assert(offsetof(BangbooVsChenlingRangeConfig, Parameter) == 0x14, "BangbooVsChenlingRangeConfig.Parameter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
