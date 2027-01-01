#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATESTATISTICSINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E4B60)
#define RPG_CLIENT_FATESTATISTICSINFO_U_U_C_U_DISPLAYCLASS4_0_SYNCDIFFICULTYINFO_B_3_OFFSET UNITYSDK_OFFSET(0xE2E4F20)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsInfo__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66766u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_difficulty = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E4B60u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDifficultyInfo_b_u_3 = 0xE2E4F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsInfo__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 66766u;
#pragma pack(push, 1)
class FateStatisticsInfo__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::UInt32 difficulty; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncDifficultyInfo_b_u_3 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SyncDifficultyInfo_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE2E4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDifficultyInfo>b__3"; using Fn = Fn_u_u_SyncDifficultyInfo_b_u_3; };
    ::System::String* u_u_SyncDifficultyInfo_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_U_U_C_U_DISPLAYCLASS4_0_SYNCDIFFICULTYINFO_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_U_U_C_U_DISPLAYCLASS4_0_SYNCDIFFICULTYINFO_B_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsInfo__u_u_c_u_DisplayClass4_0) == 0x18, "FateStatisticsInfo__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(FateStatisticsInfo__u_u_c_u_DisplayClass4_0, difficulty) == 0x10, "FateStatisticsInfo__u_u_c_u_DisplayClass4_0.difficulty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
