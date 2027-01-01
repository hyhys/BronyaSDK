#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKKLKLCOOHA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1753E440)
#define GKKLKLCOOHA_U_U_C_U_DISPLAYCLASS7_0_BUILDBATTLELOADINGGRAPH_B_1_OFFSET UNITYSDK_OFFSET(0x1753E8F0)

namespace offsets {
struct GKKLKLCOOHA__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76616u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_modeInitParam = 0x10u;
    static constexpr ::std::size_t kField_isFromAdv = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753E440u;
    static constexpr ::std::uintptr_t kRva_m_BuildBattleLoadingGraph_b_u_1 = 0x1753E8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKKLKLCOOHA__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 76616u;
#pragma pack(push, 1)
class GKKLKLCOOHA__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::ANDEHGAKOHE* modeInitParam; // 0x10
    ::System::Boolean isFromAdv; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildBattleLoadingGraph_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildBattleLoadingGraph_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1753E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildBattleLoadingGraph>b__1"; using Fn = Fn_m_BuildBattleLoadingGraph_b_u_1; };
    ::System::Void m_BuildBattleLoadingGraph_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKLKLCOOHA_U_U_C_U_DISPLAYCLASS7_0_BUILDBATTLELOADINGGRAPH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKLKLCOOHA_U_U_C_U_DISPLAYCLASS7_0_BUILDBATTLELOADINGGRAPH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKKLKLCOOHA__u_u_c_u_DisplayClass7_0) == 0x20, "GKKLKLCOOHA__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(GKKLKLCOOHA__u_u_c_u_DisplayClass7_0, modeInitParam) == 0x10, "GKKLKLCOOHA__u_u_c_u_DisplayClass7_0.modeInitParam offset mismatch");
static_assert(offsetof(GKKLKLCOOHA__u_u_c_u_DisplayClass7_0, isFromAdv) == 0x18, "GKKLKLCOOHA__u_u_c_u_DisplayClass7_0.isFromAdv offset mismatch");
UNITYSDK_DIAG_POP
