#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICMODULE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF396CD0)
#define RPG_CLIENT_ROGUEMAGICMODULE_U_U_C_U_DISPLAYCLASS9_0_SHOWENTRANCEPAGEWITHROGUESELECTMAINPAGEPROMISED_B_0_OFFSET UNITYSDK_OFFSET(0xF39A880)

namespace RPG::Client {
namespace offsets {
struct RogueMagicModule__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70555u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_areaID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF396CD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowEntrancePageWithRogueSelectMainPagePromised_b_u_0 = 0xF39A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicModule__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 70555u;
#pragma pack(push, 1)
class RogueMagicModule__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
    ::System::UInt32 areaID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF396CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICMODULE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICMODULE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowEntrancePageWithRogueSelectMainPagePromised_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowEntrancePageWithRogueSelectMainPagePromised_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF39A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowEntrancePageWithRogueSelectMainPagePromised>b__0"; using Fn = Fn_m_ShowEntrancePageWithRogueSelectMainPagePromised_b_u_0; };
    ::System::Void m_ShowEntrancePageWithRogueSelectMainPagePromised_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICMODULE_U_U_C_U_DISPLAYCLASS9_0_SHOWENTRANCEPAGEWITHROGUESELECTMAINPAGEPROMISED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICMODULE_U_U_C_U_DISPLAYCLASS9_0_SHOWENTRANCEPAGEWITHROGUESELECTMAINPAGEPROMISED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicModule__u_u_c_u_DisplayClass9_0) == 0x20, "RogueMagicModule__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(RogueMagicModule__u_u_c_u_DisplayClass9_0, promise) == 0x10, "RogueMagicModule__u_u_c_u_DisplayClass9_0.promise offset mismatch");
static_assert(offsetof(RogueMagicModule__u_u_c_u_DisplayClass9_0, areaID) == 0x18, "RogueMagicModule__u_u_c_u_DisplayClass9_0.areaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
