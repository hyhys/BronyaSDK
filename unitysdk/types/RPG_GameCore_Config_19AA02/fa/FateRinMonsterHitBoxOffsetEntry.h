#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FATERINMONSTERHITBOXOFFSETENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F740180)
#define RPG_GAMECORE_FATERINMONSTERHITBOXOFFSETENTRY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F73FF30)

namespace RPG::GameCore {
namespace offsets {
struct FateRinMonsterHitBoxOffsetEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18942u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftOffset = 0x10u;
    static constexpr ::std::size_t kField_RightOffset = 0x14u;
    static constexpr ::std::size_t kField_UpOffset = 0x18u;
    static constexpr ::std::size_t kField_DownOffset = 0x1Cu;
    static constexpr ::std::size_t kField_ForwardOffset = 0x20u;
    static constexpr ::std::size_t kField_BackOffset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F740180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F73FF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinMonsterHitBoxOffsetEntry_TypeDefinitionIndex = 18942u;
#pragma pack(push, 1)
class FateRinMonsterHitBoxOffsetEntry : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single LeftOffset; // 0x10
    ::System::Single RightOffset; // 0x14
    ::System::Single UpOffset; // 0x18
    ::System::Single DownOffset; // 0x1C
    ::System::Single ForwardOffset; // 0x20
    ::System::Single BackOffset; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F740180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINMONSTERHITBOXOFFSETENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINMONSTERHITBOXOFFSETENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinMonsterHitBoxOffsetEntry**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F73FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinMonsterHitBoxOffsetEntry** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINMONSTERHITBOXOFFSETENTRY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinMonsterHitBoxOffsetEntry**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINMONSTERHITBOXOFFSETENTRY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinMonsterHitBoxOffsetEntry) == 0x28, "FateRinMonsterHitBoxOffsetEntry size mismatch");
static_assert(offsetof(FateRinMonsterHitBoxOffsetEntry, LeftOffset) == 0x10, "FateRinMonsterHitBoxOffsetEntry.LeftOffset offset mismatch");
static_assert(offsetof(FateRinMonsterHitBoxOffsetEntry, RightOffset) == 0x14, "FateRinMonsterHitBoxOffsetEntry.RightOffset offset mismatch");
static_assert(offsetof(FateRinMonsterHitBoxOffsetEntry, UpOffset) == 0x18, "FateRinMonsterHitBoxOffsetEntry.UpOffset offset mismatch");
static_assert(offsetof(FateRinMonsterHitBoxOffsetEntry, DownOffset) == 0x1C, "FateRinMonsterHitBoxOffsetEntry.DownOffset offset mismatch");
static_assert(offsetof(FateRinMonsterHitBoxOffsetEntry, ForwardOffset) == 0x20, "FateRinMonsterHitBoxOffsetEntry.ForwardOffset offset mismatch");
static_assert(offsetof(FateRinMonsterHitBoxOffsetEntry, BackOffset) == 0x24, "FateRinMonsterHitBoxOffsetEntry.BackOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
