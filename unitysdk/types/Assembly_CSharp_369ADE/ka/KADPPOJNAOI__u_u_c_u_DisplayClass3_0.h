#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F4160)
#define KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_SAVE_B_0_OFFSET UNITYSDK_OFFSET(0xC1F41D0)
#define KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_SAVE_B_2_OFFSET UNITYSDK_OFFSET(0xC1F4200)

namespace offsets {
struct KADPPOJNAOI__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84930u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applyingData = 0x10u;
    static constexpr ::std::size_t kField_savedData = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F4160u;
    static constexpr ::std::uintptr_t kRva_m_Save_b_u_0 = 0xC1F41D0u;
    static constexpr ::std::uintptr_t kRva_m_Save_b_u_2 = 0xC1F4200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADPPOJNAOI__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 84930u;
#pragma pack(push, 1)
class KADPPOJNAOI__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::GPLMLPKBGGE* applyingData; // 0x10
    ::Il2CppList<::GPLMLPKBGGE*>* savedData; // 0x18
    ::KADPPOJNAOI* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Save_b_u_0 = ::System::Boolean (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_m_Save_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1F41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Save>b__0"; using Fn = Fn_m_Save_b_u_0; };
    ::System::Boolean m_Save_b_u_0(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_SAVE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_SAVE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Save_b_u_2 = ::PMBMFHMKBNC* (*)(void*, ::PMBMFHMKBNC*, const ::MethodInfo*);
    struct Hook_m_Save_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC1F4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Save>b__2"; using Fn = Fn_m_Save_b_u_2; };
    ::PMBMFHMKBNC* m_Save_b_u_2(::PMBMFHMKBNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_SAVE_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMBMFHMKBNC* (*)(void*, ::PMBMFHMKBNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_U_U_C_U_DISPLAYCLASS3_0_SAVE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADPPOJNAOI__u_u_c_u_DisplayClass3_0) == 0x28, "KADPPOJNAOI__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(KADPPOJNAOI__u_u_c_u_DisplayClass3_0, applyingData) == 0x10, "KADPPOJNAOI__u_u_c_u_DisplayClass3_0.applyingData offset mismatch");
static_assert(offsetof(KADPPOJNAOI__u_u_c_u_DisplayClass3_0, savedData) == 0x18, "KADPPOJNAOI__u_u_c_u_DisplayClass3_0.savedData offset mismatch");
static_assert(offsetof(KADPPOJNAOI__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x20, "KADPPOJNAOI__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
