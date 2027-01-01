#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEOBBCKHIKB_BEJDIFDOLBG_OFFSET UNITYSDK_OFFSET(0x1716F490)

namespace offsets {
struct FEOBBCKHIKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71579u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BEJDIFDOLBG = 0x1716F490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEOBBCKHIKB_TypeDefinitionIndex = 71579u;
#pragma pack(push, 1)
class FEOBBCKHIKB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BEJDIFDOLBG = ::System::Void (*)(::RPG::Client::GeneralAudioItem*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BEJDIFDOLBG { static constexpr ::std::uintptr_t rva = 0x1716F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJDIFDOLBG"; using Fn = Fn_BEJDIFDOLBG; };
    static ::System::Void BEJDIFDOLBG(::RPG::Client::GeneralAudioItem* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEOBBCKHIKB_BEJDIFDOLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GeneralAudioItem*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEOBBCKHIKB_BEJDIFDOLBG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEOBBCKHIKB) == 0x10, "FEOBBCKHIKB size mismatch");
UNITYSDK_DIAG_POP
