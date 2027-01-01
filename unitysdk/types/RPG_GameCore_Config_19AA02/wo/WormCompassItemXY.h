#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_WORMCOMPASSITEMXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD6A7F0)
#define RPG_GAMECORE_WORMCOMPASSITEMXY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD6A630)

namespace RPG::GameCore {
namespace offsets {
struct WormCompassItemXY_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23218u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_Col = 0x14u;
    static constexpr ::std::size_t kField_SubPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD6A7F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD6A630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassItemXY_TypeDefinitionIndex = 23218u;
#pragma pack(push, 1)
class WormCompassItemXY : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 Row; // 0x10
    ::System::Int32 Col; // 0x14
    ::System::String* SubPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD6A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORMCOMPASSITEMXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORMCOMPASSITEMXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WormCompassItemXY**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD6A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WormCompassItemXY** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORMCOMPASSITEMXY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WormCompassItemXY**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORMCOMPASSITEMXY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassItemXY) == 0x20, "WormCompassItemXY size mismatch");
static_assert(offsetof(WormCompassItemXY, Row) == 0x10, "WormCompassItemXY.Row offset mismatch");
static_assert(offsetof(WormCompassItemXY, Col) == 0x14, "WormCompassItemXY.Col offset mismatch");
static_assert(offsetof(WormCompassItemXY, SubPath) == 0x18, "WormCompassItemXY.SubPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
