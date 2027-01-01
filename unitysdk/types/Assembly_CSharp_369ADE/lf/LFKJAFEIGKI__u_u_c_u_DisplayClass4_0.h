#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFKJAFEIGKI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC668C20)
#define LFKJAFEIGKI_U_U_C_U_DISPLAYCLASS4_0_OPENBUFFSELECTWINDOW_B_0_OFFSET UNITYSDK_OFFSET(0xC669270)

namespace offsets {
struct LFKJAFEIGKI__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onSelect = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC668C20u;
    static constexpr ::std::uintptr_t kRva_m_OpenBuffSelectWindow_b_u_0 = 0xC669270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFKJAFEIGKI__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 86969u;
#pragma pack(push, 1)
class LFKJAFEIGKI__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onSelect; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC668C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenBuffSelectWindow_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OpenBuffSelectWindow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC669270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenBuffSelectWindow>b__0"; using Fn = Fn_m_OpenBuffSelectWindow_b_u_0; };
    ::System::Void m_OpenBuffSelectWindow_b_u_0(::Il2CppObject* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJAFEIGKI_U_U_C_U_DISPLAYCLASS4_0_OPENBUFFSELECTWINDOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJAFEIGKI_U_U_C_U_DISPLAYCLASS4_0_OPENBUFFSELECTWINDOW_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFKJAFEIGKI__u_u_c_u_DisplayClass4_0) == 0x18, "LFKJAFEIGKI__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(LFKJAFEIGKI__u_u_c_u_DisplayClass4_0, onSelect) == 0x10, "LFKJAFEIGKI__u_u_c_u_DisplayClass4_0.onSelect offset mismatch");
UNITYSDK_DIAG_POP
