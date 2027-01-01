#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGNGEJJGKCK_OMNMLHEFNIN_OFFSET UNITYSDK_OFFSET(0xC692AA0)

namespace offsets {
struct LGNGEJJGKCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OMNMLHEFNIN = 0xC692AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGNGEJJGKCK_TypeDefinitionIndex = 70560u;
#pragma pack(push, 1)
class LGNGEJJGKCK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OMNMLHEFNIN = ::System::UInt32 (*)(::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicEffectType, const ::MethodInfo*);
    struct Hook_OMNMLHEFNIN { static constexpr ::std::uintptr_t rva = 0xC692AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMNMLHEFNIN"; using Fn = Fn_OMNMLHEFNIN; };
    static ::System::UInt32 OMNMLHEFNIN(::GIHIEMMKHIP* a1, ::RPG::GameCore::RogueMagicEffectType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGNGEJJGKCK_OMNMLHEFNIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::GIHIEMMKHIP*, ::RPG::GameCore::RogueMagicEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGNGEJJGKCK_OMNMLHEFNIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGNGEJJGKCK) == 0x10, "LGNGEJJGKCK size mismatch");
UNITYSDK_DIAG_POP
