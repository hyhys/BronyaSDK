#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_2_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE3A10)
#define NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_2_BUILDPOINTLAYOUT_B_1_OFFSET UNITYSDK_OFFSET(0xCBE4780)

namespace offsets {
struct NEJLIGKNHCC__u_u_c_u_DisplayClass30_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72459u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_candidates = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE3A10u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildPointLayout_b_u_1 = 0xCBE4780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__u_u_c_u_DisplayClass30_2_TypeDefinitionIndex = 72459u;
#pragma pack(push, 1)
class NEJLIGKNHCC__u_u_c_u_DisplayClass30_2 : public ::Il2CppObject {
public:
    ::NEJLIGKNHCC__u_u_c_u_DisplayClass30_0* CS_u_8_u_locals2; // 0x10
    ::Il2CppList<::NEJLIGKNHCC__MFFKLEDBPHC>* candidates; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildPointLayout_b_u_1 = ::System::Void (*)(void*, ::JOGBIBJLPJB, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_BuildPointLayout_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCBE4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildPointLayout>b__1"; using Fn = Fn_u_u_BuildPointLayout_b_u_1; };
    ::System::Void u_u_BuildPointLayout_b_u_1(::JOGBIBJLPJB a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_2_BUILDPOINTLAYOUT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOGBIBJLPJB, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_2_BUILDPOINTLAYOUT_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__u_u_c_u_DisplayClass30_2) == 0x20, "NEJLIGKNHCC__u_u_c_u_DisplayClass30_2 size mismatch");
static_assert(offsetof(NEJLIGKNHCC__u_u_c_u_DisplayClass30_2, CS_u_8_u_locals2) == 0x10, "NEJLIGKNHCC__u_u_c_u_DisplayClass30_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__u_u_c_u_DisplayClass30_2, candidates) == 0x18, "NEJLIGKNHCC__u_u_c_u_DisplayClass30_2.candidates offset mismatch");
UNITYSDK_DIAG_POP
