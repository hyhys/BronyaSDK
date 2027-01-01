#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_3_CTOR_OFFSET UNITYSDK_OFFSET(0xCFD4E20)
#define OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_3_ONTASKBEGIN_B_3_OFFSET UNITYSDK_OFFSET(0xCFDBFA0)

namespace offsets {
struct OKKFJLFMPFK__u_u_c_u_DisplayClass4_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58719u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pOwnerGo = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFD4E20u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_3 = 0xCFDBFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKFJLFMPFK__u_u_c_u_DisplayClass4_3_TypeDefinitionIndex = 58719u;
#pragma pack(push, 1)
class OKKFJLFMPFK__u_u_c_u_DisplayClass4_3 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* pOwnerGo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFD4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_3_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_3_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_3 = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCFDBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__3"; using Fn = Fn_m_OnTaskBegin_b_u_3; };
    ::System::Void m_OnTaskBegin_b_u_3(::UnityEngine::Playables::PlayableDirector* a1, ::UnityEngine::Playables::PlayableAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_3_ONTASKBEGIN_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Playables::PlayableAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_U_DISPLAYCLASS4_3_ONTASKBEGIN_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_3) == 0x18, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_3 size mismatch");
static_assert(offsetof(OKKFJLFMPFK__u_u_c_u_DisplayClass4_3, pOwnerGo) == 0x10, "OKKFJLFMPFK__u_u_c_u_DisplayClass4_3.pOwnerGo offset mismatch");
UNITYSDK_DIAG_POP
