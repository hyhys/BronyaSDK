#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define GDFNADFEMLH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17420C60)
#define GDFNADFEMLH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17420CA0)
#define GDFNADFEMLH_U_U_C_CTOR_B_20_1_OFFSET UNITYSDK_OFFSET(0x17420CB0)

namespace offsets {
struct GDFNADFEMLH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_1 = 0x55620u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x55628u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17420C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17420CA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_20_1 = 0x17420CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDFNADFEMLH__u_u_c_TypeDefinitionIndex = 87943u;
#pragma pack(push, 1)
class GDFNADFEMLH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GDFNADFEMLH__u_u_c_TypeDefinitionIndex, 0x55620u));
    }
    [[nodiscard]] static ::GDFNADFEMLH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GDFNADFEMLH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GDFNADFEMLH__u_u_c_TypeDefinitionIndex, 0x55628u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17420C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17420CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_20_1 = ::AGDCEOLGJIK* (*)(void*, ::AGDCEOLGJIK*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x17420CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__20_1"; using Fn = Fn_u_u_ctor_b_u_20_1; };
    ::AGDCEOLGJIK* u_u_ctor_b_u_20_1(::AGDCEOLGJIK* a1, ::R3::Unit a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDFNADFEMLH_U_U_C_CTOR_B_20_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGDCEOLGJIK* (*)(void*, ::AGDCEOLGJIK*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDFNADFEMLH_U_U_C_CTOR_B_20_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDFNADFEMLH__u_u_c) == 0x10, "GDFNADFEMLH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
