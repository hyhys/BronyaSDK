#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesBtnUnlockType.h"

#define RPG_GAMECORE_PLANETFESBTNUNLOCKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E74C0)
#define RPG_GAMECORE_PLANETFESBTNUNLOCKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E73C0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesBtnUnlockRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12695u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockQuestID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E74C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E73C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBtnUnlockRow_TypeDefinitionIndex = 12695u;
#pragma pack(push, 1)
class PlanetFesBtnUnlockRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnlockQuestID; // 0x10
    ::RPG::GameCore::PlanetFesBtnUnlockType ID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESBTNUNLOCKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESBTNUNLOCKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesBtnUnlockRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesBtnUnlockRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESBTNUNLOCKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesBtnUnlockRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESBTNUNLOCKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBtnUnlockRow) == 0x18, "PlanetFesBtnUnlockRow size mismatch");
static_assert(offsetof(PlanetFesBtnUnlockRow, UnlockQuestID) == 0x10, "PlanetFesBtnUnlockRow.UnlockQuestID offset mismatch");
static_assert(offsetof(PlanetFesBtnUnlockRow, ID) == 0x14, "PlanetFesBtnUnlockRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
