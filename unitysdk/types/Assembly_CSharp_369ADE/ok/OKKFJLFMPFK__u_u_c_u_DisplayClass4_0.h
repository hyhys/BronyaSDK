#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFD3270)
#define OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_0_ONTASKBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xCFDBE00)

namespace offsets {
struct OKKFJLFMPFK__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58716u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_t = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFD3270u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_0 = 0xCFDBE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKFJLFMPFK__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 58716u;
#pragma pack(push, 1)
class OKKFJLFMPFK__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::OKKFJLFMPFK* u_u_4_u_this; // 0x10
    ::Il2CppList<::EKAFJOGBCFA*>* t; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFD3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFDBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__0"; using Fn = Fn_m_OnTaskBegin_b_u_0; };
    ::System::Void m_OnTaskBegin_b_u_0(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Playables::PlayableAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_0_ONTASKBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_0_ONTASKBEGIN_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_0) == 0x20, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_0, t) == 0x18, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_0.t offset mismatch");
UNITYSDK_DIAG_POP
