#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALFPCBJIHOF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4B580)
#define ALFPCBJIHOF_U_U_C_U_DISPLAYCLASS4_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0x16D4B590)

namespace offsets {
struct ALFPCBJIHOF__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51775u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listView = 0x10u;
    static constexpr ::std::size_t kField_duration = 0x18u;
    static constexpr ::std::size_t kField_snap = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D4B580u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0x16D4B590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALFPCBJIHOF__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 51775u;
#pragma pack(push, 1)
class ALFPCBJIHOF__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ListView* listView; // 0x10
    ::System::Single duration; // 0x18
    ::System::Boolean snap; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D4B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFPCBJIHOF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFPCBJIHOF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D4B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFPCBJIHOF_U_U_C_U_DISPLAYCLASS4_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFPCBJIHOF_U_U_C_U_DISPLAYCLASS4_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALFPCBJIHOF__u_u_c_u_DisplayClass4_0) == 0x20, "ALFPCBJIHOF__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ALFPCBJIHOF__u_u_c_u_DisplayClass4_0, listView) == 0x10, "ALFPCBJIHOF__u_u_c_u_DisplayClass4_0.listView offset mismatch");
static_assert(offsetof(ALFPCBJIHOF__u_u_c_u_DisplayClass4_0, duration) == 0x18, "ALFPCBJIHOF__u_u_c_u_DisplayClass4_0.duration offset mismatch");
static_assert(offsetof(ALFPCBJIHOF__u_u_c_u_DisplayClass4_0, snap) == 0x1C, "ALFPCBJIHOF__u_u_c_u_DisplayClass4_0.snap offset mismatch");
UNITYSDK_DIAG_POP
