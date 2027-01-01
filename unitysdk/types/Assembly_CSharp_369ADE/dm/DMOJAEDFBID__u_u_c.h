#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMOJAEDFBID_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CD13B0)
#define DMOJAEDFBID_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x11CD13F0)
#define DMOJAEDFBID_U_U_C_ONBINDHANDLERS_B_46_0_OFFSET UNITYSDK_OFFSET(0x11CD1400)
#define DMOJAEDFBID_U_U_C_SETUPMODIFIERHINTS_B_63_1_OFFSET UNITYSDK_OFFSET(0x11CD1410)

namespace offsets {
struct DMOJAEDFBID__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_63_1 = 0x46AF0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_46_0 = 0x46AF8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46B00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11CD13B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CD13F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindHandlers_b_u_46_0 = 0x11CD1400u;
    static constexpr ::std::uintptr_t kRva_u_u_SetupModifierHints_b_u_63_1 = 0x11CD1410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMOJAEDFBID__u_u_c_TypeDefinitionIndex = 74505u;
#pragma pack(push, 1)
class DMOJAEDFBID__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_63_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMOJAEDFBID__u_u_c_TypeDefinitionIndex, 0x46AF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_46_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DMOJAEDFBID__u_u_c_TypeDefinitionIndex, 0x46AF8u));
    }
    [[nodiscard]] static ::DMOJAEDFBID__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DMOJAEDFBID__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DMOJAEDFBID__u_u_c_TypeDefinitionIndex, 0x46B00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11CD13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CD13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBindHandlers_b_u_46_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_OnBindHandlers_b_u_46_0 { static constexpr ::std::uintptr_t rva = 0x11CD1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindHandlers>b__46_0"; using Fn = Fn_u_u_OnBindHandlers_b_u_46_0; };
    ::System::Void u_u_OnBindHandlers_b_u_46_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_ONBINDHANDLERS_B_46_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_ONBINDHANDLERS_B_46_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SetupModifierHints_b_u_63_1 = ::System::Int32 (*)(void*, ::MEDGOLOBNJM*, ::MEDGOLOBNJM*, const ::MethodInfo*);
    struct Hook_u_u_SetupModifierHints_b_u_63_1 { static constexpr ::std::uintptr_t rva = 0x11CD1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetupModifierHints>b__63_1"; using Fn = Fn_u_u_SetupModifierHints_b_u_63_1; };
    ::System::Int32 u_u_SetupModifierHints_b_u_63_1(::MEDGOLOBNJM* a1, ::MEDGOLOBNJM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMOJAEDFBID_U_U_C_SETUPMODIFIERHINTS_B_63_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MEDGOLOBNJM*, ::MEDGOLOBNJM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMOJAEDFBID_U_U_C_SETUPMODIFIERHINTS_B_63_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMOJAEDFBID__u_u_c) == 0x10, "DMOJAEDFBID__u_u_c size mismatch");
UNITYSDK_DIAG_POP
