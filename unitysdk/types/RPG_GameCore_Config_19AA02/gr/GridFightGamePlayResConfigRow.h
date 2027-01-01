#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightGamePlayResType.h"

#define RPG_GAMECORE_GRIDFIGHTGAMEPLAYRESCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CD7E0)
#define RPG_GAMECORE_GRIDFIGHTGAMEPLAYRESCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7CD610)

namespace RPG::GameCore {
namespace offsets {
struct GridFightGamePlayResConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13899u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CD7E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7CD610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGamePlayResConfigRow_TypeDefinitionIndex = 13899u;
#pragma pack(push, 1)
class GridFightGamePlayResConfigRow : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::System::String* Desc; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::GameCore::GridFightGamePlayResType ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGAMEPLAYRESCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGAMEPLAYRESCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGamePlayResConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7CD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightGamePlayResConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGAMEPLAYRESCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGamePlayResConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGAMEPLAYRESCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGamePlayResConfigRow) == 0x30, "GridFightGamePlayResConfigRow size mismatch");
static_assert(offsetof(GridFightGamePlayResConfigRow, Name) == 0x10, "GridFightGamePlayResConfigRow.Name offset mismatch");
static_assert(offsetof(GridFightGamePlayResConfigRow, Desc) == 0x18, "GridFightGamePlayResConfigRow.Desc offset mismatch");
static_assert(offsetof(GridFightGamePlayResConfigRow, IconPath) == 0x20, "GridFightGamePlayResConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightGamePlayResConfigRow, ID) == 0x28, "GridFightGamePlayResConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
