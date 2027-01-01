#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NEWSTICKER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE207C0)
#define RPG_CLIENT_NEWSTICKER_U_U_C_U_DISPLAYCLASS12_0_SETSETUPITEMCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xEE20EC0)

namespace RPG::Client {
namespace offsets {
struct NewsTicker__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72151u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSetupItem = 0x10u;
    static constexpr ::std::size_t kField_luaSelf = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE207C0u;
    static constexpr ::std::uintptr_t kRva_m_SetSetupItemCallback_b_u_0 = 0xEE20EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewsTicker__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 72151u;
#pragma pack(push, 1)
class NewsTicker__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onSetupItem; // 0x10
    ::XLua::LuaTable* luaSelf; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE207C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetSetupItemCallback_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::NewsTickerItem*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetSetupItemCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetSetupItemCallback>b__0"; using Fn = Fn_m_SetSetupItemCallback_b_u_0; };
    ::System::Void m_SetSetupItemCallback_b_u_0(::RPG::Client::NewsTickerItem* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWSTICKER_U_U_C_U_DISPLAYCLASS12_0_SETSETUPITEMCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NewsTickerItem*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWSTICKER_U_U_C_U_DISPLAYCLASS12_0_SETSETUPITEMCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewsTicker__u_u_c_u_DisplayClass12_0) == 0x20, "NewsTicker__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(NewsTicker__u_u_c_u_DisplayClass12_0, onSetupItem) == 0x10, "NewsTicker__u_u_c_u_DisplayClass12_0.onSetupItem offset mismatch");
static_assert(offsetof(NewsTicker__u_u_c_u_DisplayClass12_0, luaSelf) == 0x18, "NewsTicker__u_u_c_u_DisplayClass12_0.luaSelf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
