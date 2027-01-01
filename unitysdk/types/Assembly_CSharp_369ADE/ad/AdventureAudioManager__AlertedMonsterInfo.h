#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREAUDIOMANAGER_ALERTEDMONSTERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD81D6E0)

namespace RPG::Client {
namespace offsets {
struct AdventureAudioManager__AlertedMonsterInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62932u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entity = 0x10u;
    static constexpr ::std::size_t kField_IsMaxAlert = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD81D6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureAudioManager__AlertedMonsterInfo_TypeDefinitionIndex = 62932u;
#pragma pack(push, 1)
class AdventureAudioManager__AlertedMonsterInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* Entity; // 0x10
    ::System::Boolean IsMaxAlert; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD81D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREAUDIOMANAGER_ALERTEDMONSTERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREAUDIOMANAGER_ALERTEDMONSTERINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureAudioManager__AlertedMonsterInfo) == 0x20, "AdventureAudioManager__AlertedMonsterInfo size mismatch");
static_assert(offsetof(AdventureAudioManager__AlertedMonsterInfo, Entity) == 0x10, "AdventureAudioManager__AlertedMonsterInfo.Entity offset mismatch");
static_assert(offsetof(AdventureAudioManager__AlertedMonsterInfo, IsMaxAlert) == 0x18, "AdventureAudioManager__AlertedMonsterInfo.IsMaxAlert offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
