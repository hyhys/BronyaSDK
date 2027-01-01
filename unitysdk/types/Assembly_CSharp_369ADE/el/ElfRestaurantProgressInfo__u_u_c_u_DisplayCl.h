#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1372A0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_U_DISPLAYCLASS11_0_ISCURRENTDAYLOCKNEXTDAYMISSIONFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xE138680)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66353u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1372A0u;
    static constexpr ::std::uintptr_t kRva_m_IsCurrentDayLockNextDayMissionFinish_b_u_0 = 0xE138680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 66353u;
#pragma pack(push, 1)
class ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1372A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCurrentDayLockNextDayMissionFinish_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_IsCurrentDayLockNextDayMissionFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE138680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsCurrentDayLockNextDayMissionFinish>b__0"; using Fn = Fn_m_IsCurrentDayLockNextDayMissionFinish_b_u_0; };
    ::System::Void m_IsCurrentDayLockNextDayMissionFinish_b_u_0(::RPG::Client::SubMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_U_DISPLAYCLASS11_0_ISCURRENTDAYLOCKNEXTDAYMISSIONFINISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_U_DISPLAYCLASS11_0_ISCURRENTDAYLOCKNEXTDAYMISSIONFINISH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0) == 0x18, "ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0, promise) == 0x10, "ElfRestaurantProgressInfo__u_u_c_u_DisplayClass11_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
