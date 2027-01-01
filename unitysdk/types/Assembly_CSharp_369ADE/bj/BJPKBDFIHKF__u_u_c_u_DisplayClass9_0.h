#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC80DD10)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_UPDATEROLE_B_0_OFFSET UNITYSDK_OFFSET(0xC811EF0)
#define BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_UPDATEROLE_B_1_OFFSET UNITYSDK_OFFSET(0xC811F30)

namespace offsets {
struct BJPKBDFIHKF__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67731u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleSever = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC80DD10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRole_b_u_0 = 0xC811EF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRole_b_u_1 = 0xC811F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJPKBDFIHKF__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 67731u;
#pragma pack(push, 1)
class BJPKBDFIHKF__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::CDEAABODKCP* roleSever; // 0x10
    ::BJPKBDFIHKF* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC80DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRole_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_UpdateRole_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC811EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRole>b__0"; using Fn = Fn_m_UpdateRole_b_u_0; };
    ::System::Boolean m_UpdateRole_b_u_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_UPDATEROLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_UPDATEROLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRole_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateRole_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC811F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRole>b__1"; using Fn = Fn_m_UpdateRole_b_u_1; };
    ::System::Boolean m_UpdateRole_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_UPDATEROLE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJPKBDFIHKF_U_U_C_U_DISPLAYCLASS9_0_UPDATEROLE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJPKBDFIHKF__u_u_c_u_DisplayClass9_0) == 0x20, "BJPKBDFIHKF__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass9_0, roleSever) == 0x10, "BJPKBDFIHKF__u_u_c_u_DisplayClass9_0.roleSever offset mismatch");
static_assert(offsetof(BJPKBDFIHKF__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x18, "BJPKBDFIHKF__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
