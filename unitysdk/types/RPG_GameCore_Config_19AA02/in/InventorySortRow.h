#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InventorySortType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INVENTORYSORTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8791E0)
#define RPG_GAMECORE_INVENTORYSORTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F878BA0)

namespace RPG::GameCore {
namespace offsets {
struct InventorySortRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14354u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SortTypeName = 0x10u;
    static constexpr ::std::size_t kField_SortType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8791E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F878BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InventorySortRow_TypeDefinitionIndex = 14354u;
#pragma pack(push, 1)
class InventorySortRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID SortTypeName; // 0x10
    ::RPG::GameCore::InventorySortType SortType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8791E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INVENTORYSORTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INVENTORYSORTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InventorySortRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F878BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InventorySortRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INVENTORYSORTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InventorySortRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INVENTORYSORTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InventorySortRow) == 0x28, "InventorySortRow size mismatch");
static_assert(offsetof(InventorySortRow, SortTypeName) == 0x10, "InventorySortRow.SortTypeName offset mismatch");
static_assert(offsetof(InventorySortRow, SortType) == 0x20, "InventorySortRow.SortType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
