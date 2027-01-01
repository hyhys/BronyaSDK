#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleBattleAffiliationType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetMarbleBattleSpecialKillType.h"

#define RPG_CLIENT_PETMARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF8ED0)

namespace RPG::Client {
namespace offsets {
struct PetMarbleBattleShowSpecialKillNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68952u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AffiliationType = 0x10u;
    static constexpr ::std::size_t kField_SpecialKillType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF8ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattleShowSpecialKillNotify_TypeDefinitionIndex = 68952u;
#pragma pack(push, 1)
class PetMarbleBattleShowSpecialKillNotify : public ::Il2CppObject {
public:
    ::RPG::Client::MarbleBattleAffiliationType AffiliationType; // 0x10
    ::RPG::Client::PetMarbleBattleSpecialKillType SpecialKillType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEBATTLESHOWSPECIALKILLNOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattleShowSpecialKillNotify) == 0x18, "PetMarbleBattleShowSpecialKillNotify size mismatch");
static_assert(offsetof(PetMarbleBattleShowSpecialKillNotify, AffiliationType) == 0x10, "PetMarbleBattleShowSpecialKillNotify.AffiliationType offset mismatch");
static_assert(offsetof(PetMarbleBattleShowSpecialKillNotify, SpecialKillType) == 0x14, "PetMarbleBattleShowSpecialKillNotify.SpecialKillType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
