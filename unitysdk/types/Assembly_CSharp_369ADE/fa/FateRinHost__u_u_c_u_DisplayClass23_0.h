#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE26AB10)
#define RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS23_0_TRYBACKTOMAINPAGEANDPLAYEASTEREGGPERFORMANCE_B_0_OFFSET UNITYSDK_OFFSET(0xE26CAA0)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinHost__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entranceID = 0x10u;
    static constexpr ::std::size_t kField_performanceID = 0x14u;
    static constexpr ::std::size_t kField_contentID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE26AB10u;
    static constexpr ::std::uintptr_t kRva_m_TryBackToMainPageAndPlayEasterEggPerformance_b_u_0 = 0xE26CAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHost__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 85235u;
#pragma pack(push, 1)
class FateRinHost__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::UInt32 entranceID; // 0x10
    ::System::UInt32 performanceID; // 0x14
    ::System::UInt32 contentID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE26AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryBackToMainPageAndPlayEasterEggPerformance_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryBackToMainPageAndPlayEasterEggPerformance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE26CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryBackToMainPageAndPlayEasterEggPerformance>b__0"; using Fn = Fn_m_TryBackToMainPageAndPlayEasterEggPerformance_b_u_0; };
    ::System::Void m_TryBackToMainPageAndPlayEasterEggPerformance_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS23_0_TRYBACKTOMAINPAGEANDPLAYEASTEREGGPERFORMANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINHOST_U_U_C_U_DISPLAYCLASS23_0_TRYBACKTOMAINPAGEANDPLAYEASTEREGGPERFORMANCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHost__u_u_c_u_DisplayClass23_0) == 0x20, "FateRinHost__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass23_0, entranceID) == 0x10, "FateRinHost__u_u_c_u_DisplayClass23_0.entranceID offset mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass23_0, performanceID) == 0x14, "FateRinHost__u_u_c_u_DisplayClass23_0.performanceID offset mismatch");
static_assert(offsetof(FateRinHost__u_u_c_u_DisplayClass23_0, contentID) == 0x18, "FateRinHost__u_u_c_u_DisplayClass23_0.contentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
