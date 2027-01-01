#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDLFLGKKNMG_LPCJKDBAFHB_OFFSET UNITYSDK_OFFSET(0xC2D7AA0)

namespace offsets {
struct KDLFLGKKNMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74889u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LPCJKDBAFHB = 0xC2D7AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDLFLGKKNMG_TypeDefinitionIndex = 74889u;
#pragma pack(push, 1)
class KDLFLGKKNMG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LPCJKDBAFHB = ::FCAFLGBOMFN* (*)(::ODPGEKCDNCJ*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPCJKDBAFHB { static constexpr ::std::uintptr_t rva = 0xC2D7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPCJKDBAFHB"; using Fn = Fn_LPCJKDBAFHB; };
    static ::FCAFLGBOMFN* LPCJKDBAFHB(::ODPGEKCDNCJ* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLFLGKKNMG_LPCJKDBAFHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCAFLGBOMFN* (*)(::ODPGEKCDNCJ*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLFLGKKNMG_LPCJKDBAFHB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDLFLGKKNMG) == 0x10, "KDLFLGKKNMG size mismatch");
UNITYSDK_DIAG_POP
