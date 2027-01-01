#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTSUMMONBEOVERRIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F832090)
#define RPG_GAMECORE_GRIDFIGHTSUMMONBEOVERRIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F831ED0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSummonBEOverrideConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13992u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BackJsonOverride = 0x10u;
    static constexpr ::std::size_t kField_FrontJsonOverride = 0x18u;
    static constexpr ::std::size_t kField_BEID = 0x20u;
    static constexpr ::std::size_t kField_SeasonID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F832090u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F831ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSummonBEOverrideConfigRow_TypeDefinitionIndex = 13992u;
#pragma pack(push, 1)
class GridFightSummonBEOverrideConfigRow : public ::Il2CppObject {
public:
    ::System::String* BackJsonOverride; // 0x10
    ::System::String* FrontJsonOverride; // 0x18
    ::System::UInt32 BEID; // 0x20
    ::System::UInt32 SeasonID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F832090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSUMMONBEOVERRIDECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSUMMONBEOVERRIDECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSummonBEOverrideConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F831ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSummonBEOverrideConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSUMMONBEOVERRIDECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSummonBEOverrideConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSUMMONBEOVERRIDECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSummonBEOverrideConfigRow) == 0x28, "GridFightSummonBEOverrideConfigRow size mismatch");
static_assert(offsetof(GridFightSummonBEOverrideConfigRow, BackJsonOverride) == 0x10, "GridFightSummonBEOverrideConfigRow.BackJsonOverride offset mismatch");
static_assert(offsetof(GridFightSummonBEOverrideConfigRow, FrontJsonOverride) == 0x18, "GridFightSummonBEOverrideConfigRow.FrontJsonOverride offset mismatch");
static_assert(offsetof(GridFightSummonBEOverrideConfigRow, BEID) == 0x20, "GridFightSummonBEOverrideConfigRow.BEID offset mismatch");
static_assert(offsetof(GridFightSummonBEOverrideConfigRow, SeasonID) == 0x24, "GridFightSummonBEOverrideConfigRow.SeasonID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
