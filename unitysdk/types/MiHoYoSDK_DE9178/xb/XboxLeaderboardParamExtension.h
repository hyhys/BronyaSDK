#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_XBOXLEADERBOARDPARAMEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF11480)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct XboxLeaderboardParamExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8761u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_statName = 0x10u;
    static constexpr ::std::size_t kField_queryType = 0x18u;
    static constexpr ::std::size_t kField_maxItems = 0x1Cu;
    static constexpr ::std::size_t kField_socialGroup = 0x20u;
    static constexpr ::std::size_t kField_skipToRank = 0x28u;
    static constexpr ::std::size_t kField_skipToXuid = 0x30u;
    static constexpr ::std::size_t kField_sortOrder = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF11480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XboxLeaderboardParamExtension_TypeDefinitionIndex = 8761u;
#pragma pack(push, 1)
class XboxLeaderboardParamExtension : public ::Il2CppObject {
public:
    ::System::String* statName; // 0x10
    ::System::Int32 queryType; // 0x18
    ::System::Int32 maxItems; // 0x1C
    ::System::Int32 socialGroup; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 skipToRank; // 0x28
    ::System::String* skipToXuid; // 0x30
    ::System::Int32 sortOrder; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF11480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_XBOXLEADERBOARDPARAMEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_XBOXLEADERBOARDPARAMEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XboxLeaderboardParamExtension) == 0x40, "XboxLeaderboardParamExtension size mismatch");
static_assert(offsetof(XboxLeaderboardParamExtension, statName) == 0x10, "XboxLeaderboardParamExtension.statName offset mismatch");
static_assert(offsetof(XboxLeaderboardParamExtension, queryType) == 0x18, "XboxLeaderboardParamExtension.queryType offset mismatch");
static_assert(offsetof(XboxLeaderboardParamExtension, maxItems) == 0x1C, "XboxLeaderboardParamExtension.maxItems offset mismatch");
static_assert(offsetof(XboxLeaderboardParamExtension, socialGroup) == 0x20, "XboxLeaderboardParamExtension.socialGroup offset mismatch");
static_assert(offsetof(XboxLeaderboardParamExtension, skipToRank) == 0x28, "XboxLeaderboardParamExtension.skipToRank offset mismatch");
static_assert(offsetof(XboxLeaderboardParamExtension, skipToXuid) == 0x30, "XboxLeaderboardParamExtension.skipToXuid offset mismatch");
static_assert(offsetof(XboxLeaderboardParamExtension, sortOrder) == 0x38, "XboxLeaderboardParamExtension.sortOrder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
