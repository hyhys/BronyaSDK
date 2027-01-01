#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHCKMADNOKB_JONOPHJFBDI_OFFSET UNITYSDK_OFFSET(0xF5810F0)

namespace offsets {
struct AHCKMADNOKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58849u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JONOPHJFBDI = 0xF5810F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHCKMADNOKB_TypeDefinitionIndex = 58849u;
#pragma pack(push, 1)
class AHCKMADNOKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JONOPHJFBDI = ::System::Boolean (*)(::RPG::GameCore::DialogueConditionRow*, const ::MethodInfo*);
    struct Hook_JONOPHJFBDI { static constexpr ::std::uintptr_t rva = 0xF5810F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONOPHJFBDI"; using Fn = Fn_JONOPHJFBDI; };
    static ::System::Boolean JONOPHJFBDI(::RPG::GameCore::DialogueConditionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHCKMADNOKB_JONOPHJFBDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DialogueConditionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHCKMADNOKB_JONOPHJFBDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHCKMADNOKB) == 0x10, "AHCKMADNOKB size mismatch");
UNITYSDK_DIAG_POP
