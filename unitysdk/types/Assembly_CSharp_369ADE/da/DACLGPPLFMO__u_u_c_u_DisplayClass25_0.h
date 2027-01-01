#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DACLGPPLFMO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A7AD0)
#define DACLGPPLFMO_U_U_C_U_DISPLAYCLASS25_0_TRYSTARTGAME_B_0_OFFSET UNITYSDK_OFFSET(0xF5A8B10)

namespace offsets {
struct DACLGPPLFMO__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80029u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_startGameData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A7AD0u;
    static constexpr ::std::uintptr_t kRva_m_TryStartGame_b_u_0 = 0xF5A8B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACLGPPLFMO__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 80029u;
#pragma pack(push, 1)
class DACLGPPLFMO__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::DACLGPPLFMO* u_u_4_u_this; // 0x10
    ::RPG::Client::CakeRaceStartGameData* startGameData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACLGPPLFMO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACLGPPLFMO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStartGame_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryStartGame_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5A8B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryStartGame>b__0"; using Fn = Fn_m_TryStartGame_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_TryStartGame_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACLGPPLFMO_U_U_C_U_DISPLAYCLASS25_0_TRYSTARTGAME_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACLGPPLFMO_U_U_C_U_DISPLAYCLASS25_0_TRYSTARTGAME_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DACLGPPLFMO__u_u_c_u_DisplayClass25_0) == 0x20, "DACLGPPLFMO__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(DACLGPPLFMO__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x10, "DACLGPPLFMO__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DACLGPPLFMO__u_u_c_u_DisplayClass25_0, startGameData) == 0x18, "DACLGPPLFMO__u_u_c_u_DisplayClass25_0.startGameData offset mismatch");
UNITYSDK_DIAG_POP
