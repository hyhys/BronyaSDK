#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongPositionType.h"

#define RPG_GAMECORE_PINGPONGPOSITIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DBE00)
#define RPG_GAMECORE_PINGPONGPOSITIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DBCC0)
#define RPG_GAMECORE_PINGPONGPOSITIONCONFIG_JJODLKHOHND_OFFSET UNITYSDK_OFFSET(0x1F9DBE10)
#define RPG_GAMECORE_PINGPONGPOSITIONCONFIG_DOINJGECHLB_OFFSET UNITYSDK_OFFSET(0x1F9DBE60)

namespace RPG::GameCore {
namespace offsets {
struct PingPongPositionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_GridIndex = 0x18u;
    static constexpr ::std::size_t kField_FloatPos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DBE00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DBCC0u;
    static constexpr ::std::uintptr_t kRva_JJODLKHOHND = 0x1F9DBE10u;
    static constexpr ::std::uintptr_t kRva_DOINJGECHLB = 0x1F9DBE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongPositionConfig_TypeDefinitionIndex = 17786u;
#pragma pack(push, 1)
class PingPongPositionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PingPongPositionType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::PingPongGridIndex* GridIndex; // 0x18
    ::RPG::GameCore::PingPongFloatPos* FloatPos; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPOSITIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPOSITIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongPositionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongPositionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPOSITIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongPositionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPOSITIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JJODLKHOHND = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JJODLKHOHND { static constexpr ::std::uintptr_t rva = 0x1F9DBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJODLKHOHND"; using Fn = Fn_JJODLKHOHND; };
    ::System::Single JJODLKHOHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPOSITIONCONFIG_JJODLKHOHND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPOSITIONCONFIG_JJODLKHOHND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOINJGECHLB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DOINJGECHLB { static constexpr ::std::uintptr_t rva = 0x1F9DBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOINJGECHLB"; using Fn = Fn_DOINJGECHLB; };
    ::System::Single DOINJGECHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGPOSITIONCONFIG_DOINJGECHLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGPOSITIONCONFIG_DOINJGECHLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongPositionConfig) == 0x28, "PingPongPositionConfig size mismatch");
static_assert(offsetof(PingPongPositionConfig, Type) == 0x10, "PingPongPositionConfig.Type offset mismatch");
static_assert(offsetof(PingPongPositionConfig, GridIndex) == 0x18, "PingPongPositionConfig.GridIndex offset mismatch");
static_assert(offsetof(PingPongPositionConfig, FloatPos) == 0x20, "PingPongPositionConfig.FloatPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
