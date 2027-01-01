#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSPSILVERWOLFCHOOSECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7E1C90)
#define RPG_GAMECORE_GRIDFIGHTSPSILVERWOLFCHOOSECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7E1AD0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSPSilverWolfChooseConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14038u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SimpleDesc = 0x10u;
    static constexpr ::std::size_t kField_Star = 0x20u;
    static constexpr ::std::size_t kField_EquipID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7E1C90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7E1AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSPSilverWolfChooseConfigRow_TypeDefinitionIndex = 14038u;
#pragma pack(push, 1)
class GridFightSPSilverWolfChooseConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID SimpleDesc; // 0x10
    ::System::UInt32 Star; // 0x20
    ::System::UInt32 EquipID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7E1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPSILVERWOLFCHOOSECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPSILVERWOLFCHOOSECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSPSilverWolfChooseConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7E1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSPSilverWolfChooseConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPSILVERWOLFCHOOSECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSPSilverWolfChooseConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPSILVERWOLFCHOOSECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSPSilverWolfChooseConfigRow) == 0x28, "GridFightSPSilverWolfChooseConfigRow size mismatch");
static_assert(offsetof(GridFightSPSilverWolfChooseConfigRow, SimpleDesc) == 0x10, "GridFightSPSilverWolfChooseConfigRow.SimpleDesc offset mismatch");
static_assert(offsetof(GridFightSPSilverWolfChooseConfigRow, Star) == 0x20, "GridFightSPSilverWolfChooseConfigRow.Star offset mismatch");
static_assert(offsetof(GridFightSPSilverWolfChooseConfigRow, EquipID) == 0x24, "GridFightSPSilverWolfChooseConfigRow.EquipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
