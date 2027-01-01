#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162DBFE0)
#define EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS2_0_ATTACHDRAGSCOPE_B_0_OFFSET UNITYSDK_OFFSET(0x162DC570)

namespace offsets {
struct EFAKLKLGJGO__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87881u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_view = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_owner = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162DBFE0u;
    static constexpr ::std::uintptr_t kRva_m_AttachDragScope_b_u_0 = 0x162DC570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFAKLKLGJGO__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 87881u;
#pragma pack(push, 1)
class EFAKLKLGJGO__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::APFLEBPPFBN* view; // 0x10
    ::EFAKLKLGJGO* u_u_4_u_this; // 0x18
    ::Il2CppObject* owner; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162DBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AttachDragScope_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AttachDragScope_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162DC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AttachDragScope>b__0"; using Fn = Fn_m_AttachDragScope_b_u_0; };
    ::System::Void m_AttachDragScope_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS2_0_ATTACHDRAGSCOPE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS2_0_ATTACHDRAGSCOPE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFAKLKLGJGO__u_u_c_u_DisplayClass2_0) == 0x28, "EFAKLKLGJGO__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass2_0, view) == 0x10, "EFAKLKLGJGO__u_u_c_u_DisplayClass2_0.view offset mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x18, "EFAKLKLGJGO__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass2_0, owner) == 0x20, "EFAKLKLGJGO__u_u_c_u_DisplayClass2_0.owner offset mismatch");
UNITYSDK_DIAG_POP
