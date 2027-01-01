#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOBEBLOLPCK_GDGIGAJPDAD_OFFSET UNITYSDK_OFFSET(0xD065B40)

namespace offsets {
struct OOBEBLOLPCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58074u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GDGIGAJPDAD = 0xD065B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOBEBLOLPCK_TypeDefinitionIndex = 58074u;
#pragma pack(push, 1)
class OOBEBLOLPCK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GDGIGAJPDAD = ::System::Void (*)(::RPG::GameCore::MiniEmoEffectOverride*, ::RPG::Client::MonoEffectPluginMiniEmotion*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GDGIGAJPDAD { static constexpr ::std::uintptr_t rva = 0xD065B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGIGAJPDAD"; using Fn = Fn_GDGIGAJPDAD; };
    static ::System::Void GDGIGAJPDAD(::RPG::GameCore::MiniEmoEffectOverride* a1, ::RPG::Client::MonoEffectPluginMiniEmotion* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOBEBLOLPCK_GDGIGAJPDAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MiniEmoEffectOverride*, ::RPG::Client::MonoEffectPluginMiniEmotion*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOBEBLOLPCK_GDGIGAJPDAD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOBEBLOLPCK) == 0x10, "OOBEBLOLPCK size mismatch");
UNITYSDK_DIAG_POP
