#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHNNLMMJFMD_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC0C97A0)
#define JHNNLMMJFMD_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C97E0)
#define JHNNLMMJFMD_U_U_C_GETRANDOMANIMCOMPOSITE_B_3_0_OFFSET UNITYSDK_OFFSET(0xC0C97F0)

namespace offsets {
struct JHNNLMMJFMD__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69790u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78D60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x78D68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC0C97A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C97E0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRandomAnimComposite_b_u_3_0 = 0xC0C97F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHNNLMMJFMD__u_u_c_TypeDefinitionIndex = 69790u;
#pragma pack(push, 1)
class JHNNLMMJFMD__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JHNNLMMJFMD__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JHNNLMMJFMD__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JHNNLMMJFMD__u_u_c_TypeDefinitionIndex, 0x78D60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JHNNLMMJFMD__u_u_c_TypeDefinitionIndex, 0x78D68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC0C97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C97E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetRandomAnimComposite_b_u_3_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::PlanetFesAnimComposite*, const ::MethodInfo*);
    struct Hook_u_u_GetRandomAnimComposite_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xC0C97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRandomAnimComposite>b__3_0"; using Fn = Fn_u_u_GetRandomAnimComposite_b_u_3_0; };
    ::System::Int32 u_u_GetRandomAnimComposite_b_u_3_0(::RPG::GameCore::PlanetFesAnimComposite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHNNLMMJFMD_U_U_C_GETRANDOMANIMCOMPOSITE_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::PlanetFesAnimComposite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHNNLMMJFMD_U_U_C_GETRANDOMANIMCOMPOSITE_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHNNLMMJFMD__u_u_c) == 0x10, "JHNNLMMJFMD__u_u_c size mismatch");
UNITYSDK_DIAG_POP
