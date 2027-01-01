#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PUNKLORDSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xF21FAE0)

namespace RPG::Client {
namespace offsets {
struct PunkLordScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69896u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssistScore = 0x10u;
    static constexpr ::std::size_t kField_FinalHitScore = 0x14u;
    static constexpr ::std::size_t kField_DamageScore = 0x18u;
    static constexpr ::std::size_t kField_SelfMonsterScore = 0x1Cu;
    static constexpr ::std::size_t kField_KillScore = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF21FAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PunkLordScore_TypeDefinitionIndex = 69896u;
#pragma pack(push, 1)
class PunkLordScore : public ::Il2CppObject {
public:
    ::System::UInt32 AssistScore; // 0x10
    ::System::UInt32 FinalHitScore; // 0x14
    ::System::UInt32 DamageScore; // 0x18
    ::System::UInt32 SelfMonsterScore; // 0x1C
    ::System::UInt32 KillScore; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF21FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUNKLORDSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUNKLORDSCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PunkLordScore) == 0x28, "PunkLordScore size mismatch");
static_assert(offsetof(PunkLordScore, AssistScore) == 0x10, "PunkLordScore.AssistScore offset mismatch");
static_assert(offsetof(PunkLordScore, FinalHitScore) == 0x14, "PunkLordScore.FinalHitScore offset mismatch");
static_assert(offsetof(PunkLordScore, DamageScore) == 0x18, "PunkLordScore.DamageScore offset mismatch");
static_assert(offsetof(PunkLordScore, SelfMonsterScore) == 0x1C, "PunkLordScore.SelfMonsterScore offset mismatch");
static_assert(offsetof(PunkLordScore, KillScore) == 0x20, "PunkLordScore.KillScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
