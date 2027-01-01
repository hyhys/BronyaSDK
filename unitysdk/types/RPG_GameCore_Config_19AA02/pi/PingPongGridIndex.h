#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PINGPONGGRIDINDEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9DB6F0)
#define RPG_GAMECORE_PINGPONGGRIDINDEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9DB580)
#define RPG_GAMECORE_PINGPONGGRIDINDEX_IJCIDBCJEEI_OFFSET UNITYSDK_OFFSET(0x1F9DB700)
#define RPG_GAMECORE_PINGPONGGRIDINDEX_LKGNIJOINHD_OFFSET UNITYSDK_OFFSET(0x1F9DB710)

namespace RPG::GameCore {
namespace offsets {
struct PingPongGridIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17784u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_z = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9DB6F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9DB580u;
    static constexpr ::std::uintptr_t kRva_IJCIDBCJEEI = 0x1F9DB700u;
    static constexpr ::std::uintptr_t kRva_LKGNIJOINHD = 0x1F9DB710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongGridIndex_TypeDefinitionIndex = 17784u;
#pragma pack(push, 1)
class PingPongGridIndex : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 x; // 0x10
    ::System::Int32 z; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9DB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGGRIDINDEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGGRIDINDEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongGridIndex**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9DB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PingPongGridIndex** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGGRIDINDEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PingPongGridIndex**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGGRIDINDEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IJCIDBCJEEI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IJCIDBCJEEI { static constexpr ::std::uintptr_t rva = 0x1F9DB700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCIDBCJEEI"; using Fn = Fn_IJCIDBCJEEI; };
    ::System::Single IJCIDBCJEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGGRIDINDEX_IJCIDBCJEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGGRIDINDEX_IJCIDBCJEEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKGNIJOINHD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LKGNIJOINHD { static constexpr ::std::uintptr_t rva = 0x1F9DB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGNIJOINHD"; using Fn = Fn_LKGNIJOINHD; };
    ::System::Single LKGNIJOINHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PINGPONGGRIDINDEX_LKGNIJOINHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PINGPONGGRIDINDEX_LKGNIJOINHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongGridIndex) == 0x18, "PingPongGridIndex size mismatch");
static_assert(offsetof(PingPongGridIndex, x) == 0x10, "PingPongGridIndex.x offset mismatch");
static_assert(offsetof(PingPongGridIndex, z) == 0x14, "PingPongGridIndex.z offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
