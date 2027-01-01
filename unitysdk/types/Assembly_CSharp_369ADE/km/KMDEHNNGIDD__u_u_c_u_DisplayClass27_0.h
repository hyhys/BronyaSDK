#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMDEHNNGIDD_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC491910)
#define KMDEHNNGIDD_U_U_C_U_DISPLAYCLASS27_0_TRYJOINLOBBY_B_0_OFFSET UNITYSDK_OFFSET(0xC491ED0)

namespace offsets {
struct KMDEHNNGIDD__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65677u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_joinLobbyID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC491910u;
    static constexpr ::std::uintptr_t kRva_m_TryJoinLobby_b_u_0 = 0xC491ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMDEHNNGIDD__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 65677u;
#pragma pack(push, 1)
class KMDEHNNGIDD__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::KMDEHNNGIDD* u_u_4_u_this; // 0x10
    ::System::UInt64 joinLobbyID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC491910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDEHNNGIDD_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDEHNNGIDD_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryJoinLobby_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryJoinLobby_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC491ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryJoinLobby>b__0"; using Fn = Fn_m_TryJoinLobby_b_u_0; };
    ::Il2CppObject* m_TryJoinLobby_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDEHNNGIDD_U_U_C_U_DISPLAYCLASS27_0_TRYJOINLOBBY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDEHNNGIDD_U_U_C_U_DISPLAYCLASS27_0_TRYJOINLOBBY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMDEHNNGIDD__u_u_c_u_DisplayClass27_0) == 0x20, "KMDEHNNGIDD__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(KMDEHNNGIDD__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x10, "KMDEHNNGIDD__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KMDEHNNGIDD__u_u_c_u_DisplayClass27_0, joinLobbyID) == 0x18, "KMDEHNNGIDD__u_u_c_u_DisplayClass27_0.joinLobbyID offset mismatch");
UNITYSDK_DIAG_POP
