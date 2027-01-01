#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jn/JNIJALGPGDD.h"

#define EMNLNDAFODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C84C0)
#define EMNLNDAFODE_PIGGBCBMFGH_OFFSET UNITYSDK_OFFSET(0x1E5C84D0)

namespace offsets {
struct EMNLNDAFODE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38012u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C84C0u;
    static constexpr ::std::uintptr_t kRva_PIGGBCBMFGH = 0x1E5C84D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMNLNDAFODE_TypeDefinitionIndex = 38012u;
#pragma pack(push, 1)
class EMNLNDAFODE : public ::JNIJALGPGDD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGDIMKDOIGA* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNLNDAFODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGDIMKDOIGA*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNLNDAFODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIGGBCBMFGH = ::RPG::GameCore::DiceCombatNotAvatarPreviewConfig* (*)(void*, ::System::UInt32, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, const ::MethodInfo*);
    struct Hook_PIGGBCBMFGH { static constexpr ::std::uintptr_t rva = 0x1E5C84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIGGBCBMFGH"; using Fn = Fn_PIGGBCBMFGH; };
    ::RPG::GameCore::DiceCombatNotAvatarPreviewConfig* PIGGBCBMFGH(::System::UInt32 a1, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNLNDAFODE_PIGGBCBMFGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DiceCombatNotAvatarPreviewConfig* (*)(void*, ::System::UInt32, ::RPG::GameCore::DiceCombatSkillPreviewInvokeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNLNDAFODE_PIGGBCBMFGH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMNLNDAFODE) == 0x20, "EMNLNDAFODE size mismatch");
UNITYSDK_DIAG_POP
