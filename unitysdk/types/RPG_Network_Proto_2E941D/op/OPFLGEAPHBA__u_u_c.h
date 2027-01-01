#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPFLGEAPHBA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20071220)
#define OPFLGEAPHBA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20071250)
#define OPFLGEAPHBA_U_U_C_CCTOR_B_18_0_OFFSET UNITYSDK_OFFSET(0x20071260)

namespace offsets {
struct OPFLGEAPHBA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD250u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20071220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20071250u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_18_0 = 0x20071260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPFLGEAPHBA__u_u_c_TypeDefinitionIndex = 28257u;
#pragma pack(push, 1)
class OPFLGEAPHBA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OPFLGEAPHBA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OPFLGEAPHBA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OPFLGEAPHBA__u_u_c_TypeDefinitionIndex, 0xD250u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20071220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFLGEAPHBA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFLGEAPHBA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20071250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFLGEAPHBA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFLGEAPHBA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_18_0 = ::OPFLGEAPHBA* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x20071260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__18_0"; using Fn = Fn_u_u_cctor_b_u_18_0; };
    ::OPFLGEAPHBA* u_u_cctor_b_u_18_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFLGEAPHBA_U_U_C_CCTOR_B_18_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPFLGEAPHBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFLGEAPHBA_U_U_C_CCTOR_B_18_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPFLGEAPHBA__u_u_c) == 0x10, "OPFLGEAPHBA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
