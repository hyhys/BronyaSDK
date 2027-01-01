#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGOMMMOBAHM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2382B0)
#define BGOMMMOBAHM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC2382F0)
#define BGOMMMOBAHM_U_U_C_CREATETRIGGER_B_4_0_OFFSET UNITYSDK_OFFSET(0xC238300)

namespace offsets {
struct BGOMMMOBAHM__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80702u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_0 = 0x558D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x558D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2382B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2382F0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTrigger_b_u_4_0 = 0xC238300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGOMMMOBAHM__u_u_c_TypeDefinitionIndex = 80702u;
#pragma pack(push, 1)
class BGOMMMOBAHM__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BGOMMMOBAHM__u_u_c_TypeDefinitionIndex, 0x558D0u));
    }
    [[nodiscard]] static ::BGOMMMOBAHM__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BGOMMMOBAHM__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BGOMMMOBAHM__u_u_c_TypeDefinitionIndex, 0x558D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2382B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOMMMOBAHM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOMMMOBAHM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2382F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOMMMOBAHM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOMMMOBAHM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateTrigger_b_u_4_0 = ::System::Void (*)(void*, ::BGOMMMOBAHM*, ::HIOEAKHGILF*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*);
    struct Hook_u_u_CreateTrigger_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xC238300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTrigger>b__4_0"; using Fn = Fn_u_u_CreateTrigger_b_u_4_0; };
    ::System::Void u_u_CreateTrigger_b_u_4_0(::BGOMMMOBAHM* a1, ::HIOEAKHGILF* a2, ::RPG::GameCore::LittleGameEvent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOMMMOBAHM_U_U_C_CREATETRIGGER_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGOMMMOBAHM*, ::HIOEAKHGILF*, ::RPG::GameCore::LittleGameEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOMMMOBAHM_U_U_C_CREATETRIGGER_B_4_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGOMMMOBAHM__u_u_c) == 0x10, "BGOMMMOBAHM__u_u_c size mismatch");
UNITYSDK_DIAG_POP
