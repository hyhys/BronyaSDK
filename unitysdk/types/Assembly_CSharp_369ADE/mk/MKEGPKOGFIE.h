#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKEGPKOGFIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC9DC110)
#define MKEGPKOGFIE_LLGAFJEJLEA_OFFSET UNITYSDK_OFFSET(0xC9DBC80)
#define MKEGPKOGFIE_CCJJFNGDHLM_OFFSET UNITYSDK_OFFSET(0xC9DBFC0)
#define MKEGPKOGFIE_KBDONBEMMMJ_OFFSET UNITYSDK_OFFSET(0xC9DC060)

namespace offsets {
struct MKEGPKOGFIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9DC110u;
    static constexpr ::std::uintptr_t kRva_LLGAFJEJLEA = 0xC9DBC80u;
    static constexpr ::std::uintptr_t kRva_CCJJFNGDHLM = 0xC9DBFC0u;
    static constexpr ::std::uintptr_t kRva_KBDONBEMMMJ = 0xC9DC060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKEGPKOGFIE_TypeDefinitionIndex = 86956u;
#pragma pack(push, 1)
class MKEGPKOGFIE : public ::Il2CppObject {
public:
    using u_u_GetShouldHideMonsters_d_u_2 = ::MKEGPKOGFIE__u_u_GetShouldHideMonsters_d_u_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9DC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEGPKOGFIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEGPKOGFIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLGAFJEJLEA = ::Il2CppObject* (*)(void*, ::EAODNLIPMEO*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLGAFJEJLEA { static constexpr ::std::uintptr_t rva = 0xC9DBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGAFJEJLEA"; using Fn = Fn_LLGAFJEJLEA; };
    ::Il2CppObject* LLGAFJEJLEA(::EAODNLIPMEO* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEGPKOGFIE_LLGAFJEJLEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::EAODNLIPMEO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEGPKOGFIE_LLGAFJEJLEA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCJJFNGDHLM = ::System::Boolean (*)(void*, ::EAODNLIPMEO*, const ::MethodInfo*);
    struct Hook_CCJJFNGDHLM { static constexpr ::std::uintptr_t rva = 0xC9DBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCJJFNGDHLM"; using Fn = Fn_CCJJFNGDHLM; };
    ::System::Boolean CCJJFNGDHLM(::EAODNLIPMEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEGPKOGFIE_CCJJFNGDHLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EAODNLIPMEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEGPKOGFIE_CCJJFNGDHLM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBDONBEMMMJ = ::Il2CppObject* (*)(void*, ::EAODNLIPMEO*, const ::MethodInfo*);
    struct Hook_KBDONBEMMMJ { static constexpr ::std::uintptr_t rva = 0xC9DC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBDONBEMMMJ"; using Fn = Fn_KBDONBEMMMJ; };
    ::Il2CppObject* KBDONBEMMMJ(::EAODNLIPMEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKEGPKOGFIE_KBDONBEMMMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::EAODNLIPMEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKEGPKOGFIE_KBDONBEMMMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKEGPKOGFIE) == 0x10, "MKEGPKOGFIE size mismatch");
UNITYSDK_DIAG_POP
