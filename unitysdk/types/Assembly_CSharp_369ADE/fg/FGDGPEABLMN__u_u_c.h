#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGDGPEABLMN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x171A14B0)
#define FGDGPEABLMN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x171A14E0)
#define FGDGPEABLMN_U_U_C_BUILDSLOTS_B_19_0_OFFSET UNITYSDK_OFFSET(0x171A14F0)

namespace offsets {
struct FGDGPEABLMN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2B410u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_0 = 0x2B418u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x171A14B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A14E0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildSlots_b_u_19_0 = 0x171A14F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGDGPEABLMN__u_u_c_TypeDefinitionIndex = 62643u;
#pragma pack(push, 1)
class FGDGPEABLMN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FGDGPEABLMN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FGDGPEABLMN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FGDGPEABLMN__u_u_c_TypeDefinitionIndex, 0x2B410u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FGDGPEABLMN__u_u_c_TypeDefinitionIndex, 0x2B418u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x171A14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDGPEABLMN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDGPEABLMN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDGPEABLMN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDGPEABLMN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildSlots_b_u_19_0 = ::System::Int32 (*)(void*, ::FKIODIMJPNA*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_u_u_BuildSlots_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x171A14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildSlots>b__19_0"; using Fn = Fn_u_u_BuildSlots_b_u_19_0; };
    ::System::Int32 u_u_BuildSlots_b_u_19_0(::FKIODIMJPNA* a1, ::FKIODIMJPNA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDGPEABLMN_U_U_C_BUILDSLOTS_B_19_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FKIODIMJPNA*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDGPEABLMN_U_U_C_BUILDSLOTS_B_19_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGDGPEABLMN__u_u_c) == 0x10, "FGDGPEABLMN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
