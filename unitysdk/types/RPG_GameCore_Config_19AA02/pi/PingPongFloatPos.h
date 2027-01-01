#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGFLOATPOS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DAD80)
#define RPG_GAMECORE_PINGPONGFLOATPOS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DAC50)

namespace RPG::GameCore {
namespace offsets {
struct PingPongFloatPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17785u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_z = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DAD80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DAC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongFloatPos_TypeDefinitionIndex = 17785u;
#pragma pack(push, 1)
class PingPongFloatPos : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single x; // 0x10
    ::System::Single z; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGFLOATPOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGFLOATPOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongFloatPos**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongFloatPos** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGFLOATPOS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongFloatPos**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGFLOATPOS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongFloatPos) == 0x18, "PingPongFloatPos size mismatch");
static_assert(offsetof(PingPongFloatPos, x) == 0x10, "PingPongFloatPos.x offset mismatch");
static_assert(offsetof(PingPongFloatPos, z) == 0x14, "PingPongFloatPos.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
