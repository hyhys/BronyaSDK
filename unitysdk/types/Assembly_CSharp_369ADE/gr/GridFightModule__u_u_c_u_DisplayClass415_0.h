#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS415_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE522620)
#define RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS415_0_CHECKCUSTOMTEXTHASFORBIDDENWORD_B_0_OFFSET UNITYSDK_OFFSET(0xE525090)

namespace RPG::Client {
namespace offsets {
struct GridFightModule__u_u_c_u_DisplayClass415_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67617u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE522620u;
    static constexpr ::std::uintptr_t kRva_m_CheckCustomTextHasForbiddenWord_b_u_0 = 0xE525090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModule__u_u_c_u_DisplayClass415_0_TypeDefinitionIndex = 67617u;
#pragma pack(push, 1)
class GridFightModule__u_u_c_u_DisplayClass415_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onFinish; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE522620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS415_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS415_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckCustomTextHasForbiddenWord_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_CheckCustomTextHasForbiddenWord_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE525090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckCustomTextHasForbiddenWord>b__0"; using Fn = Fn_m_CheckCustomTextHasForbiddenWord_b_u_0; };
    ::System::Void m_CheckCustomTextHasForbiddenWord_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS415_0_CHECKCUSTOMTEXTHASFORBIDDENWORD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODULE_U_U_C_U_DISPLAYCLASS415_0_CHECKCUSTOMTEXTHASFORBIDDENWORD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModule__u_u_c_u_DisplayClass415_0) == 0x18, "GridFightModule__u_u_c_u_DisplayClass415_0 size mismatch");
static_assert(offsetof(GridFightModule__u_u_c_u_DisplayClass415_0, onFinish) == 0x10, "GridFightModule__u_u_c_u_DisplayClass415_0.onFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
