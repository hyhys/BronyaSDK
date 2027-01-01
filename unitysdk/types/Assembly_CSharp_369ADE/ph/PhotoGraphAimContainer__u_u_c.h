#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF04DA0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF04DD0)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_ACQUIREAIM_B_17_0_OFFSET UNITYSDK_OFFSET(0xEF04DE0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphAimContainer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72589u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x33C60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x33C68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF04DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF04DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireAim_b_u_17_0 = 0xEF04DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphAimContainer__u_u_c_TypeDefinitionIndex = 72589u;
#pragma pack(push, 1)
class PhotoGraphAimContainer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphAimContainer__u_u_c_TypeDefinitionIndex, 0x33C60u));
    }
    [[nodiscard]] static ::RPG::Client::PhotoGraphAimContainer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PhotoGraphAimContainer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphAimContainer__u_u_c_TypeDefinitionIndex, 0x33C68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF04DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF04DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireAim_b_u_17_0 = ::System::Boolean (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*);
    struct Hook_u_u_AcquireAim_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xEF04DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireAim>b__17_0"; using Fn = Fn_u_u_AcquireAim_b_u_17_0; };
    ::System::Boolean u_u_AcquireAim_b_u_17_0(::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_ACQUIREAIM_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PhotoGraphAimContainer__PhotoGraphAim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_U_U_C_ACQUIREAIM_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphAimContainer__u_u_c) == 0x10, "PhotoGraphAimContainer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
