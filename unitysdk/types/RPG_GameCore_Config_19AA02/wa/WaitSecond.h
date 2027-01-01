#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITSECOND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5DBB0)
#define RPG_GAMECORE_WAITSECOND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5D980)
#define RPG_GAMECORE_WAITSECOND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5DC20)

namespace RPG::GameCore {
namespace offsets {
struct WaitSecond_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24891u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitTime = 0x18u;
    static constexpr ::std::size_t kField_MaxAdvencePerTick = 0x20u;
    static constexpr ::std::size_t kField_IsRealtime = 0x24u;
    static constexpr ::std::size_t kField_UseRealtime = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5DBB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5D980u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5DC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitSecond_TypeDefinitionIndex = 24891u;
#pragma pack(push, 1)
class WaitSecond : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* WaitTime; // 0x18
    ::System::Single MaxAdvencePerTick; // 0x20
    ::System::Boolean IsRealtime; // 0x24
    ::System::Boolean UseRealtime; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSECOND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSECOND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSecond**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitSecond** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSECOND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSecond**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSECOND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSecond*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitSecond* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITSECOND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitSecond*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITSECOND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitSecond) == 0x28, "WaitSecond size mismatch");
static_assert(offsetof(WaitSecond, WaitTime) == 0x18, "WaitSecond.WaitTime offset mismatch");
static_assert(offsetof(WaitSecond, MaxAdvencePerTick) == 0x20, "WaitSecond.MaxAdvencePerTick offset mismatch");
static_assert(offsetof(WaitSecond, IsRealtime) == 0x24, "WaitSecond.IsRealtime offset mismatch");
static_assert(offsetof(WaitSecond, UseRealtime) == 0x25, "WaitSecond.UseRealtime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
