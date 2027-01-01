#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLFHEENBEPJ_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x178353F0)
#define HLFHEENBEPJ_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0x17835400)

namespace offsets {
struct HLFHEENBEPJ__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55102u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uniqueName = 0x10u;
    static constexpr ::std::size_t kField_ownerToken = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178353F0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0x17835400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLFHEENBEPJ__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 55102u;
#pragma pack(push, 1)
class HLFHEENBEPJ__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::System::String* uniqueName; // 0x10
    ::System::String* ownerToken; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178353F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFHEENBEPJ_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFHEENBEPJ_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17835400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFHEENBEPJ_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFHEENBEPJ_U_U_C_U_DISPLAYCLASS1_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLFHEENBEPJ__u_u_c_u_DisplayClass1_0) == 0x20, "HLFHEENBEPJ__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(HLFHEENBEPJ__u_u_c_u_DisplayClass1_0, uniqueName) == 0x10, "HLFHEENBEPJ__u_u_c_u_DisplayClass1_0.uniqueName offset mismatch");
static_assert(offsetof(HLFHEENBEPJ__u_u_c_u_DisplayClass1_0, ownerToken) == 0x18, "HLFHEENBEPJ__u_u_c_u_DisplayClass1_0.ownerToken offset mismatch");
UNITYSDK_DIAG_POP
