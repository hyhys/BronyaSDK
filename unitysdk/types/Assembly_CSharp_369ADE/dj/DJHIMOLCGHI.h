#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fc/FCILKBLLCFJ.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define DJHIMOLCGHI_CTOR_OFFSET UNITYSDK_OFFSET(0x11020CF0)
#define DJHIMOLCGHI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x11020D10)

namespace offsets {
struct DJHIMOLCGHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55912u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHCIJGJGFFL = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11020CF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x11020D10u;
    static constexpr int kSlot_KPJGDHLENIP = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJHIMOLCGHI_TypeDefinitionIndex = 55912u;
#pragma pack(push, 1)
class DJHIMOLCGHI : public ::FCILKBLLCFJ {
public:
    ::RPG::GameCore::NPCBodySize GHCIJGJGFFL; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11020CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHIMOLCGHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHIMOLCGHI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveSequenceData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x11020D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPGTools::Timeline::CharacterStoryMoveSequenceData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJHIMOLCGHI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveSequenceData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJHIMOLCGHI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPGTools::Timeline::CharacterStoryMoveSequenceData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJHIMOLCGHI) == 0x58, "DJHIMOLCGHI size mismatch");
static_assert(offsetof(DJHIMOLCGHI, GHCIJGJGFFL) == 0x50, "DJHIMOLCGHI.GHCIJGJGFFL offset mismatch");
UNITYSDK_DIAG_POP
