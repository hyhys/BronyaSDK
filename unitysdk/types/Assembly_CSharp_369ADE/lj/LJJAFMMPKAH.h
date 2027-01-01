#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJJAFMMPKAH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC718890)

namespace offsets {
struct LJJAFMMPKAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70214u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC718890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJJAFMMPKAH_TypeDefinitionIndex = 70214u;
#pragma pack(push, 1)
class LJJAFMMPKAH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::DPEGLPPPAJJ* (*)(::INHBMHCJJCN*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC718890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DPEGLPPPAJJ* BPLPBPMEODA(::INHBMHCJJCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJJAFMMPKAH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPEGLPPPAJJ* (*)(::INHBMHCJJCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJJAFMMPKAH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJJAFMMPKAH) == 0x10, "LJJAFMMPKAH size mismatch");
UNITYSDK_DIAG_POP
