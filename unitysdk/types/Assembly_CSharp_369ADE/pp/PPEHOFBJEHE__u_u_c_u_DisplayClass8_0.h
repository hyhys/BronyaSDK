#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPEHOFBJEHE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD4E3390)
#define PPEHOFBJEHE_U_U_C_U_DISPLAYCLASS8_0_ONOBJECTCREATEDASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xD4E3E50)

namespace offsets {
struct PPEHOFBJEHE__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73981u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4E3390u;
    static constexpr ::std::uintptr_t kRva_m_OnObjectCreatedAsync_b_u_0 = 0xD4E3E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPEHOFBJEHE__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 73981u;
#pragma pack(push, 1)
class PPEHOFBJEHE__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::UnityEngine::MeshFilter* mesh; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4E3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEHOFBJEHE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEHOFBJEHE_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnObjectCreatedAsync_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_OnObjectCreatedAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD4E3E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnObjectCreatedAsync>b__0"; using Fn = Fn_m_OnObjectCreatedAsync_b_u_0; };
    ::System::Void m_OnObjectCreatedAsync_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEHOFBJEHE_U_U_C_U_DISPLAYCLASS8_0_ONOBJECTCREATEDASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEHOFBJEHE_U_U_C_U_DISPLAYCLASS8_0_ONOBJECTCREATEDASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPEHOFBJEHE__u_u_c_u_DisplayClass8_0) == 0x18, "PPEHOFBJEHE__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(PPEHOFBJEHE__u_u_c_u_DisplayClass8_0, mesh) == 0x10, "PPEHOFBJEHE__u_u_c_u_DisplayClass8_0.mesh offset mismatch");
UNITYSDK_DIAG_POP
