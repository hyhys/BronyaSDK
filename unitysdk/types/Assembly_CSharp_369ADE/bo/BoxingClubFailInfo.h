#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BOXINGCLUBFAILINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB53B50)

namespace RPG::Client {
namespace offsets {
struct BoxingClubFailInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65574u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weakness = 0x10u;
    static constexpr ::std::size_t kField_TotalStageIndex = 0x18u;
    static constexpr ::std::size_t kField_RecommendLevel = 0x1Cu;
    static constexpr ::std::size_t kField_CurStageIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB53B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubFailInfo_TypeDefinitionIndex = 65574u;
#pragma pack(push, 1)
class BoxingClubFailInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* Weakness; // 0x10
    ::System::UInt32 TotalStageIndex; // 0x18
    ::System::UInt32 RecommendLevel; // 0x1C
    ::System::UInt32 CurStageIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB53B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOXINGCLUBFAILINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOXINGCLUBFAILINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubFailInfo) == 0x28, "BoxingClubFailInfo size mismatch");
static_assert(offsetof(BoxingClubFailInfo, Weakness) == 0x10, "BoxingClubFailInfo.Weakness offset mismatch");
static_assert(offsetof(BoxingClubFailInfo, TotalStageIndex) == 0x18, "BoxingClubFailInfo.TotalStageIndex offset mismatch");
static_assert(offsetof(BoxingClubFailInfo, RecommendLevel) == 0x1C, "BoxingClubFailInfo.RecommendLevel offset mismatch");
static_assert(offsetof(BoxingClubFailInfo, CurStageIndex) == 0x20, "BoxingClubFailInfo.CurStageIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
