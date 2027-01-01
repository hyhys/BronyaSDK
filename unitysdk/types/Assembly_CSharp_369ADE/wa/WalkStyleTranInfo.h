#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WalkStyleFlag.h"

#define RPG_CLIENT_WALKSTYLETRANINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF9190E0)

namespace RPG::Client {
namespace offsets {
struct WalkStyleTranInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WalkStyle = 0x10u;
    static constexpr ::std::size_t kField_ExitToDefault = 0x14u;
    static constexpr ::std::size_t kField_ExitToDefaultDuration = 0x18u;
    static constexpr ::std::size_t kField_EnterFromDefault = 0x1Cu;
    static constexpr ::std::size_t kField_EnterFromDefaultDuration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9190E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WalkStyleTranInfo_TypeDefinitionIndex = 72006u;
#pragma pack(push, 1)
class WalkStyleTranInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::WalkStyleFlag WalkStyle; // 0x10
    ::System::Boolean ExitToDefault; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single ExitToDefaultDuration; // 0x18
    ::System::Boolean EnterFromDefault; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single EnterFromDefaultDuration; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9190E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WALKSTYLETRANINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WALKSTYLETRANINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WalkStyleTranInfo) == 0x28, "WalkStyleTranInfo size mismatch");
static_assert(offsetof(WalkStyleTranInfo, WalkStyle) == 0x10, "WalkStyleTranInfo.WalkStyle offset mismatch");
static_assert(offsetof(WalkStyleTranInfo, ExitToDefault) == 0x14, "WalkStyleTranInfo.ExitToDefault offset mismatch");
static_assert(offsetof(WalkStyleTranInfo, ExitToDefaultDuration) == 0x18, "WalkStyleTranInfo.ExitToDefaultDuration offset mismatch");
static_assert(offsetof(WalkStyleTranInfo, EnterFromDefault) == 0x1C, "WalkStyleTranInfo.EnterFromDefault offset mismatch");
static_assert(offsetof(WalkStyleTranInfo, EnterFromDefaultDuration) == 0x20, "WalkStyleTranInfo.EnterFromDefaultDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
