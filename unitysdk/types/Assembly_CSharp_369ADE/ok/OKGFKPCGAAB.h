#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKGFKPCGAAB_JGMEDMOGLGO_OFFSET UNITYSDK_OFFSET(0xCFC6B30)
#define OKGFKPCGAAB_HKCONCPENCG_OFFSET UNITYSDK_OFFSET(0xCFC6E00)
#define OKGFKPCGAAB_BAIAJGBNCLP_OFFSET UNITYSDK_OFFSET(0xCFC7000)

namespace offsets {
struct OKGFKPCGAAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JGMEDMOGLGO = 0xCFC6B30u;
    static constexpr ::std::uintptr_t kRva_HKCONCPENCG = 0xCFC6E00u;
    static constexpr ::std::uintptr_t kRva_BAIAJGBNCLP = 0xCFC7000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKGFKPCGAAB_TypeDefinitionIndex = 81008u;
#pragma pack(push, 1)
class OKGFKPCGAAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JGMEDMOGLGO = ::OKIBCDEFAAM* (*)(::PFNOHLBEKPJ*, const ::MethodInfo*);
    struct Hook_JGMEDMOGLGO { static constexpr ::std::uintptr_t rva = 0xCFC6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMEDMOGLGO"; using Fn = Fn_JGMEDMOGLGO; };
    static ::OKIBCDEFAAM* JGMEDMOGLGO(::PFNOHLBEKPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGFKPCGAAB_JGMEDMOGLGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::PFNOHLBEKPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGFKPCGAAB_JGMEDMOGLGO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKCONCPENCG = ::IDIOHPHCEGC* (*)(::PFNOHLBEKPJ*, const ::MethodInfo*);
    struct Hook_HKCONCPENCG { static constexpr ::std::uintptr_t rva = 0xCFC6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCONCPENCG"; using Fn = Fn_HKCONCPENCG; };
    static ::IDIOHPHCEGC* HKCONCPENCG(::PFNOHLBEKPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGFKPCGAAB_HKCONCPENCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDIOHPHCEGC* (*)(::PFNOHLBEKPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGFKPCGAAB_HKCONCPENCG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BAIAJGBNCLP = ::IMPIEEHBDPL* (*)(::PFNOHLBEKPJ*, const ::MethodInfo*);
    struct Hook_BAIAJGBNCLP { static constexpr ::std::uintptr_t rva = 0xCFC7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAIAJGBNCLP"; using Fn = Fn_BAIAJGBNCLP; };
    static ::IMPIEEHBDPL* BAIAJGBNCLP(::PFNOHLBEKPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKGFKPCGAAB_BAIAJGBNCLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(::PFNOHLBEKPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKGFKPCGAAB_BAIAJGBNCLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKGFKPCGAAB) == 0x10, "OKGFKPCGAAB size mismatch");
UNITYSDK_DIAG_POP
