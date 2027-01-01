#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mf/MFPCEFGHPIN.h"

#define MANHOBHKDMG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E936B30)
#define MANHOBHKDMG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936B70)
#define MANHOBHKDMG_U_U_C_GETBOMBCREATIONS_B_3_0_OFFSET UNITYSDK_OFFSET(0x1E936B80)

namespace offsets {
struct MANHOBHKDMG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x288A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x288A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E936B30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E936B70u;
    static constexpr ::std::uintptr_t kRva_m_GetBombCreations_b_u_3_0 = 0x1E936B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MANHOBHKDMG__u_u_c_TypeDefinitionIndex = 44665u;
#pragma pack(push, 1)
class MANHOBHKDMG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MANHOBHKDMG__u_u_c_TypeDefinitionIndex, 0x288A0u));
    }
    [[nodiscard]] static ::MANHOBHKDMG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MANHOBHKDMG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MANHOBHKDMG__u_u_c_TypeDefinitionIndex, 0x288A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E936B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E936B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBombCreations_b_u_3_0 = ::System::Int32 (*)(void*, ::MFPCEFGHPIN, ::MFPCEFGHPIN, const ::MethodInfo*);
    struct Hook_m_GetBombCreations_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1E936B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBombCreations>b__3_0"; using Fn = Fn_m_GetBombCreations_b_u_3_0; };
    ::System::Int32 m_GetBombCreations_b_u_3_0(::MFPCEFGHPIN a1, ::MFPCEFGHPIN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANHOBHKDMG_U_U_C_GETBOMBCREATIONS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MFPCEFGHPIN, ::MFPCEFGHPIN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANHOBHKDMG_U_U_C_GETBOMBCREATIONS_B_3_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MANHOBHKDMG__u_u_c) == 0x10, "MANHOBHKDMG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
