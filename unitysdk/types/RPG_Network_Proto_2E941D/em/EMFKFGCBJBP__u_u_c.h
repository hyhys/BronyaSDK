#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMFKFGCBJBP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20494C30)
#define EMFKFGCBJBP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20494C70)
#define EMFKFGCBJBP_U_U_C_CCTOR_B_18_0_OFFSET UNITYSDK_OFFSET(0x20494C80)

namespace offsets {
struct EMFKFGCBJBP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3C300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20494C30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20494C70u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_18_0 = 0x20494C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMFKFGCBJBP__u_u_c_TypeDefinitionIndex = 33841u;
#pragma pack(push, 1)
class EMFKFGCBJBP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EMFKFGCBJBP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::EMFKFGCBJBP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EMFKFGCBJBP__u_u_c_TypeDefinitionIndex, 0x3C300u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20494C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMFKFGCBJBP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMFKFGCBJBP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20494C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMFKFGCBJBP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMFKFGCBJBP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_18_0 = ::EMFKFGCBJBP* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x20494C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__18_0"; using Fn = Fn_u_u_cctor_b_u_18_0; };
    ::EMFKFGCBJBP* u_u_cctor_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMFKFGCBJBP_U_U_C_CCTOR_B_18_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMFKFGCBJBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMFKFGCBJBP_U_U_C_CCTOR_B_18_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMFKFGCBJBP__u_u_c) == 0x10, "EMFKFGCBJBP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
