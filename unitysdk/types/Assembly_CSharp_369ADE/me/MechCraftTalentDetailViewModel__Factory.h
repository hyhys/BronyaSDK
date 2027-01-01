#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC8040)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xEAC8050)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftTalentDetailViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84459u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Coin = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC8040u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEAC8050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentDetailViewModel__Factory_TypeDefinitionIndex = 84459u;
#pragma pack(push, 1)
class MechCraftTalentDetailViewModel__Factory : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* m_Coin; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEAC8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTTALENTDETAILVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentDetailViewModel__Factory) == 0x18, "MechCraftTalentDetailViewModel__Factory size mismatch");
static_assert(offsetof(MechCraftTalentDetailViewModel__Factory, m_Coin) == 0x10, "MechCraftTalentDetailViewModel__Factory.m_Coin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
