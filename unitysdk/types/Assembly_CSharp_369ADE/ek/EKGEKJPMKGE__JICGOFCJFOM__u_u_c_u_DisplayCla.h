#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKGEKJPMKGE_JICGOFCJFOM_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0DD10)
#define EKGEKJPMKGE_JICGOFCJFOM_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0x16F0DD30)

namespace offsets {
struct EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51762u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_brain = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0DD10u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0x16F0DD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 51762u;
#pragma pack(push, 1)
class EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UI3D::UI3DCameraBrain* brain; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKGEKJPMKGE_JICGOFCJFOM_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKGEKJPMKGE_JICGOFCJFOM_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::KMBDJPOGAJE*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F0DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(::Il2CppObject* a1, ::KMBDJPOGAJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKGEKJPMKGE_JICGOFCJFOM_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::KMBDJPOGAJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKGEKJPMKGE_JICGOFCJFOM_U_U_C_U_DISPLAYCLASS0_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0) == 0x18, "EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0, brain) == 0x10, "EKGEKJPMKGE__JICGOFCJFOM__u_u_c_u_DisplayClass0_0.brain offset mismatch");
UNITYSDK_DIAG_POP
