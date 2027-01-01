#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BIMHOGHOCKP.h"

#define RPG_GAMECORE_PVECHARACTERSTT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBDD760)

namespace RPG::GameCore {
namespace offsets {
struct PVECharacterStt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59985u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_avatarBattleInfo = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBDD760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVECharacterStt_TypeDefinitionIndex = 59985u;
#pragma pack(push, 1)
class PVECharacterStt : public ::BIMHOGHOCKP {
public:
    ::DPMFBDHCNNO* avatarBattleInfo; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBDD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PVECHARACTERSTT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PVECHARACTERSTT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVECharacterStt) == 0xA0, "PVECharacterStt size mismatch");
static_assert(offsetof(PVECharacterStt, avatarBattleInfo) == 0x98, "PVECharacterStt.avatarBattleInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
