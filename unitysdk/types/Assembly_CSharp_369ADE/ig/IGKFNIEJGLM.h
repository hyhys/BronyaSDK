#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGKFNIEJGLM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBD718F0)
#define IGKFNIEJGLM_LDPGMGLCCPM_OFFSET UNITYSDK_OFFSET(0x107A0)

namespace offsets {
struct IGKFNIEJGLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76364u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMPLEILCHMI = 0x0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBD718F0u;
    static constexpr ::std::uintptr_t kRva_LDPGMGLCCPM = 0x107A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGKFNIEJGLM_TypeDefinitionIndex = 76364u;
#pragma pack(push, 1)
struct IGKFNIEJGLM {
    ::Il2CppObject* KMPLEILCHMI; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::IGKFNIEJGLM (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBD718F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IGKFNIEJGLM BPLPBPMEODA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKFNIEJGLM_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IGKFNIEJGLM (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKFNIEJGLM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDPGMGLCCPM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDPGMGLCCPM { static constexpr ::std::uintptr_t rva = 0x107A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDPGMGLCCPM"; using Fn = Fn_LDPGMGLCCPM; };
    ::System::Boolean LDPGMGLCCPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKFNIEJGLM_LDPGMGLCCPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKFNIEJGLM_LDPGMGLCCPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGKFNIEJGLM) == 0x8, "IGKFNIEJGLM size mismatch");
static_assert(offsetof(IGKFNIEJGLM, KMPLEILCHMI) == 0x0, "IGKFNIEJGLM.KMPLEILCHMI offset mismatch");
UNITYSDK_DIAG_POP
