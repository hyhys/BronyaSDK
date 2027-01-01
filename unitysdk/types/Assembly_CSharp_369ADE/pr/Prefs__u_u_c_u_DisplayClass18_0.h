#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PREFS_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF05DCC0)
#define RPG_CLIENT_PREFS_U_U_C_U_DISPLAYCLASS18_0_RECOVERFROMCLOUD_B_0_OFFSET UNITYSDK_OFFSET(0xF05DCD0)

namespace RPG::Client {
namespace offsets {
struct Prefs__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61767u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_recoverFromeCloudPromise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05DCC0u;
    static constexpr ::std::uintptr_t kRva_m_RecoverFromCloud_b_u_0 = 0xF05DCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Prefs__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 61767u;
#pragma pack(push, 1)
class Prefs__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* recoverFromeCloudPromise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecoverFromCloud_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RecoverFromCloud_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF05DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RecoverFromCloud>b__0"; using Fn = Fn_m_RecoverFromCloud_b_u_0; };
    ::System::Void m_RecoverFromCloud_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFS_U_U_C_U_DISPLAYCLASS18_0_RECOVERFROMCLOUD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFS_U_U_C_U_DISPLAYCLASS18_0_RECOVERFROMCLOUD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Prefs__u_u_c_u_DisplayClass18_0) == 0x18, "Prefs__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(Prefs__u_u_c_u_DisplayClass18_0, recoverFromeCloudPromise) == 0x10, "Prefs__u_u_c_u_DisplayClass18_0.recoverFromeCloudPromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
