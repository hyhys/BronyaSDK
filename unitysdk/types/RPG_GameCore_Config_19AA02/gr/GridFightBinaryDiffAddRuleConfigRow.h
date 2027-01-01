#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTBINARYDIFFADDRULECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C13D0)
#define RPG_GAMECORE_GRIDFIGHTBINARYDIFFADDRULECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C1260)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBinaryDiffAddRuleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14097u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Quality = 0x14u;
    static constexpr ::std::size_t kField_EnemyDifficultyAddValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C13D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C1260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBinaryDiffAddRuleConfigRow_TypeDefinitionIndex = 14097u;
#pragma pack(push, 1)
class GridFightBinaryDiffAddRuleConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::System::UInt32 Quality; // 0x14
    ::System::UInt32 EnemyDifficultyAddValue; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBINARYDIFFADDRULECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBINARYDIFFADDRULECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBinaryDiffAddRuleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBinaryDiffAddRuleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBINARYDIFFADDRULECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBinaryDiffAddRuleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBINARYDIFFADDRULECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBinaryDiffAddRuleConfigRow) == 0x20, "GridFightBinaryDiffAddRuleConfigRow size mismatch");
static_assert(offsetof(GridFightBinaryDiffAddRuleConfigRow, ID) == 0x10, "GridFightBinaryDiffAddRuleConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightBinaryDiffAddRuleConfigRow, Quality) == 0x14, "GridFightBinaryDiffAddRuleConfigRow.Quality offset mismatch");
static_assert(offsetof(GridFightBinaryDiffAddRuleConfigRow, EnemyDifficultyAddValue) == 0x18, "GridFightBinaryDiffAddRuleConfigRow.EnemyDifficultyAddValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
