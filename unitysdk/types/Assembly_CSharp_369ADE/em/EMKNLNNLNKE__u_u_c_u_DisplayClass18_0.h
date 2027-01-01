#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EMKNLNNLNKE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F5D560)
#define EMKNLNNLNKE_U_U_C_U_DISPLAYCLASS18_0_FIXOCCLUDEDPLAYERDEPTH_B_0_OFFSET UNITYSDK_OFFSET(0x16F66560)

namespace offsets {
struct EMKNLNNLNKE__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80364u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_board = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F5D560u;
    static constexpr ::std::uintptr_t kRva_u_u_FixOccludedPlayerDepth_b_u_0 = 0x16F66560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMKNLNNLNKE__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 80364u;
#pragma pack(push, 1)
class EMKNLNNLNKE__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::EMKNLNNLNKE* u_u_4_u_this; // 0x10
    ::JAODHHPIKGJ* board; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F5D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKNLNNLNKE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKNLNNLNKE_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FixOccludedPlayerDepth_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_FixOccludedPlayerDepth_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F66560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FixOccludedPlayerDepth>b__0"; using Fn = Fn_u_u_FixOccludedPlayerDepth_b_u_0; };
    ::System::Boolean u_u_FixOccludedPlayerDepth_b_u_0(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMKNLNNLNKE_U_U_C_U_DISPLAYCLASS18_0_FIXOCCLUDEDPLAYERDEPTH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMKNLNNLNKE_U_U_C_U_DISPLAYCLASS18_0_FIXOCCLUDEDPLAYERDEPTH_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMKNLNNLNKE__u_u_c_u_DisplayClass18_0) == 0x20, "EMKNLNNLNKE__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(EMKNLNNLNKE__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "EMKNLNNLNKE__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EMKNLNNLNKE__u_u_c_u_DisplayClass18_0, board) == 0x18, "EMKNLNNLNKE__u_u_c_u_DisplayClass18_0.board offset mismatch");
UNITYSDK_DIAG_POP
