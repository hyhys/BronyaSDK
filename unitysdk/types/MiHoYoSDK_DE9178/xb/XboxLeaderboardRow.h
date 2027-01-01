#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXLEADERBOARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11490)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxLeaderboardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8771u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rank = 0x10u;
    static constexpr ::std::size_t kField_xuid = 0x18u;
    static constexpr ::std::size_t kField_gamertag = 0x20u;
    static constexpr ::std::size_t kField_percentile = 0x28u;
    static constexpr ::std::size_t kField_value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxLeaderboardRow_TypeDefinitionIndex = 8771u;
#pragma pack(push, 1)
class XboxLeaderboardRow : public ::Il2CppObject {
public:
    ::System::Int32 rank; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* xuid; // 0x18
    ::System::String* gamertag; // 0x20
    ::System::Double percentile; // 0x28
    ::System::String* value; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXLEADERBOARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXLEADERBOARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxLeaderboardRow) == 0x38, "XboxLeaderboardRow size mismatch");
static_assert(offsetof(XboxLeaderboardRow, rank) == 0x10, "XboxLeaderboardRow.rank offset mismatch");
static_assert(offsetof(XboxLeaderboardRow, xuid) == 0x18, "XboxLeaderboardRow.xuid offset mismatch");
static_assert(offsetof(XboxLeaderboardRow, gamertag) == 0x20, "XboxLeaderboardRow.gamertag offset mismatch");
static_assert(offsetof(XboxLeaderboardRow, percentile) == 0x28, "XboxLeaderboardRow.percentile offset mismatch");
static_assert(offsetof(XboxLeaderboardRow, value) == 0x30, "XboxLeaderboardRow.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
