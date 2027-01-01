#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTBINARYNODERULECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C1550)
#define RPG_GAMECORE_GRIDFIGHTBINARYNODERULECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C13E0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBinaryNodeRuleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14105u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Quality = 0x10u;
    static constexpr ::std::size_t kField_PerformLevel = 0x14u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C1550u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C13E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBinaryNodeRuleConfigRow_TypeDefinitionIndex = 14105u;
#pragma pack(push, 1)
class GridFightBinaryNodeRuleConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Quality; // 0x10
    ::System::UInt32 PerformLevel; // 0x14
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBINARYNODERULECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBINARYNODERULECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBinaryNodeRuleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBinaryNodeRuleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBINARYNODERULECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBinaryNodeRuleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBINARYNODERULECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBinaryNodeRuleConfigRow) == 0x20, "GridFightBinaryNodeRuleConfigRow size mismatch");
static_assert(offsetof(GridFightBinaryNodeRuleConfigRow, Quality) == 0x10, "GridFightBinaryNodeRuleConfigRow.Quality offset mismatch");
static_assert(offsetof(GridFightBinaryNodeRuleConfigRow, PerformLevel) == 0x14, "GridFightBinaryNodeRuleConfigRow.PerformLevel offset mismatch");
static_assert(offsetof(GridFightBinaryNodeRuleConfigRow, ID) == 0x18, "GridFightBinaryNodeRuleConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
