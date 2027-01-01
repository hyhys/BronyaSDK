#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEAKPLCANOI_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCED2040)
#define OEAKPLCANOI_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCED2080)
#define OEAKPLCANOI_U_U_C_ONENTITYASYNCLOADCOMPLETE_B_19_0_OFFSET UNITYSDK_OFFSET(0xCED2090)
#define OEAKPLCANOI_U_U_C_APPLYENVIRONMENTPROFILE_B_26_0_OFFSET UNITYSDK_OFFSET(0xCED20A0)

namespace offsets {
struct OEAKPLCANOI__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62845u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_26_0 = 0x5AB20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5AB28u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x5AB30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCED2040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCED2080u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEntityAsyncLoadComplete_b_u_19_0 = 0xCED2090u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyEnvironmentProfile_b_u_26_0 = 0xCED20A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAKPLCANOI__u_u_c_TypeDefinitionIndex = 62845u;
#pragma pack(push, 1)
class OEAKPLCANOI__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate** StaticGet_u_u_9_u_26_0() noexcept {
        return reinterpret_cast<::EnviromentSystem::EnviromentClip__OnEnvironmentClipLoadDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(OEAKPLCANOI__u_u_c_TypeDefinitionIndex, 0x5AB20u));
    }
    [[nodiscard]] static ::OEAKPLCANOI__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OEAKPLCANOI__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OEAKPLCANOI__u_u_c_TypeDefinitionIndex, 0x5AB28u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(OEAKPLCANOI__u_u_c_TypeDefinitionIndex, 0x5AB30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCED2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCED2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnEntityAsyncLoadComplete_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnEntityAsyncLoadComplete_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xCED2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEntityAsyncLoadComplete>b__19_0"; using Fn = Fn_u_u_OnEntityAsyncLoadComplete_b_u_19_0; };
    ::System::Void u_u_OnEntityAsyncLoadComplete_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_ONENTITYASYNCLOADCOMPLETE_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_ONENTITYASYNCLOADCOMPLETE_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyEnvironmentProfile_b_u_26_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_ApplyEnvironmentProfile_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xCED20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyEnvironmentProfile>b__26_0"; using Fn = Fn_u_u_ApplyEnvironmentProfile_b_u_26_0; };
    ::System::Void u_u_ApplyEnvironmentProfile_b_u_26_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_APPLYENVIRONMENTPROFILE_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_APPLYENVIRONMENTPROFILE_B_26_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAKPLCANOI__u_u_c) == 0x10, "OEAKPLCANOI__u_u_c size mismatch");
UNITYSDK_DIAG_POP
