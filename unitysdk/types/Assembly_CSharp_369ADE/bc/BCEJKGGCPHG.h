#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCEJKGGCPHG_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xBB06830)

namespace offsets {
struct BCEJKGGCPHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xBB06830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCEJKGGCPHG_TypeDefinitionIndex = 76729u;
#pragma pack(push, 1)
class BCEJKGGCPHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EPCCCIKOHJI = ::System::Void (*)(::NPECKAJCCAH*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xBB06830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    static ::System::Void EPCCCIKOHJI(::NPECKAJCCAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCEJKGGCPHG_EPCCCIKOHJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NPECKAJCCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCEJKGGCPHG_EPCCCIKOHJI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCEJKGGCPHG) == 0x10, "BCEJKGGCPHG size mismatch");
UNITYSDK_DIAG_POP
