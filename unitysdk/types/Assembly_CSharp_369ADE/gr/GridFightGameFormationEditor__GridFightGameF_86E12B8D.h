#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightHandBookEquipItemType.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A43C0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__GridFightGameFormationEquipOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipConfig = 0x10u;
    static constexpr ::std::size_t kField_ItemType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A43C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__GridFightGameFormationEquipOption_TypeDefinitionIndex = 67360u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__GridFightGameFormationEquipOption : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemConfig* EquipConfig; // 0x10
    ::RPG::Client::GridFightHandBookEquipItemType ItemType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_GRIDFIGHTGAMEFORMATIONEQUIPOPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__GridFightGameFormationEquipOption) == 0x20, "GridFightGameFormationEditor__GridFightGameFormationEquipOption size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__GridFightGameFormationEquipOption, EquipConfig) == 0x10, "GridFightGameFormationEditor__GridFightGameFormationEquipOption.EquipConfig offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__GridFightGameFormationEquipOption, ItemType) == 0x18, "GridFightGameFormationEditor__GridFightGameFormationEquipOption.ItemType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
