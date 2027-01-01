#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSEUMUTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED0EF00)
#define RPG_CLIENT_MUSEUMUTILS_U_U_C_U_DISPLAYCLASS3_0_SHOWMUSEUMENTRANCEPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xED0F280)

namespace RPG::Client {
namespace offsets {
struct MuseumUtils__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_args = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0EF00u;
    static constexpr ::std::uintptr_t kRva_m_ShowMuseumEntrancePage_b_u_0 = 0xED0F280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumUtils__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 69483u;
#pragma pack(push, 1)
class MuseumUtils__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* args; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowMuseumEntrancePage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowMuseumEntrancePage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED0F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowMuseumEntrancePage>b__0"; using Fn = Fn_m_ShowMuseumEntrancePage_b_u_0; };
    ::System::Void m_ShowMuseumEntrancePage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMUTILS_U_U_C_U_DISPLAYCLASS3_0_SHOWMUSEUMENTRANCEPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMUTILS_U_U_C_U_DISPLAYCLASS3_0_SHOWMUSEUMENTRANCEPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumUtils__u_u_c_u_DisplayClass3_0) == 0x20, "MuseumUtils__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(MuseumUtils__u_u_c_u_DisplayClass3_0, args) == 0x10, "MuseumUtils__u_u_c_u_DisplayClass3_0.args offset mismatch");
static_assert(offsetof(MuseumUtils__u_u_c_u_DisplayClass3_0, callback) == 0x18, "MuseumUtils__u_u_c_u_DisplayClass3_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
