#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JAMGKJAHJBE_BAIAJGBNCLP_OFFSET UNITYSDK_OFFSET(0xBF694A0)
#define JAMGKJAHJBE_ENGAEPCNJOL_OFFSET UNITYSDK_OFFSET(0xBF69560)

namespace offsets {
struct JAMGKJAHJBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BAIAJGBNCLP = 0xBF694A0u;
    static constexpr ::std::uintptr_t kRva_ENGAEPCNJOL = 0xBF69560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAMGKJAHJBE_TypeDefinitionIndex = 80986u;
#pragma pack(push, 1)
class JAMGKJAHJBE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BAIAJGBNCLP = ::IMPIEEHBDPL* (*)(::GAJHDACBOLD*, const ::MethodInfo*);
    struct Hook_BAIAJGBNCLP { static constexpr ::std::uintptr_t rva = 0xBF694A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIAJGBNCLP"; using Fn = Fn_BAIAJGBNCLP; };
    static ::IMPIEEHBDPL* BAIAJGBNCLP(::GAJHDACBOLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMGKJAHJBE_BAIAJGBNCLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(::GAJHDACBOLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMGKJAHJBE_BAIAJGBNCLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ENGAEPCNJOL = ::AJCINPHMKLC* (*)(::GAJHDACBOLD*, const ::MethodInfo*);
    struct Hook_ENGAEPCNJOL { static constexpr ::std::uintptr_t rva = 0xBF69560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGAEPCNJOL"; using Fn = Fn_ENGAEPCNJOL; };
    static ::AJCINPHMKLC* ENGAEPCNJOL(::GAJHDACBOLD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAMGKJAHJBE_ENGAEPCNJOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJCINPHMKLC* (*)(::GAJHDACBOLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAMGKJAHJBE_ENGAEPCNJOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAMGKJAHJBE) == 0x10, "JAMGKJAHJBE size mismatch");
UNITYSDK_DIAG_POP
