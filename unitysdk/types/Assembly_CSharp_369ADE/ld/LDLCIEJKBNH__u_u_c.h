#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDLCIEJKBNH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC61E4C0)
#define LDLCIEJKBNH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC61E500)
#define LDLCIEJKBNH_U_U_C_COMPACTORDEREDSTATEFORKEY_B_27_0_OFFSET UNITYSDK_OFFSET(0xC61E510)

namespace offsets {
struct LDLCIEJKBNH__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_0 = 0x5F0A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5F0A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC61E4C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC61E500u;
    static constexpr ::std::uintptr_t kRva_u_u_CompactOrderedStateForKey_b_u_27_0 = 0xC61E510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLCIEJKBNH__u_u_c_TypeDefinitionIndex = 82129u;
#pragma pack(push, 1)
class LDLCIEJKBNH__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LDLCIEJKBNH__u_u_c_TypeDefinitionIndex, 0x5F0A0u));
    }
    [[nodiscard]] static ::LDLCIEJKBNH__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::LDLCIEJKBNH__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LDLCIEJKBNH__u_u_c_TypeDefinitionIndex, 0x5F0A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC61E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLCIEJKBNH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLCIEJKBNH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC61E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLCIEJKBNH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLCIEJKBNH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CompactOrderedStateForKey_b_u_27_0 = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_u_u_CompactOrderedStateForKey_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xC61E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CompactOrderedStateForKey>b__27_0"; using Fn = Fn_u_u_CompactOrderedStateForKey_b_u_27_0; };
    ::System::Boolean u_u_CompactOrderedStateForKey_b_u_27_0(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLCIEJKBNH_U_U_C_COMPACTORDEREDSTATEFORKEY_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLCIEJKBNH_U_U_C_COMPACTORDEREDSTATEFORKEY_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLCIEJKBNH__u_u_c) == 0x10, "LDLCIEJKBNH__u_u_c size mismatch");
UNITYSDK_DIAG_POP
