#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNDIVISIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF1C70)
#define RPG_GAMECORE_ROGUETOURNDIVISIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF1970)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournDivisionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15476u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DivisionIconPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_DivisionSmallIconPath = 0x18u;
    static constexpr ::std::size_t kField_DivisionIconPath = 0x20u;
    static constexpr ::std::size_t kField_DivisionHintDesc = 0x28u;
    static constexpr ::std::size_t kField_DivisionName = 0x38u;
    static constexpr ::std::size_t kField_DivisionLevel = 0x48u;
    static constexpr ::std::size_t kField_DivisionProgress = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF1C70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF1970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDivisionRow_TypeDefinitionIndex = 15476u;
#pragma pack(push, 1)
class RogueTournDivisionRow : public ::Il2CppObject {
public:
    ::System::String* DivisionIconPrefabPath; // 0x10
    ::System::String* DivisionSmallIconPath; // 0x18
    ::System::String* DivisionIconPath; // 0x20
    ::RPG::Client::TextID DivisionHintDesc; // 0x28
    ::RPG::Client::TextID DivisionName; // 0x38
    ::System::UInt32 DivisionLevel; // 0x48
    ::System::UInt32 DivisionProgress; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNDIVISIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNDIVISIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournDivisionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournDivisionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNDIVISIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournDivisionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNDIVISIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDivisionRow) == 0x50, "RogueTournDivisionRow size mismatch");
static_assert(offsetof(RogueTournDivisionRow, DivisionIconPrefabPath) == 0x10, "RogueTournDivisionRow.DivisionIconPrefabPath offset mismatch");
static_assert(offsetof(RogueTournDivisionRow, DivisionSmallIconPath) == 0x18, "RogueTournDivisionRow.DivisionSmallIconPath offset mismatch");
static_assert(offsetof(RogueTournDivisionRow, DivisionIconPath) == 0x20, "RogueTournDivisionRow.DivisionIconPath offset mismatch");
static_assert(offsetof(RogueTournDivisionRow, DivisionHintDesc) == 0x28, "RogueTournDivisionRow.DivisionHintDesc offset mismatch");
static_assert(offsetof(RogueTournDivisionRow, DivisionName) == 0x38, "RogueTournDivisionRow.DivisionName offset mismatch");
static_assert(offsetof(RogueTournDivisionRow, DivisionLevel) == 0x48, "RogueTournDivisionRow.DivisionLevel offset mismatch");
static_assert(offsetof(RogueTournDivisionRow, DivisionProgress) == 0x4C, "RogueTournDivisionRow.DivisionProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
