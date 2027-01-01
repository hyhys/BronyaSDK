#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJAHOGDJHIJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CC7C0)
#define KJAHOGDJHIJ_U_U_C_U_DISPLAYCLASS9_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0xC3CC990)

namespace offsets {
struct KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86525u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isBrowseOnly = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CC7C0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0xC3CC990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 86525u;
#pragma pack(push, 1)
class KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::System::Boolean isBrowseOnly; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC3CC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Boolean m_Create_b_u_1(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_U_U_C_U_DISPLAYCLASS9_0_CREATE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_U_U_C_U_DISPLAYCLASS9_0_CREATE_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0) == 0x18, "KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0, isBrowseOnly) == 0x10, "KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0.isBrowseOnly offset mismatch");
UNITYSDK_DIAG_POP
