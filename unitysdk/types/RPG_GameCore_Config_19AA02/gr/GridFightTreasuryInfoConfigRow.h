#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTTREASURYINFOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8360A0)
#define RPG_GAMECORE_GRIDFIGHTTREASURYINFOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F835E80)

namespace RPG::GameCore {
namespace offsets {
struct GridFightTreasuryInfoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13867u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TreasuryTitle = 0x10u;
    static constexpr ::std::size_t kField_RefreshCost = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_RefreshMaxNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8360A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F835E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTreasuryInfoConfigRow_TypeDefinitionIndex = 13867u;
#pragma pack(push, 1)
class GridFightTreasuryInfoConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TreasuryTitle; // 0x10
    ::System::UInt32 RefreshCost; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::Int32 RefreshMaxNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8360A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTREASURYINFOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTREASURYINFOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTreasuryInfoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F835E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightTreasuryInfoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTTREASURYINFOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightTreasuryInfoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTTREASURYINFOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTreasuryInfoConfigRow) == 0x30, "GridFightTreasuryInfoConfigRow size mismatch");
static_assert(offsetof(GridFightTreasuryInfoConfigRow, TreasuryTitle) == 0x10, "GridFightTreasuryInfoConfigRow.TreasuryTitle offset mismatch");
static_assert(offsetof(GridFightTreasuryInfoConfigRow, RefreshCost) == 0x20, "GridFightTreasuryInfoConfigRow.RefreshCost offset mismatch");
static_assert(offsetof(GridFightTreasuryInfoConfigRow, ID) == 0x24, "GridFightTreasuryInfoConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightTreasuryInfoConfigRow, RefreshMaxNum) == 0x28, "GridFightTreasuryInfoConfigRow.RefreshMaxNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
