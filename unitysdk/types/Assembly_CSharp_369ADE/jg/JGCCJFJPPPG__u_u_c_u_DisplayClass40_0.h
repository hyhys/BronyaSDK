#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define JGCCJFJPPPG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC094640)
#define JGCCJFJPPPG_U_U_C_U_DISPLAYCLASS40_0_ISENDPOINT_B_0_OFFSET UNITYSDK_OFFSET(0xC0950B0)

namespace offsets {
struct JGCCJFJPPPG__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64940u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_coord = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC094640u;
    static constexpr ::std::uintptr_t kRva_m_IsEndPoint_b_u_0 = 0xC0950B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGCCJFJPPPG__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 64940u;
#pragma pack(push, 1)
class JGCCJFJPPPG__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int coord; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC094640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCCJFJPPPG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCCJFJPPPG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsEndPoint_b_u_0 = ::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*);
    struct Hook_m_IsEndPoint_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0950B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsEndPoint>b__0"; using Fn = Fn_m_IsEndPoint_b_u_0; };
    ::System::Boolean m_IsEndPoint_b_u_0(::ILPPBGLJABD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGCCJFJPPPG_U_U_C_U_DISPLAYCLASS40_0_ISENDPOINT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILPPBGLJABD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGCCJFJPPPG_U_U_C_U_DISPLAYCLASS40_0_ISENDPOINT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGCCJFJPPPG__u_u_c_u_DisplayClass40_0) == 0x18, "JGCCJFJPPPG__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(JGCCJFJPPPG__u_u_c_u_DisplayClass40_0, coord) == 0x10, "JGCCJFJPPPG__u_u_c_u_DisplayClass40_0.coord offset mismatch");
UNITYSDK_DIAG_POP
