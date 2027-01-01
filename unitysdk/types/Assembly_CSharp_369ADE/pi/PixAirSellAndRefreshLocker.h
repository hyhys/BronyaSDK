#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF78C90)
#define RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xEF78E50)
#define RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_LOADCONFIG_OFFSET UNITYSDK_OFFSET(0xEF78CA0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirSellAndRefreshLocker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84034u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Session = 0x10u;
    static constexpr ::std::size_t kField_m_HasConfig = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockNodeID = 0x1Cu;
    static constexpr ::std::size_t kField_m_UnlockAreaID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF78C90u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xEF78E50u;
    static constexpr ::std::uintptr_t kRva_m_LoadConfig = 0xEF78CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirSellAndRefreshLocker_TypeDefinitionIndex = 84034u;
#pragma pack(push, 1)
class PixAirSellAndRefreshLocker : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirGameSession* m_Session; // 0x10
    ::System::Boolean m_HasConfig; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_UnlockNodeID; // 0x1C
    ::System::UInt32 m_UnlockAreaID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF78C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PixAir::PixAirGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xEF78E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    ::System::Boolean IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadConfig { static constexpr ::std::uintptr_t rva = 0xEF78CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadConfig"; using Fn = Fn_m_LoadConfig; };
    ::System::Void m_LoadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_LOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRSELLANDREFRESHLOCKER_LOADCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirSellAndRefreshLocker) == 0x28, "PixAirSellAndRefreshLocker size mismatch");
static_assert(offsetof(PixAirSellAndRefreshLocker, m_Session) == 0x10, "PixAirSellAndRefreshLocker.m_Session offset mismatch");
static_assert(offsetof(PixAirSellAndRefreshLocker, m_HasConfig) == 0x18, "PixAirSellAndRefreshLocker.m_HasConfig offset mismatch");
static_assert(offsetof(PixAirSellAndRefreshLocker, m_UnlockNodeID) == 0x1C, "PixAirSellAndRefreshLocker.m_UnlockNodeID offset mismatch");
static_assert(offsetof(PixAirSellAndRefreshLocker, m_UnlockAreaID) == 0x20, "PixAirSellAndRefreshLocker.m_UnlockAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
