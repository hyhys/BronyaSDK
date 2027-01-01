#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANMMCONAFC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1795F670)
#define BANMMCONAFC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1795F6B0)
#define BANMMCONAFC_U_U_C_DOSPLIT_B_11_1_OFFSET UNITYSDK_OFFSET(0x1795F6C0)

namespace offsets {
struct BANMMCONAFC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82214u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46CF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_1 = 0x46CF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1795F670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1795F6B0u;
    static constexpr ::std::uintptr_t kRva_u_u_DoSplit_b_u_11_1 = 0x1795F6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BANMMCONAFC__u_u_c_TypeDefinitionIndex = 82214u;
#pragma pack(push, 1)
class BANMMCONAFC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BANMMCONAFC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BANMMCONAFC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BANMMCONAFC__u_u_c_TypeDefinitionIndex, 0x46CF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BANMMCONAFC__u_u_c_TypeDefinitionIndex, 0x46CF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1795F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1795F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoSplit_b_u_11_1 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_u_u_DoSplit_b_u_11_1 { static constexpr ::std::uintptr_t rva = 0x1795F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoSplit>b__11_1"; using Fn = Fn_u_u_DoSplit_b_u_11_1; };
    ::System::Void u_u_DoSplit_b_u_11_1(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANMMCONAFC_U_U_C_DOSPLIT_B_11_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANMMCONAFC_U_U_C_DOSPLIT_B_11_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BANMMCONAFC__u_u_c) == 0x10, "BANMMCONAFC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
