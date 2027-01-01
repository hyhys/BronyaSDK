#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/oe/OECNOHOLGPP__NDGMFFOEKKI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53B080)
#define OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_ROTATECLOCKWISE_B_0_OFFSET UNITYSDK_OFFSET(0x1E53CAF0)
#define OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_ROTATECLOCKWISE_B_1_OFFSET UNITYSDK_OFFSET(0x1E53CB10)

namespace offsets {
struct OECNOHOLGPP__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43417u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isOverlapFree = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53B080u;
    static constexpr ::std::uintptr_t kRva_m_RotateClockwise_b_u_0 = 0x1E53CAF0u;
    static constexpr ::std::uintptr_t kRva_m_RotateClockwise_b_u_1 = 0x1E53CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OECNOHOLGPP__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 43417u;
#pragma pack(push, 1)
class OECNOHOLGPP__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::System::Boolean isOverlapFree; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RotateClockwise_b_u_0 = ::OECNOHOLGPP__NDGMFFOEKKI (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_RotateClockwise_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E53CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RotateClockwise>b__0"; using Fn = Fn_m_RotateClockwise_b_u_0; };
    ::OECNOHOLGPP__NDGMFFOEKKI m_RotateClockwise_b_u_0(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_ROTATECLOCKWISE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OECNOHOLGPP__NDGMFFOEKKI (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_ROTATECLOCKWISE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RotateClockwise_b_u_1 = ::OECNOHOLGPP__NDGMFFOEKKI (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_RotateClockwise_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1E53CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RotateClockwise>b__1"; using Fn = Fn_m_RotateClockwise_b_u_1; };
    ::OECNOHOLGPP__NDGMFFOEKKI m_RotateClockwise_b_u_1(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_ROTATECLOCKWISE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OECNOHOLGPP__NDGMFFOEKKI (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OECNOHOLGPP_U_U_C_U_DISPLAYCLASS37_0_ROTATECLOCKWISE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OECNOHOLGPP__u_u_c_u_DisplayClass37_0) == 0x18, "OECNOHOLGPP__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(OECNOHOLGPP__u_u_c_u_DisplayClass37_0, isOverlapFree) == 0x10, "OECNOHOLGPP__u_u_c_u_DisplayClass37_0.isOverlapFree offset mismatch");
UNITYSDK_DIAG_POP
