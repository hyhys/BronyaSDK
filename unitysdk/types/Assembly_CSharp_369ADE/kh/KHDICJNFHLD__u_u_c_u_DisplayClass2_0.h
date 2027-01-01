#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHDICJNFHLD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3853B0)
#define KHDICJNFHLD_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xC385470)

namespace offsets {
struct KHDICJNFHLD__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_menuItem = 0x10u;
    static constexpr ::std::size_t kField_instanceID = 0x18u;
    static constexpr ::std::size_t kField_groupID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3853B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xC385470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHDICJNFHLD__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 60235u;
#pragma pack(push, 1)
class KHDICJNFHLD__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::AddMenuItem* menuItem; // 0x10
    ::System::UInt32 instanceID; // 0x18
    ::System::UInt32 groupID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3853B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDICJNFHLD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDICJNFHLD_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC385470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHDICJNFHLD_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHDICJNFHLD_U_U_C_U_DISPLAYCLASS2_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHDICJNFHLD__u_u_c_u_DisplayClass2_0) == 0x20, "KHDICJNFHLD__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(KHDICJNFHLD__u_u_c_u_DisplayClass2_0, menuItem) == 0x10, "KHDICJNFHLD__u_u_c_u_DisplayClass2_0.menuItem offset mismatch");
static_assert(offsetof(KHDICJNFHLD__u_u_c_u_DisplayClass2_0, instanceID) == 0x18, "KHDICJNFHLD__u_u_c_u_DisplayClass2_0.instanceID offset mismatch");
static_assert(offsetof(KHDICJNFHLD__u_u_c_u_DisplayClass2_0, groupID) == 0x1C, "KHDICJNFHLD__u_u_c_u_DisplayClass2_0.groupID offset mismatch");
UNITYSDK_DIAG_POP
