#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMAREAMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9892F0)
#define RPG_GAMECORE_MUSEUMAREAMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F988C00)

namespace RPG::GameCore {
namespace offsets {
struct MuseumAreaMissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14743u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogDesc = 0x10u;
    static constexpr ::std::size_t kField_AreaID = 0x20u;
    static constexpr ::std::size_t kField_MissionID = 0x24u;
    static constexpr ::std::size_t kField_CollectItemNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9892F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F988C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumAreaMissionRow_TypeDefinitionIndex = 14743u;
#pragma pack(push, 1)
class MuseumAreaMissionRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID DialogDesc; // 0x10
    ::System::UInt32 AreaID; // 0x20
    ::System::UInt32 MissionID; // 0x24
    ::System::UInt32 CollectItemNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9892F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMAREAMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMAREAMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumAreaMissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F988C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumAreaMissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMAREAMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumAreaMissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMAREAMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumAreaMissionRow) == 0x30, "MuseumAreaMissionRow size mismatch");
static_assert(offsetof(MuseumAreaMissionRow, DialogDesc) == 0x10, "MuseumAreaMissionRow.DialogDesc offset mismatch");
static_assert(offsetof(MuseumAreaMissionRow, AreaID) == 0x20, "MuseumAreaMissionRow.AreaID offset mismatch");
static_assert(offsetof(MuseumAreaMissionRow, MissionID) == 0x24, "MuseumAreaMissionRow.MissionID offset mismatch");
static_assert(offsetof(MuseumAreaMissionRow, CollectItemNum) == 0x28, "MuseumAreaMissionRow.CollectItemNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
