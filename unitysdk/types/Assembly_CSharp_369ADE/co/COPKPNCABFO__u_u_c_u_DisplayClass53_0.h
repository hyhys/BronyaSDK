#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FB050)
#define COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_TRYPACKWITHSCALE_B_0_OFFSET UNITYSDK_OFFSET(0xF2FCDD0)
#define COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_TRYPACKWITHSCALE_B_1_OFFSET UNITYSDK_OFFSET(0xF2FCE20)

namespace offsets {
struct COPKPNCABFO__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53939u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pixelSizes = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2FB050u;
    static constexpr ::std::uintptr_t kRva_m_TryPackWithScale_b_u_0 = 0xF2FCDD0u;
    static constexpr ::std::uintptr_t kRva_m_TryPackWithScale_b_u_1 = 0xF2FCE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COPKPNCABFO__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 53939u;
#pragma pack(push, 1)
class COPKPNCABFO__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector2Int>* pixelSizes; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2FB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryPackWithScale_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TryPackWithScale_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF2FCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryPackWithScale>b__0"; using Fn = Fn_m_TryPackWithScale_b_u_0; };
    ::System::Int32 m_TryPackWithScale_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_TRYPACKWITHSCALE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_TRYPACKWITHSCALE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPackWithScale_b_u_1 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_TryPackWithScale_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF2FCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryPackWithScale>b__1"; using Fn = Fn_m_TryPackWithScale_b_u_1; };
    ::System::Int32 m_TryPackWithScale_b_u_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_TRYPACKWITHSCALE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COPKPNCABFO_U_U_C_U_DISPLAYCLASS53_0_TRYPACKWITHSCALE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COPKPNCABFO__u_u_c_u_DisplayClass53_0) == 0x18, "COPKPNCABFO__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(COPKPNCABFO__u_u_c_u_DisplayClass53_0, pixelSizes) == 0x10, "COPKPNCABFO__u_u_c_u_DisplayClass53_0.pixelSizes offset mismatch");
UNITYSDK_DIAG_POP
