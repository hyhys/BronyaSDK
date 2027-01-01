#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEABAF70)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xEABAF80)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CREATE_B_4_0_OFFSET UNITYSDK_OFFSET(0xEABB390)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftCraftProgressAttrRadarViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84235u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConstantConfigRepository = 0x10u;
    static constexpr ::std::size_t kField_m_AttributeTypeCompareService = 0x18u;
    static constexpr ::std::size_t kField_m_AttributeDisplayConfigRepository = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABAF70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEABAF80u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_4_0 = 0xEABB390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrRadarViewModel__Factory_TypeDefinitionIndex = 84235u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrRadarViewModel__Factory : public ::Il2CppObject {
public:
    ::KCHLIIEPMJG* m_ConstantConfigRepository; // 0x10
    ::GGBEEJNPPOP* m_AttributeTypeCompareService; // 0x18
    ::NDCLBAKBEIP* m_AttributeDisplayConfigRepository; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCHLIIEPMJG*, ::GGBEEJNPPOP*, ::NDCLBAKBEIP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCHLIIEPMJG* a1, ::GGBEEJNPPOP* a2, ::NDCLBAKBEIP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, ::GGBEEJNPPOP*, ::NDCLBAKBEIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEABAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* Create(::FCNLPLHOACB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_4_0 = ::System::Int32 (*)(void*, ::KFGGDNIGKGG*, ::KFGGDNIGKGG*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xEABB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__4_0"; using Fn = Fn_m_Create_b_u_4_0; };
    ::System::Int32 m_Create_b_u_4_0(::KFGGDNIGKGG* a1, ::KFGGDNIGKGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CREATE_B_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KFGGDNIGKGG*, ::KFGGDNIGKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTCRAFTPROGRESSATTRRADARVIEWMODEL_FACTORY_CREATE_B_4_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrRadarViewModel__Factory) == 0x28, "MechCraftCraftProgressAttrRadarViewModel__Factory size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel__Factory, m_ConstantConfigRepository) == 0x10, "MechCraftCraftProgressAttrRadarViewModel__Factory.m_ConstantConfigRepository offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel__Factory, m_AttributeTypeCompareService) == 0x18, "MechCraftCraftProgressAttrRadarViewModel__Factory.m_AttributeTypeCompareService offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrRadarViewModel__Factory, m_AttributeDisplayConfigRepository) == 0x20, "MechCraftCraftProgressAttrRadarViewModel__Factory.m_AttributeDisplayConfigRepository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
