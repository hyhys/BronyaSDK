#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightNodePlugInType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTNODEPLUGINSHOWCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D5E50)
#define RPG_GAMECORE_GRIDFIGHTNODEPLUGINSHOWCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D5B50)

namespace RPG::GameCore {
namespace offsets {
struct GridFightNodePlugInShowConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14128u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_NodePlugInType = 0x28u;
    static constexpr ::std::size_t kField_DetailName = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D5E50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D5B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightNodePlugInShowConfigRow_TypeDefinitionIndex = 14128u;
#pragma pack(push, 1)
class GridFightNodePlugInShowConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::RPG::GameCore::GridFightNodePlugInType NodePlugInType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID DetailName; // 0x30
    ::RPG::Client::TextID Name; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTNODEPLUGINSHOWCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTNODEPLUGINSHOWCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightNodePlugInShowConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightNodePlugInShowConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTNODEPLUGINSHOWCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightNodePlugInShowConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTNODEPLUGINSHOWCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightNodePlugInShowConfigRow) == 0x50, "GridFightNodePlugInShowConfigRow size mismatch");
static_assert(offsetof(GridFightNodePlugInShowConfigRow, IconPath) == 0x10, "GridFightNodePlugInShowConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightNodePlugInShowConfigRow, Desc) == 0x18, "GridFightNodePlugInShowConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightNodePlugInShowConfigRow, NodePlugInType) == 0x28, "GridFightNodePlugInShowConfigRow.NodePlugInType offset mismatch");
static_assert(offsetof(GridFightNodePlugInShowConfigRow, DetailName) == 0x30, "GridFightNodePlugInShowConfigRow.DetailName offset mismatch");
static_assert(offsetof(GridFightNodePlugInShowConfigRow, Name) == 0x40, "GridFightNodePlugInShowConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
