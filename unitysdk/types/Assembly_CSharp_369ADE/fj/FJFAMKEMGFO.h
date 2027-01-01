#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJFAMKEMGFO_NKCKKFAHKNN_OFFSET UNITYSDK_OFFSET(0x17217820)

namespace offsets {
struct FJFAMKEMGFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NKCKKFAHKNN = 0x17217820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJFAMKEMGFO_TypeDefinitionIndex = 82303u;
#pragma pack(push, 1)
class FJFAMKEMGFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NKCKKFAHKNN = ::BLLEONBDOMJ* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*);
    struct Hook_NKCKKFAHKNN { static constexpr ::std::uintptr_t rva = 0x17217820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCKKFAHKNN"; using Fn = Fn_NKCKKFAHKNN; };
    static ::BLLEONBDOMJ* NKCKKFAHKNN(::AGCPAMNLCGN* a1, ::ENFDMFGIJDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJFAMKEMGFO_NKCKKFAHKNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLLEONBDOMJ* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJFAMKEMGFO_NKCKKFAHKNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJFAMKEMGFO) == 0x10, "FJFAMKEMGFO size mismatch");
UNITYSDK_DIAG_POP
