#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGHPMEMORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA17110)

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingHPMemoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45520u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TotalAllyHP = 0x10u;
    static constexpr ::std::size_t kField_CurrentEnemyHP = 0x18u;
    static constexpr ::std::size_t kField_CurrentAllyHP = 0x20u;
    static constexpr ::std::size_t kField_TotalEnemyHP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA17110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingHPMemoryInfo_TypeDefinitionIndex = 45520u;
#pragma pack(push, 1)
class ChenLingHPMemoryInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint TotalAllyHP; // 0x10
    ::RPG::GameCore::FixPoint CurrentEnemyHP; // 0x18
    ::RPG::GameCore::FixPoint CurrentAllyHP; // 0x20
    ::RPG::GameCore::FixPoint TotalEnemyHP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGHPMEMORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLING_CHENLINGHPMEMORYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingHPMemoryInfo) == 0x30, "ChenLingHPMemoryInfo size mismatch");
static_assert(offsetof(ChenLingHPMemoryInfo, TotalAllyHP) == 0x10, "ChenLingHPMemoryInfo.TotalAllyHP offset mismatch");
static_assert(offsetof(ChenLingHPMemoryInfo, CurrentEnemyHP) == 0x18, "ChenLingHPMemoryInfo.CurrentEnemyHP offset mismatch");
static_assert(offsetof(ChenLingHPMemoryInfo, CurrentAllyHP) == 0x20, "ChenLingHPMemoryInfo.CurrentAllyHP offset mismatch");
static_assert(offsetof(ChenLingHPMemoryInfo, TotalEnemyHP) == 0x28, "ChenLingHPMemoryInfo.TotalEnemyHP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLing
