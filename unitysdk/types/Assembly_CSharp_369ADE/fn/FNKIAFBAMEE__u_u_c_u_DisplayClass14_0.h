#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNKIAFBAMEE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172E29B0)
#define FNKIAFBAMEE_U_U_C_U_DISPLAYCLASS14_0_SHOWGAMESETTLE_OFFLINE_B_0_OFFSET UNITYSDK_OFFSET(0x172E3220)

namespace offsets {
struct FNKIAFBAMEE__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86735u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_messenger = 0x18u;
    static constexpr ::std::size_t kField_gameLoopInstance = 0x20u;
    static constexpr ::std::size_t kField_promise = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E29B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGameSettle_Offline_b_u_0 = 0x172E3220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKIAFBAMEE__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 86735u;
#pragma pack(push, 1)
class FNKIAFBAMEE__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::FNKIAFBAMEE* u_u_4_u_this; // 0x10
    ::OBJANKHLNGO* messenger; // 0x18
    ::NNEIOFDLLMI* gameLoopInstance; // 0x20
    ::RPG::Client::Promises::Promise* promise; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGameSettle_Offline_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGameSettle_Offline_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172E3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGameSettle_Offline>b__0"; using Fn = Fn_m_ShowGameSettle_Offline_b_u_0; };
    ::System::Void m_ShowGameSettle_Offline_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKIAFBAMEE_U_U_C_U_DISPLAYCLASS14_0_SHOWGAMESETTLE_OFFLINE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKIAFBAMEE_U_U_C_U_DISPLAYCLASS14_0_SHOWGAMESETTLE_OFFLINE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKIAFBAMEE__u_u_c_u_DisplayClass14_0) == 0x30, "FNKIAFBAMEE__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(FNKIAFBAMEE__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x10, "FNKIAFBAMEE__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FNKIAFBAMEE__u_u_c_u_DisplayClass14_0, messenger) == 0x18, "FNKIAFBAMEE__u_u_c_u_DisplayClass14_0.messenger offset mismatch");
static_assert(offsetof(FNKIAFBAMEE__u_u_c_u_DisplayClass14_0, gameLoopInstance) == 0x20, "FNKIAFBAMEE__u_u_c_u_DisplayClass14_0.gameLoopInstance offset mismatch");
static_assert(offsetof(FNKIAFBAMEE__u_u_c_u_DisplayClass14_0, promise) == 0x28, "FNKIAFBAMEE__u_u_c_u_DisplayClass14_0.promise offset mismatch");
UNITYSDK_DIAG_POP
