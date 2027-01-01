#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FATERINSTAGESPECIFIEDDECKENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F740330)
#define RPG_GAMECORE_FATERINSTAGESPECIFIEDDECKENTRY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F740190)

namespace RPG::GameCore {
namespace offsets {
struct FateRinStageSpecifiedDeckEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18935u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageID = 0x10u;
    static constexpr ::std::size_t kField_DeckIDList = 0x18u;
    static constexpr ::std::size_t kField_FixedOrderList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F740330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F740190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinStageSpecifiedDeckEntry_TypeDefinitionIndex = 18935u;
#pragma pack(push, 1)
class FateRinStageSpecifiedDeckEntry : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 StageID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* DeckIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* FixedOrderList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F740330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINSTAGESPECIFIEDDECKENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINSTAGESPECIFIEDDECKENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinStageSpecifiedDeckEntry**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F740190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateRinStageSpecifiedDeckEntry** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATERINSTAGESPECIFIEDDECKENTRY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateRinStageSpecifiedDeckEntry**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATERINSTAGESPECIFIEDDECKENTRY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinStageSpecifiedDeckEntry) == 0x28, "FateRinStageSpecifiedDeckEntry size mismatch");
static_assert(offsetof(FateRinStageSpecifiedDeckEntry, StageID) == 0x10, "FateRinStageSpecifiedDeckEntry.StageID offset mismatch");
static_assert(offsetof(FateRinStageSpecifiedDeckEntry, DeckIDList) == 0x18, "FateRinStageSpecifiedDeckEntry.DeckIDList offset mismatch");
static_assert(offsetof(FateRinStageSpecifiedDeckEntry, FixedOrderList) == 0x20, "FateRinStageSpecifiedDeckEntry.FixedOrderList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
