#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0035C0)
#define JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_0_OFFSET UNITYSDK_OFFSET(0xC03A390)
#define JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_1_OFFSET UNITYSDK_OFFSET(0xC03A3B0)
#define JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_2_OFFSET UNITYSDK_OFFSET(0xC03A3D0)

namespace offsets {
struct JDNEAIDOOAN__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50869u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_node = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0035C0u;
    static constexpr ::std::uintptr_t kRva_m_SnapPathNode_b_u_0 = 0xC03A390u;
    static constexpr ::std::uintptr_t kRva_m_SnapPathNode_b_u_1 = 0xC03A3B0u;
    static constexpr ::std::uintptr_t kRva_m_SnapPathNode_b_u_2 = 0xC03A3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 50869u;
#pragma pack(push, 1)
class JDNEAIDOOAN__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::GGCJNDECBLC* node; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0035C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SnapPathNode_b_u_0 = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_m_SnapPathNode_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC03A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SnapPathNode>b__0"; using Fn = Fn_m_SnapPathNode_b_u_0; };
    ::System::Void m_SnapPathNode_b_u_0(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SnapPathNode_b_u_1 = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_m_SnapPathNode_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC03A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SnapPathNode>b__1"; using Fn = Fn_m_SnapPathNode_b_u_1; };
    ::System::Void m_SnapPathNode_b_u_1(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SnapPathNode_b_u_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_m_SnapPathNode_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC03A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SnapPathNode>b__2"; using Fn = Fn_m_SnapPathNode_b_u_2; };
    ::System::Void m_SnapPathNode_b_u_2(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_U_U_C_U_DISPLAYCLASS6_0_SNAPPATHNODE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__u_u_c_u_DisplayClass6_0) == 0x18, "JDNEAIDOOAN__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(JDNEAIDOOAN__u_u_c_u_DisplayClass6_0, node) == 0x10, "JDNEAIDOOAN__u_u_c_u_DisplayClass6_0.node offset mismatch");
UNITYSDK_DIAG_POP
