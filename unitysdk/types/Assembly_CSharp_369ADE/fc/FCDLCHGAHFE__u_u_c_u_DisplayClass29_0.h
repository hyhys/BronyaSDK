#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCDLCHGAHFE_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0x170EBDB0)
#define FCDLCHGAHFE_U_U_C_U_DISPLAYCLASS29_0_GETSORTEDLINEUPINDICES_B_0_OFFSET UNITYSDK_OFFSET(0x170EC970)

namespace offsets {
struct FCDLCHGAHFE__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66547u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scores = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170EBDB0u;
    static constexpr ::std::uintptr_t kRva_m_GetSortedLineupIndices_b_u_0 = 0x170EC970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCDLCHGAHFE__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 66547u;
#pragma pack(push, 1)
class FCDLCHGAHFE__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* scores; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170EBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSortedLineupIndices_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetSortedLineupIndices_b_u_0 { static constexpr ::std::uintptr_t rva = 0x170EC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSortedLineupIndices>b__0"; using Fn = Fn_m_GetSortedLineupIndices_b_u_0; };
    ::System::Int32 m_GetSortedLineupIndices_b_u_0(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCDLCHGAHFE_U_U_C_U_DISPLAYCLASS29_0_GETSORTEDLINEUPINDICES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCDLCHGAHFE_U_U_C_U_DISPLAYCLASS29_0_GETSORTEDLINEUPINDICES_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCDLCHGAHFE__u_u_c_u_DisplayClass29_0) == 0x18, "FCDLCHGAHFE__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(FCDLCHGAHFE__u_u_c_u_DisplayClass29_0, scores) == 0x10, "FCDLCHGAHFE__u_u_c_u_DisplayClass29_0.scores offset mismatch");
UNITYSDK_DIAG_POP
