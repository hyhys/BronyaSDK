#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_DEVICESERVECONFIGENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xE84B2B0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct DeviceServeConfigEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81679u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeviceID = 0x10u;
    static constexpr ::std::size_t kField_DishID = 0x14u;
    static constexpr ::std::size_t kField_ProxyPrefab = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE84B2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceServeConfigEntry_TypeDefinitionIndex = 81679u;
#pragma pack(push, 1)
class DeviceServeConfigEntry : public ::Il2CppObject {
public:
    ::System::UInt32 DeviceID; // 0x10
    ::System::UInt32 DishID; // 0x14
    ::System::String* ProxyPrefab; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE84B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_DEVICESERVECONFIGENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_DEVICESERVECONFIGENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceServeConfigEntry) == 0x20, "DeviceServeConfigEntry size mismatch");
static_assert(offsetof(DeviceServeConfigEntry, DeviceID) == 0x10, "DeviceServeConfigEntry.DeviceID offset mismatch");
static_assert(offsetof(DeviceServeConfigEntry, DishID) == 0x14, "DeviceServeConfigEntry.DishID offset mismatch");
static_assert(offsetof(DeviceServeConfigEntry, ProxyPrefab) == 0x18, "DeviceServeConfigEntry.ProxyPrefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
