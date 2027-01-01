#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPJEFJDNCDN_ILODFDMLENI_OFFSET UNITYSDK_OFFSET(0x144CE160)

namespace offsets {
struct DPJEFJDNCDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58852u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ILODFDMLENI = 0x144CE160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJEFJDNCDN_TypeDefinitionIndex = 58852u;
#pragma pack(push, 1)
class DPJEFJDNCDN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ILODFDMLENI = ::System::Int32 (*)(::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*);
    struct Hook_ILODFDMLENI { static constexpr ::std::uintptr_t rva = 0x144CE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILODFDMLENI"; using Fn = Fn_ILODFDMLENI; };
    static ::System::Int32 ILODFDMLENI(::RPG::GameCore::TurnBasedModifierConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJEFJDNCDN_ILODFDMLENI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJEFJDNCDN_ILODFDMLENI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJEFJDNCDN) == 0x10, "DPJEFJDNCDN size mismatch");
UNITYSDK_DIAG_POP
