#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTELATIONEQUIPDESCCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C7330)
#define RPG_GAMECORE_GRIDFIGHTELATIONEQUIPDESCCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C7150)

namespace RPG::GameCore {
namespace offsets {
struct GridFightElationEquipDescConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13911u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_ElationEquipDesc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C7330u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C7150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationEquipDescConfigRow_TypeDefinitionIndex = 13911u;
#pragma pack(push, 1)
class GridFightElationEquipDescConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID ElationEquipDesc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTELATIONEQUIPDESCCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTELATIONEQUIPDESCCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightElationEquipDescConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C7150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightElationEquipDescConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTELATIONEQUIPDESCCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightElationEquipDescConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTELATIONEQUIPDESCCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationEquipDescConfigRow) == 0x30, "GridFightElationEquipDescConfigRow size mismatch");
static_assert(offsetof(GridFightElationEquipDescConfigRow, ParamList) == 0x10, "GridFightElationEquipDescConfigRow.ParamList offset mismatch");
static_assert(offsetof(GridFightElationEquipDescConfigRow, ID) == 0x18, "GridFightElationEquipDescConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightElationEquipDescConfigRow, ElationEquipDesc) == 0x20, "GridFightElationEquipDescConfigRow.ElationEquipDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
