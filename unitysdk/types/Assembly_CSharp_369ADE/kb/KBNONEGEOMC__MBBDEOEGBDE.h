#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBNONEGEOMC_MBBDEOEGBDE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2920C0)

namespace offsets {
struct KBNONEGEOMC__MBBDEOEGBDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54009u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJMNJNHOABB = 0x0u;
    static constexpr ::std::size_t kField_JOGFLJKJPFG = 0x8u;
    static constexpr ::std::size_t kField_KGCHMHGNFPK = 0x10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2920C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNONEGEOMC__MBBDEOEGBDE_TypeDefinitionIndex = 54009u;
#pragma pack(push, 1)
struct KBNONEGEOMC__MBBDEOEGBDE {
    ::Il2CppObject* FJMNJNHOABB; // 0x0
    ::Il2CppObject* JOGFLJKJPFG; // 0x8
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* KGCHMHGNFPK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::KBNONEGEOMC__MBBDEOEGBDE (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2920C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KBNONEGEOMC__MBBDEOEGBDE BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNONEGEOMC_MBBDEOEGBDE_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KBNONEGEOMC__MBBDEOEGBDE (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNONEGEOMC_MBBDEOEGBDE_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNONEGEOMC__MBBDEOEGBDE) == 0x18, "KBNONEGEOMC__MBBDEOEGBDE size mismatch");
static_assert(offsetof(KBNONEGEOMC__MBBDEOEGBDE, FJMNJNHOABB) == 0x0, "KBNONEGEOMC__MBBDEOEGBDE.FJMNJNHOABB offset mismatch");
static_assert(offsetof(KBNONEGEOMC__MBBDEOEGBDE, JOGFLJKJPFG) == 0x8, "KBNONEGEOMC__MBBDEOEGBDE.JOGFLJKJPFG offset mismatch");
static_assert(offsetof(KBNONEGEOMC__MBBDEOEGBDE, KGCHMHGNFPK) == 0x10, "KBNONEGEOMC__MBBDEOEGBDE.KGCHMHGNFPK offset mismatch");
UNITYSDK_DIAG_POP
