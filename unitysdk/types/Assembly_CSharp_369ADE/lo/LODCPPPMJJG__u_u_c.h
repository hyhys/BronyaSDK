#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LODCPPPMJJG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7C3F20)
#define LODCPPPMJJG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C3F50)
#define LODCPPPMJJG_U_U_C_GETFIRSTULTRASKILLITEM_B_25_0_OFFSET UNITYSDK_OFFSET(0xC7C3F60)

namespace offsets {
struct LODCPPPMJJG__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74498u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x76BA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76BA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC7C3F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C3F50u;
    static constexpr ::std::uintptr_t kRva_u_u_GetFirstUltraSkillItem_b_u_25_0 = 0xC7C3F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODCPPPMJJG__u_u_c_TypeDefinitionIndex = 74498u;
#pragma pack(push, 1)
class LODCPPPMJJG__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LODCPPPMJJG__u_u_c_TypeDefinitionIndex, 0x76BA0u));
    }
    [[nodiscard]] static ::LODCPPPMJJG__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LODCPPPMJJG__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LODCPPPMJJG__u_u_c_TypeDefinitionIndex, 0x76BA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC7C3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODCPPPMJJG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODCPPPMJJG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODCPPPMJJG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODCPPPMJJG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetFirstUltraSkillItem_b_u_25_0 = ::System::Boolean (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_u_u_GetFirstUltraSkillItem_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xC7C3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetFirstUltraSkillItem>b__25_0"; using Fn = Fn_u_u_GetFirstUltraSkillItem_b_u_25_0; };
    ::System::Boolean u_u_GetFirstUltraSkillItem_b_u_25_0(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODCPPPMJJG_U_U_C_GETFIRSTULTRASKILLITEM_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODCPPPMJJG_U_U_C_GETFIRSTULTRASKILLITEM_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODCPPPMJJG__u_u_c) == 0x10, "LODCPPPMJJG__u_u_c size mismatch");
UNITYSDK_DIAG_POP
