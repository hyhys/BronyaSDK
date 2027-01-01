#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MONSTERBLACKLISTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F973070)
#define RPG_GAMECORE_MONSTERBLACKLISTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F972F50)

namespace RPG::GameCore {
namespace offsets {
struct MonsterBlackListConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13337u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rank = 0x10u;
    static constexpr ::std::size_t kField_MonsterID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F973070u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F972F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterBlackListConfigRow_TypeDefinitionIndex = 13337u;
#pragma pack(push, 1)
class MonsterBlackListConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Rank; // 0x10
    ::System::UInt32 MonsterID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F973070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERBLACKLISTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERBLACKLISTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterBlackListConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F972F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterBlackListConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERBLACKLISTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterBlackListConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERBLACKLISTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterBlackListConfigRow) == 0x18, "MonsterBlackListConfigRow size mismatch");
static_assert(offsetof(MonsterBlackListConfigRow, Rank) == 0x10, "MonsterBlackListConfigRow.Rank offset mismatch");
static_assert(offsetof(MonsterBlackListConfigRow, MonsterID) == 0x14, "MonsterBlackListConfigRow.MonsterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
