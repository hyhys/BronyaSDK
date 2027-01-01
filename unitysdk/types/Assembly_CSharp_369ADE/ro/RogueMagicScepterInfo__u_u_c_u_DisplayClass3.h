#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF3A1E70)
#define RPG_CLIENT_ROGUEMAGICSCEPTERINFO_U_U_C_U_DISPLAYCLASS31_0_GETSCEPTERITEM_B_0_OFFSET UNITYSDK_OFFSET(0xF3A41F0)

namespace RPG::Client {
namespace offsets {
struct RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70575u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scepterID = 0x10u;
    static constexpr ::std::size_t kField_level = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3A1E70u;
    static constexpr ::std::uintptr_t kRva_m_GetScepterItem_b_u_0 = 0xF3A41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 70575u;
#pragma pack(push, 1)
class RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::System::UInt32 scepterID; // 0x10
    ::System::UInt32 level; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3A1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScepterItem_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook_m_GetScepterItem_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF3A41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetScepterItem>b__0"; using Fn = Fn_m_GetScepterItem_b_u_0; };
    ::System::Boolean m_GetScepterItem_b_u_0(::RPG::Client::RogueMagicScepterDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMAGICSCEPTERINFO_U_U_C_U_DISPLAYCLASS31_0_GETSCEPTERITEM_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMAGICSCEPTERINFO_U_U_C_U_DISPLAYCLASS31_0_GETSCEPTERITEM_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0) == 0x18, "RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0, scepterID) == 0x10, "RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0.scepterID offset mismatch");
static_assert(offsetof(RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0, level) == 0x14, "RogueMagicScepterInfo__u_u_c_u_DisplayClass31_0.level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
