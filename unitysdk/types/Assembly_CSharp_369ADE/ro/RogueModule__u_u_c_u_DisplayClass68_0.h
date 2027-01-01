#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMODULE_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF3BA3A0)
#define RPG_CLIENT_ROGUEMODULE_U_U_C_U_DISPLAYCLASS68_0_ISBUFFACHIVEDBUFF_B_0_OFFSET UNITYSDK_OFFSET(0xF3C1FF0)

namespace RPG::Client {
namespace offsets {
struct RogueModule__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70598u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buffID = 0x10u;
    static constexpr ::std::size_t kField_buffLevel = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3BA3A0u;
    static constexpr ::std::uintptr_t kRva_m_IsBuffAchivedBuff_b_u_0 = 0xF3C1FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueModule__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 70598u;
#pragma pack(push, 1)
class RogueModule__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::System::UInt32 buffID; // 0x10
    ::System::UInt32 buffLevel; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3BA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMODULE_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMODULE_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBuffAchivedBuff_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*);
    struct Hook_m_IsBuffAchivedBuff_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF3C1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsBuffAchivedBuff>b__0"; using Fn = Fn_m_IsBuffAchivedBuff_b_u_0; };
    ::System::Boolean m_IsBuffAchivedBuff_b_u_0(::RPG::Client::RogueBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMODULE_U_U_C_U_DISPLAYCLASS68_0_ISBUFFACHIVEDBUFF_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMODULE_U_U_C_U_DISPLAYCLASS68_0_ISBUFFACHIVEDBUFF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueModule__u_u_c_u_DisplayClass68_0) == 0x18, "RogueModule__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(RogueModule__u_u_c_u_DisplayClass68_0, buffID) == 0x10, "RogueModule__u_u_c_u_DisplayClass68_0.buffID offset mismatch");
static_assert(offsetof(RogueModule__u_u_c_u_DisplayClass68_0, buffLevel) == 0x14, "RogueModule__u_u_c_u_DisplayClass68_0.buffLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
