#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournCollectionExhibitionPropFloor.h"

#define RPG_GAMECORE_ROGUETOURNCOLLECTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEED00)
#define RPG_GAMECORE_ROGUETOURNCOLLECTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAEEBF0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournCollectionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15517u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Floor = 0x10u;
    static constexpr ::std::size_t kField_PillarID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEED00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAEEBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournCollectionConfigRow_TypeDefinitionIndex = 15517u;
#pragma pack(push, 1)
class RogueTournCollectionConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournCollectionExhibitionPropFloor Floor; // 0x10
    ::System::UInt32 PillarID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCOLLECTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCOLLECTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournCollectionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAEEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournCollectionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCOLLECTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournCollectionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCOLLECTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournCollectionConfigRow) == 0x18, "RogueTournCollectionConfigRow size mismatch");
static_assert(offsetof(RogueTournCollectionConfigRow, Floor) == 0x10, "RogueTournCollectionConfigRow.Floor offset mismatch");
static_assert(offsetof(RogueTournCollectionConfigRow, PillarID) == 0x14, "RogueTournCollectionConfigRow.PillarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
