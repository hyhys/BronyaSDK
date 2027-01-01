#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_BKILIDKENHA_CTOR_OFFSET UNITYSDK_OFFSET(0xE89EAD0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MatchThreeFighter__BKILIDKENHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80131u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x10u;
    static constexpr ::std::size_t kField_GHFHMNDKFNE = 0x14u;
    static constexpr ::std::size_t kField_LGNNJDNJPJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89EAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeFighter__BKILIDKENHA_TypeDefinitionIndex = 80131u;
#pragma pack(push, 1)
class MatchThreeFighter__BKILIDKENHA : public ::Il2CppObject {
public:
    ::System::Single GAFENHHEBPG; // 0x10
    ::System::Single GHFHMNDKFNE; // 0x14
    ::System::Single LGNNJDNJPJA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_BKILIDKENHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_BKILIDKENHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeFighter__BKILIDKENHA) == 0x20, "MatchThreeFighter__BKILIDKENHA size mismatch");
static_assert(offsetof(MatchThreeFighter__BKILIDKENHA, GAFENHHEBPG) == 0x10, "MatchThreeFighter__BKILIDKENHA.GAFENHHEBPG offset mismatch");
static_assert(offsetof(MatchThreeFighter__BKILIDKENHA, GHFHMNDKFNE) == 0x14, "MatchThreeFighter__BKILIDKENHA.GHFHMNDKFNE offset mismatch");
static_assert(offsetof(MatchThreeFighter__BKILIDKENHA, LGNNJDNJPJA) == 0x18, "MatchThreeFighter__BKILIDKENHA.LGNNJDNJPJA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
