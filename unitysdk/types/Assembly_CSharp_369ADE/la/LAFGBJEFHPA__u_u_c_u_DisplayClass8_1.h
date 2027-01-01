#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A7DC0)
#define LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_1_SHOWROGUETOURNENTRANCEPAGE_B_2_OFFSET UNITYSDK_OFFSET(0xC5A7DD0)

namespace offsets {
struct LAFGBJEFHPA__u_u_c_u_DisplayClass8_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70978u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A7DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowRogueTournEntrancePage_b_u_2 = 0xC5A7DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFGBJEFHPA__u_u_c_u_DisplayClass8_1_TypeDefinitionIndex = 70978u;
#pragma pack(push, 1)
class LAFGBJEFHPA__u_u_c_u_DisplayClass8_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A7DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowRogueTournEntrancePage_b_u_2 = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_u_u_ShowRogueTournEntrancePage_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC5A7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowRogueTournEntrancePage>b__2"; using Fn = Fn_u_u_ShowRogueTournEntrancePage_b_u_2; };
    ::System::Void u_u_ShowRogueTournEntrancePage_b_u_2(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_1_SHOWROGUETOURNENTRANCEPAGE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFGBJEFHPA_U_U_C_U_DISPLAYCLASS8_1_SHOWROGUETOURNENTRANCEPAGE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFGBJEFHPA__u_u_c_u_DisplayClass8_1) == 0x18, "LAFGBJEFHPA__u_u_c_u_DisplayClass8_1 size mismatch");
static_assert(offsetof(LAFGBJEFHPA__u_u_c_u_DisplayClass8_1, promise) == 0x10, "LAFGBJEFHPA__u_u_c_u_DisplayClass8_1.promise offset mismatch");
UNITYSDK_DIAG_POP
