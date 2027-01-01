#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ATTRTYPEDESC_CTOR_OFFSET UNITYSDK_OFFSET(0xEA36850)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ATTRTYPEDESC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEA36810)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipDetailControl__AttrTypeDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84574u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA36850u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEA36810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipDetailControl__AttrTypeDesc_TypeDefinitionIndex = 84574u;
#pragma pack(push, 1)
class MechCraftCraftEditingChipDetailControl__AttrTypeDesc : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::MechCraftAttributeType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID Desc; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA36850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ATTRTYPEDESC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ATTRTYPEDESC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEA36810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ATTRTYPEDESC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPDETAILCONTROL_ATTRTYPEDESC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipDetailControl__AttrTypeDesc) == 0x28, "MechCraftCraftEditingChipDetailControl__AttrTypeDesc size mismatch");
static_assert(offsetof(MechCraftCraftEditingChipDetailControl__AttrTypeDesc, Type) == 0x10, "MechCraftCraftEditingChipDetailControl__AttrTypeDesc.Type offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipDetailControl__AttrTypeDesc, Desc) == 0x18, "MechCraftCraftEditingChipDetailControl__AttrTypeDesc.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
