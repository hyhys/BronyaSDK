#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_BASKETCONFIGENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xE8334A0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct BasketConfigEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81678u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeviceID = 0x10u;
    static constexpr ::std::size_t kField_Capacity = 0x14u;
    static constexpr ::std::size_t kField_FullNoTipMin = 0x18u;
    static constexpr ::std::size_t kField_FullTipMin = 0x1Cu;
    static constexpr ::std::size_t kField_ConsumeCount = 0x20u;
    static constexpr ::std::size_t kField_RestockPrefab = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8334A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasketConfigEntry_TypeDefinitionIndex = 81678u;
#pragma pack(push, 1)
class BasketConfigEntry : public ::Il2CppObject {
public:
    ::System::UInt32 DeviceID; // 0x10
    ::System::Int32 Capacity; // 0x14
    ::System::Int32 FullNoTipMin; // 0x18
    ::System::Int32 FullTipMin; // 0x1C
    ::System::Int32 ConsumeCount; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* RestockPrefab; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8334A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_BASKETCONFIGENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_BASKETCONFIGENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasketConfigEntry) == 0x30, "BasketConfigEntry size mismatch");
static_assert(offsetof(BasketConfigEntry, DeviceID) == 0x10, "BasketConfigEntry.DeviceID offset mismatch");
static_assert(offsetof(BasketConfigEntry, Capacity) == 0x14, "BasketConfigEntry.Capacity offset mismatch");
static_assert(offsetof(BasketConfigEntry, FullNoTipMin) == 0x18, "BasketConfigEntry.FullNoTipMin offset mismatch");
static_assert(offsetof(BasketConfigEntry, FullTipMin) == 0x1C, "BasketConfigEntry.FullTipMin offset mismatch");
static_assert(offsetof(BasketConfigEntry, ConsumeCount) == 0x20, "BasketConfigEntry.ConsumeCount offset mismatch");
static_assert(offsetof(BasketConfigEntry, RestockPrefab) == 0x28, "BasketConfigEntry.RestockPrefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
