#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVPUZZLECOLLECTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F466F30)
#define RPG_GAMECORE_ADVPUZZLECOLLECTITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F466F00)
#define RPG_GAMECORE_ADVPUZZLECOLLECTITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F466F40)

namespace RPG::GameCore {
namespace offsets {
struct AdvPuzzleCollectItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23194u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleID = 0x18u;
    static constexpr ::std::size_t kField_ItemType = 0x1Cu;
    static constexpr ::std::size_t kField_ItemX = 0x20u;
    static constexpr ::std::size_t kField_ItemY = 0x24u;
    static constexpr ::std::size_t kField_ItemInitDirection = 0x28u;
    static constexpr ::std::size_t kField_ItemDirection = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F466F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F466F00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F466F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvPuzzleCollectItem_TypeDefinitionIndex = 23194u;
#pragma pack(push, 1)
class AdvPuzzleCollectItem : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 PuzzleID; // 0x18
    ::System::UInt32 ItemType; // 0x1C
    ::System::UInt32 ItemX; // 0x20
    ::System::UInt32 ItemY; // 0x24
    ::System::UInt32 ItemInitDirection; // 0x28
    ::System::UInt32 ItemDirection; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F466F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPUZZLECOLLECTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPUZZLECOLLECTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPuzzleCollectItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F466F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPuzzleCollectItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPUZZLECOLLECTITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPuzzleCollectItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPUZZLECOLLECTITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPuzzleCollectItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F466F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPuzzleCollectItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPUZZLECOLLECTITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPuzzleCollectItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPUZZLECOLLECTITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvPuzzleCollectItem) == 0x30, "AdvPuzzleCollectItem size mismatch");
static_assert(offsetof(AdvPuzzleCollectItem, PuzzleID) == 0x18, "AdvPuzzleCollectItem.PuzzleID offset mismatch");
static_assert(offsetof(AdvPuzzleCollectItem, ItemType) == 0x1C, "AdvPuzzleCollectItem.ItemType offset mismatch");
static_assert(offsetof(AdvPuzzleCollectItem, ItemX) == 0x20, "AdvPuzzleCollectItem.ItemX offset mismatch");
static_assert(offsetof(AdvPuzzleCollectItem, ItemY) == 0x24, "AdvPuzzleCollectItem.ItemY offset mismatch");
static_assert(offsetof(AdvPuzzleCollectItem, ItemInitDirection) == 0x28, "AdvPuzzleCollectItem.ItemInitDirection offset mismatch");
static_assert(offsetof(AdvPuzzleCollectItem, ItemDirection) == 0x2C, "AdvPuzzleCollectItem.ItemDirection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
