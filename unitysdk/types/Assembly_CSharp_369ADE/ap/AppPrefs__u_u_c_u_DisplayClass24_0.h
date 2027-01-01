#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_APPPREFS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD8DAFF0)
#define RPG_CLIENT_APPPREFS_U_U_C_U_DISPLAYCLASS24_0_UPDATERECENTSERVER_B_0_OFFSET UNITYSDK_OFFSET(0xD8DB5D0)

namespace RPG::Client {
namespace offsets {
struct AppPrefs__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61765u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_server_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8DAFF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRecentServer_b_u_0 = 0xD8DB5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppPrefs__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 61765u;
#pragma pack(push, 1)
class AppPrefs__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::String* server_name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8DAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRecentServer_b_u_0 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UpdateRecentServer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD8DB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRecentServer>b__0"; using Fn = Fn_m_UpdateRecentServer_b_u_0; };
    ::System::Boolean m_UpdateRecentServer_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPPREFS_U_U_C_U_DISPLAYCLASS24_0_UPDATERECENTSERVER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPPREFS_U_U_C_U_DISPLAYCLASS24_0_UPDATERECENTSERVER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppPrefs__u_u_c_u_DisplayClass24_0) == 0x18, "AppPrefs__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(AppPrefs__u_u_c_u_DisplayClass24_0, server_name) == 0x10, "AppPrefs__u_u_c_u_DisplayClass24_0.server_name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
