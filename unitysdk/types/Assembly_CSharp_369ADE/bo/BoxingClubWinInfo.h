#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOXINGCLUBWININFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB56640)

namespace RPG::Client {
namespace offsets {
struct BoxingClubWinInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65575u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rewards = 0x10u;
    static constexpr ::std::size_t kField_OldBestRecord = 0x18u;
    static constexpr ::std::size_t kField_IsRewardTaken = 0x1Cu;
    static constexpr ::std::size_t kField_CurrentRecord = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB56640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubWinInfo_TypeDefinitionIndex = 65575u;
#pragma pack(push, 1)
class BoxingClubWinInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* Rewards; // 0x10
    ::System::UInt32 OldBestRecord; // 0x18
    ::System::Boolean IsRewardTaken; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 CurrentRecord; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB56640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBWININFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBWININFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubWinInfo) == 0x28, "BoxingClubWinInfo size mismatch");
static_assert(offsetof(BoxingClubWinInfo, Rewards) == 0x10, "BoxingClubWinInfo.Rewards offset mismatch");
static_assert(offsetof(BoxingClubWinInfo, OldBestRecord) == 0x18, "BoxingClubWinInfo.OldBestRecord offset mismatch");
static_assert(offsetof(BoxingClubWinInfo, IsRewardTaken) == 0x1C, "BoxingClubWinInfo.IsRewardTaken offset mismatch");
static_assert(offsetof(BoxingClubWinInfo, CurrentRecord) == 0x20, "BoxingClubWinInfo.CurrentRecord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
