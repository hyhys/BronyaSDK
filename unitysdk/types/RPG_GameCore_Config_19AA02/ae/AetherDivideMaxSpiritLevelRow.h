#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AETHERDIVIDEMAXSPIRITLEVELROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4900F0)
#define RPG_GAMECORE_AETHERDIVIDEMAXSPIRITLEVELROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F48FFD0)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideMaxSpiritLevelRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxSpiritLevel = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4900F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F48FFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideMaxSpiritLevelRow_TypeDefinitionIndex = 11246u;
#pragma pack(push, 1)
class AetherDivideMaxSpiritLevelRow : public ::Il2CppObject {
public:
    ::System::UInt32 MaxSpiritLevel; // 0x10
    ::System::UInt32 UnlockID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4900F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMAXSPIRITLEVELROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMAXSPIRITLEVELROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideMaxSpiritLevelRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F48FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideMaxSpiritLevelRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDEMAXSPIRITLEVELROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideMaxSpiritLevelRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDEMAXSPIRITLEVELROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideMaxSpiritLevelRow) == 0x18, "AetherDivideMaxSpiritLevelRow size mismatch");
static_assert(offsetof(AetherDivideMaxSpiritLevelRow, MaxSpiritLevel) == 0x10, "AetherDivideMaxSpiritLevelRow.MaxSpiritLevel offset mismatch");
static_assert(offsetof(AetherDivideMaxSpiritLevelRow, UnlockID) == 0x14, "AetherDivideMaxSpiritLevelRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
