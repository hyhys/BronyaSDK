#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLIOFILACMC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202BE900)
#define CLIOFILACMC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x202BE940)
#define CLIOFILACMC_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x202BE950)

namespace offsets {
struct CLIOFILACMC__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202BE900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202BE940u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x202BE950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLIOFILACMC__u_u_c_TypeDefinitionIndex = 32545u;
#pragma pack(push, 1)
class CLIOFILACMC__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CLIOFILACMC__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::CLIOFILACMC__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CLIOFILACMC__u_u_c_TypeDefinitionIndex, 0x3730u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202BE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLIOFILACMC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLIOFILACMC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202BE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLIOFILACMC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLIOFILACMC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::CLIOFILACMC* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x202BE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::CLIOFILACMC* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLIOFILACMC_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLIOFILACMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLIOFILACMC_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLIOFILACMC__u_u_c) == 0x10, "CLIOFILACMC__u_u_c size mismatch");
UNITYSDK_DIAG_POP
