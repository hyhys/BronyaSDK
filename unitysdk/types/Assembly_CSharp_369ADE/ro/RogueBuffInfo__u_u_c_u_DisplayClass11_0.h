#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEBUFFINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF360E80)
#define RPG_CLIENT_ROGUEBUFFINFO_U_U_C_U_DISPLAYCLASS11_0_GETACHIVEDBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xF361170)

namespace RPG::Client {
namespace offsets {
struct RogueBuffInfo__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70343u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF360E80u;
    static constexpr ::std::uintptr_t kRva_m_GetAchivedBuff_b_u_0 = 0xF361170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffInfo__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 70343u;
#pragma pack(push, 1)
class RogueBuffInfo__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::UInt32 buffID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF360E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAchivedBuff_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*);
    struct Hook_m_GetAchivedBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF361170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAchivedBuff>b__0"; using Fn = Fn_m_GetAchivedBuff_b_u_0; };
    ::System::Boolean m_GetAchivedBuff_b_u_0(::RPG::Client::RogueBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFINFO_U_U_C_U_DISPLAYCLASS11_0_GETACHIVEDBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFINFO_U_U_C_U_DISPLAYCLASS11_0_GETACHIVEDBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffInfo__u_u_c_u_DisplayClass11_0) == 0x18, "RogueBuffInfo__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(RogueBuffInfo__u_u_c_u_DisplayClass11_0, buffID) == 0x10, "RogueBuffInfo__u_u_c_u_DisplayClass11_0.buffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
