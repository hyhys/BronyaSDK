#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLEDISCORDPRESENCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE03D50)

namespace MiHoYo::SDK {
namespace offsets {
struct ConsoleDiscordPresenceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7921u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallText = 0x10u;
    static constexpr ::std::size_t kField_SmallImage = 0x18u;
    static constexpr ::std::size_t kField_Details = 0x20u;
    static constexpr ::std::size_t kField_LargeImage = 0x28u;
    static constexpr ::std::size_t kField_State = 0x30u;
    static constexpr ::std::size_t kField_PartyId = 0x38u;
    static constexpr ::std::size_t kField_LargeText = 0x40u;
    static constexpr ::std::size_t kField_StartTimestamp = 0x48u;
    static constexpr ::std::size_t kField_PartyMaxSize = 0x50u;
    static constexpr ::std::size_t kField_PartyCurrentSize = 0x54u;
    static constexpr ::std::size_t kField_EndTimestamp = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE03D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDiscordPresenceData_TypeDefinitionIndex = 7921u;
#pragma pack(push, 1)
class ConsoleDiscordPresenceData : public ::Il2CppObject {
public:
    ::System::String* SmallText; // 0x10
    ::System::String* SmallImage; // 0x18
    ::System::String* Details; // 0x20
    ::System::String* LargeImage; // 0x28
    ::System::String* State; // 0x30
    ::System::String* PartyId; // 0x38
    ::System::String* LargeText; // 0x40
    ::System::Int64 StartTimestamp; // 0x48
    ::System::Int32 PartyMaxSize; // 0x50
    ::System::Int32 PartyCurrentSize; // 0x54
    ::System::Int64 EndTimestamp; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE03D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDISCORDPRESENCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDISCORDPRESENCEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDiscordPresenceData) == 0x60, "ConsoleDiscordPresenceData size mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, SmallText) == 0x10, "ConsoleDiscordPresenceData.SmallText offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, SmallImage) == 0x18, "ConsoleDiscordPresenceData.SmallImage offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, Details) == 0x20, "ConsoleDiscordPresenceData.Details offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, LargeImage) == 0x28, "ConsoleDiscordPresenceData.LargeImage offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, State) == 0x30, "ConsoleDiscordPresenceData.State offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, PartyId) == 0x38, "ConsoleDiscordPresenceData.PartyId offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, LargeText) == 0x40, "ConsoleDiscordPresenceData.LargeText offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, StartTimestamp) == 0x48, "ConsoleDiscordPresenceData.StartTimestamp offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, PartyMaxSize) == 0x50, "ConsoleDiscordPresenceData.PartyMaxSize offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, PartyCurrentSize) == 0x54, "ConsoleDiscordPresenceData.PartyCurrentSize offset mismatch");
static_assert(offsetof(ConsoleDiscordPresenceData, EndTimestamp) == 0x58, "ConsoleDiscordPresenceData.EndTimestamp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
