#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMDOEBIIOAG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD022A40)

namespace offsets {
struct OMDOEBIIOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD022A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMDOEBIIOAG_TypeDefinitionIndex = 81335u;
#pragma pack(push, 1)
class OMDOEBIIOAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::LPHINGPIEAJ* (*)(::JMHHBMNIJJB*, ::HLJNBBHKKMI*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD022A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LPHINGPIEAJ* BPLPBPMEODA(::JMHHBMNIJJB* a1, ::HLJNBBHKKMI* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDOEBIIOAG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(::JMHHBMNIJJB*, ::HLJNBBHKKMI*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDOEBIIOAG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMDOEBIIOAG) == 0x10, "OMDOEBIIOAG size mismatch");
UNITYSDK_DIAG_POP
