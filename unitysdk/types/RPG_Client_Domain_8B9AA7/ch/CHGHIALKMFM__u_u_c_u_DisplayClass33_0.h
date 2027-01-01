#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CHGHIALKMFM_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50F5D0)
#define CHGHIALKMFM_U_U_C_U_DISPLAYCLASS33_0_ITERATECOVEREDCELLS_B_0_OFFSET UNITYSDK_OFFSET(0x1E510210)

namespace offsets {
struct CHGHIALKMFM__u_u_c_u_DisplayClass33_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43427u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50F5D0u;
    static constexpr ::std::uintptr_t kRva_m_IterateCoveredCells_b_u_0 = 0x1E510210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGHIALKMFM__u_u_c_u_DisplayClass33_0_TypeDefinitionIndex = 43427u;
#pragma pack(push, 1)
class CHGHIALKMFM__u_u_c_u_DisplayClass33_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int position; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_U_U_C_U_DISPLAYCLASS33_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IterateCoveredCells_b_u_0 = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_IterateCoveredCells_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E510210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateCoveredCells>b__0"; using Fn = Fn_m_IterateCoveredCells_b_u_0; };
    ::UnityEngine::Vector2Int m_IterateCoveredCells_b_u_0(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_U_U_C_U_DISPLAYCLASS33_0_ITERATECOVEREDCELLS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_U_U_C_U_DISPLAYCLASS33_0_ITERATECOVEREDCELLS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGHIALKMFM__u_u_c_u_DisplayClass33_0) == 0x18, "CHGHIALKMFM__u_u_c_u_DisplayClass33_0 size mismatch");
static_assert(offsetof(CHGHIALKMFM__u_u_c_u_DisplayClass33_0, position) == 0x10, "CHGHIALKMFM__u_u_c_u_DisplayClass33_0.position offset mismatch");
UNITYSDK_DIAG_POP
