#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EE900)
#define CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_ISFOCUSEDASOBSERVABLE_B_1_OFFSET UNITYSDK_OFFSET(0xF2EE970)
#define CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_ISFOCUSEDASOBSERVABLE_B_2_OFFSET UNITYSDK_OFFSET(0xF2EE9E0)

namespace offsets {
struct CONAIOFALJB__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51822u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_navigation = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2EE900u;
    static constexpr ::std::uintptr_t kRva_m_IsFocusedAsObservable_b_u_1 = 0xF2EE970u;
    static constexpr ::std::uintptr_t kRva_m_IsFocusedAsObservable_b_u_2 = 0xF2EE9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CONAIOFALJB__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 51822u;
#pragma pack(push, 1)
class CONAIOFALJB__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::UINavigation::UINavigation* navigation; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2EE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFocusedAsObservable_b_u_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsFocusedAsObservable_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF2EE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsFocusedAsObservable>b__1"; using Fn = Fn_m_IsFocusedAsObservable_b_u_1; };
    ::System::Void m_IsFocusedAsObservable_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_ISFOCUSEDASOBSERVABLE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_ISFOCUSEDASOBSERVABLE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFocusedAsObservable_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_IsFocusedAsObservable_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF2EE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsFocusedAsObservable>b__2"; using Fn = Fn_m_IsFocusedAsObservable_b_u_2; };
    ::System::Void m_IsFocusedAsObservable_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_ISFOCUSEDASOBSERVABLE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONAIOFALJB_U_U_C_U_DISPLAYCLASS5_0_ISFOCUSEDASOBSERVABLE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CONAIOFALJB__u_u_c_u_DisplayClass5_0) == 0x18, "CONAIOFALJB__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(CONAIOFALJB__u_u_c_u_DisplayClass5_0, navigation) == 0x10, "CONAIOFALJB__u_u_c_u_DisplayClass5_0.navigation offset mismatch");
UNITYSDK_DIAG_POP
