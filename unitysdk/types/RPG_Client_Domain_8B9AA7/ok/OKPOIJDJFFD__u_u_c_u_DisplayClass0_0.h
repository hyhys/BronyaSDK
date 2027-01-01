#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftRotationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define OKPOIJDJFFD_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E53F5E0)
#define OKPOIJDJFFD_U_U_C_U_DISPLAYCLASS0_0_APPLY_B_0_OFFSET UNITYSDK_OFFSET(0x1E53F8A0)

namespace offsets {
struct OKPOIJDJFFD__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43282u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pivot = 0x10u;
    static constexpr ::std::size_t kField_rotation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E53F5E0u;
    static constexpr ::std::uintptr_t kRva_m_Apply_b_u_0 = 0x1E53F8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPOIJDJFFD__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 43282u;
#pragma pack(push, 1)
class OKPOIJDJFFD__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2Int pivot; // 0x10
    ::RPG::Client::MechCraft::MechCraftRotationType rotation; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E53F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Apply_b_u_0 = ::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_Apply_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E53F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Apply>b__0"; using Fn = Fn_m_Apply_b_u_0; };
    ::UnityEngine::Vector2Int m_Apply_b_u_0(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_U_U_C_U_DISPLAYCLASS0_0_APPLY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_U_U_C_U_DISPLAYCLASS0_0_APPLY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPOIJDJFFD__u_u_c_u_DisplayClass0_0) == 0x20, "OKPOIJDJFFD__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(OKPOIJDJFFD__u_u_c_u_DisplayClass0_0, pivot) == 0x10, "OKPOIJDJFFD__u_u_c_u_DisplayClass0_0.pivot offset mismatch");
static_assert(offsetof(OKPOIJDJFFD__u_u_c_u_DisplayClass0_0, rotation) == 0x18, "OKPOIJDJFFD__u_u_c_u_DisplayClass0_0.rotation offset mismatch");
UNITYSDK_DIAG_POP
