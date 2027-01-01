#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPDEHKNDOEG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0B1B40)
#define OPDEHKNDOEG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B1B70)
#define OPDEHKNDOEG_U_U_C_DEPLOYBORDERPLAT_B_5_0_OFFSET UNITYSDK_OFFSET(0xD0B1B80)
#define OPDEHKNDOEG_U_U_C_DEPLOYBORDERPLAT_B_5_1_OFFSET UNITYSDK_OFFSET(0xD0B1BB0)

namespace offsets {
struct OPDEHKNDOEG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x76C90u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76C98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x76CA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0B1B40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B1B70u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployBorderPlat_b_u_5_0 = 0xD0B1B80u;
    static constexpr ::std::uintptr_t kRva_u_u_DeployBorderPlat_b_u_5_1 = 0xD0B1BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPDEHKNDOEG__u_u_c_TypeDefinitionIndex = 80645u;
#pragma pack(push, 1)
class OPDEHKNDOEG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPDEHKNDOEG__u_u_c_TypeDefinitionIndex, 0x76C90u));
    }
    [[nodiscard]] static ::OPDEHKNDOEG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OPDEHKNDOEG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OPDEHKNDOEG__u_u_c_TypeDefinitionIndex, 0x76C98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPDEHKNDOEG__u_u_c_TypeDefinitionIndex, 0x76CA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0B1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DeployBorderPlat_b_u_5_0 = ::System::Void (*)(void*, ::OPDEHKNDOEG*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployBorderPlat_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xD0B1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployBorderPlat>b__5_0"; using Fn = Fn_u_u_DeployBorderPlat_b_u_5_0; };
    ::System::Void u_u_DeployBorderPlat_b_u_5_0(::OPDEHKNDOEG* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_U_U_C_DEPLOYBORDERPLAT_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPDEHKNDOEG*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_U_U_C_DEPLOYBORDERPLAT_B_5_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_DeployBorderPlat_b_u_5_1 = ::System::Void (*)(void*, ::OPDEHKNDOEG*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_DeployBorderPlat_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xD0B1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DeployBorderPlat>b__5_1"; using Fn = Fn_u_u_DeployBorderPlat_b_u_5_1; };
    ::System::Void u_u_DeployBorderPlat_b_u_5_1(::OPDEHKNDOEG* a1, ::HIOEAKHGILF* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPDEHKNDOEG_U_U_C_DEPLOYBORDERPLAT_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPDEHKNDOEG*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPDEHKNDOEG_U_U_C_DEPLOYBORDERPLAT_B_5_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPDEHKNDOEG__u_u_c) == 0x10, "OPDEHKNDOEG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
