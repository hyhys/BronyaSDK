#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET UNITYSDK_OFFSET(0xCFD37A0)
#define OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_1_ONTASKBEGIN_B_1_OFFSET UNITYSDK_OFFSET(0xCFDBE30)

namespace offsets {
struct OKKFJLFMPFK__u_u_c_u_DisplayClass4_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58717u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tracks = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFD37A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1 = 0xCFDBE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKFJLFMPFK__u_u_c_u_DisplayClass4_1_TypeDefinitionIndex = 58717u;
#pragma pack(push, 1)
class OKKFJLFMPFK__u_u_c_u_DisplayClass4_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* tracks; // 0x10
    ::OKKFJLFMPFK* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFD37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCFDBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1"; using Fn = Fn_m_OnTaskBegin_b_u_1; };
    ::System::Void m_OnTaskBegin_b_u_1(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Playables::PlayableAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_1_ONTASKBEGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_1_ONTASKBEGIN_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_1) == 0x20, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_1 size mismatch");
static_assert(offsetof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_1, tracks) == 0x10, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_1.tracks offset mismatch");
static_assert(offsetof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_1, u_u_4_u_this) == 0x18, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_1.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
