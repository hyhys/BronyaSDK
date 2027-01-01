#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF47C510)
#define RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS28_0_MERGESAMEUIDCARD_B_0_OFFSET UNITYSDK_OFFSET(0xF4820B0)

namespace RPG::Client {
namespace offsets {
struct RogueTournUtils__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curCard = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF47C510u;
    static constexpr ::std::uintptr_t kRva_m_MergeSameUIDCard_b_u_0 = 0xF4820B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournUtils__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 70962u;
#pragma pack(push, 1)
class RogueTournUtils__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaRoomCardInGame* curCard; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF47C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MergeSameUIDCard_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*);
    struct Hook_m_MergeSameUIDCard_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF4820B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MergeSameUIDCard>b__0"; using Fn = Fn_m_MergeSameUIDCard_b_u_0; };
    ::System::Boolean m_MergeSameUIDCard_b_u_0(::RPG::Client::IRogueTournPersonaRoomCardInGame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS28_0_MERGESAMEUIDCARD_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IRogueTournPersonaRoomCardInGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNUTILS_U_U_C_U_DISPLAYCLASS28_0_MERGESAMEUIDCARD_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournUtils__u_u_c_u_DisplayClass28_0) == 0x18, "RogueTournUtils__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(RogueTournUtils__u_u_c_u_DisplayClass28_0, curCard) == 0x10, "RogueTournUtils__u_u_c_u_DisplayClass28_0.curCard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
