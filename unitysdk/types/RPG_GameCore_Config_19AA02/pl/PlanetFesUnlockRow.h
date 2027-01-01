#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESUNLOCKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EF470)
#define RPG_GAMECORE_PLANETFESUNLOCKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EF2B0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesUnlockRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12651u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockID = 0x10u;
    static constexpr ::std::size_t kField_FinishWayID = 0x14u;
    static constexpr ::std::size_t kField_UnlockDesc = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EF470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EF2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesUnlockRow_TypeDefinitionIndex = 12651u;
#pragma pack(push, 1)
class PlanetFesUnlockRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockID; // 0x10
    ::System::UInt32 FinishWayID; // 0x14
    ::RPG::Client::TextID UnlockDesc; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESUNLOCKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESUNLOCKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesUnlockRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesUnlockRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESUNLOCKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesUnlockRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESUNLOCKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesUnlockRow) == 0x28, "PlanetFesUnlockRow size mismatch");
static_assert(offsetof(PlanetFesUnlockRow, UnlockID) == 0x10, "PlanetFesUnlockRow.UnlockID offset mismatch");
static_assert(offsetof(PlanetFesUnlockRow, FinishWayID) == 0x14, "PlanetFesUnlockRow.FinishWayID offset mismatch");
static_assert(offsetof(PlanetFesUnlockRow, UnlockDesc) == 0x18, "PlanetFesUnlockRow.UnlockDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
