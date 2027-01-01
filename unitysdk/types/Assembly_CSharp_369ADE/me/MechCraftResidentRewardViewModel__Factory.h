#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC6560)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_GET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xEAC61A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_SET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xEAC61B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_GET_QUERYQUESTDATASERVICE_OFFSET UNITYSDK_OFFSET(0xEAC61C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_SET_QUERYQUESTDATASERVICE_OFFSET UNITYSDK_OFFSET(0xEAC61D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xEAC61E0)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftResidentRewardViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84375u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConstantConfigRepository_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_QueryQuestDataService_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC6560u;
    static constexpr ::std::uintptr_t kRva_get_ConstantConfigRepository = 0xEAC61A0u;
    static constexpr ::std::uintptr_t kRva_set_ConstantConfigRepository = 0xEAC61B0u;
    static constexpr ::std::uintptr_t kRva_get_QueryQuestDataService = 0xEAC61C0u;
    static constexpr ::std::uintptr_t kRva_set_QueryQuestDataService = 0xEAC61D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEAC61E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftResidentRewardViewModel__Factory_TypeDefinitionIndex = 84375u;
#pragma pack(push, 1)
class MechCraftResidentRewardViewModel__Factory : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MechCraft::ViewModel::MechCraftResidentRewardViewModel__Factory__u_u_c;
    ::KCHLIIEPMJG* m_ConstantConfigRepository_k_u_BackingField; // 0x10
    ::NLHNLMGAACM* m_QueryQuestDataService_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC6560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConstantConfigRepository = ::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0xEAC61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstantConfigRepository"; using Fn = Fn_get_ConstantConfigRepository; };
    ::KCHLIIEPMJG* get_ConstantConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_GET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_GET_CONSTANTCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConstantConfigRepository = ::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*);
    struct Hook_set_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0xEAC61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConstantConfigRepository"; using Fn = Fn_set_ConstantConfigRepository; };
    ::System::Void set_ConstantConfigRepository(::KCHLIIEPMJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_SET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_SET_CONSTANTCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QueryQuestDataService = ::NLHNLMGAACM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QueryQuestDataService { static constexpr ::std::uintptr_t rva = 0xEAC61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QueryQuestDataService"; using Fn = Fn_get_QueryQuestDataService; };
    ::NLHNLMGAACM* get_QueryQuestDataService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_GET_QUERYQUESTDATASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLHNLMGAACM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_GET_QUERYQUESTDATASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QueryQuestDataService = ::System::Void (*)(void*, ::NLHNLMGAACM*, const ::MethodInfo*);
    struct Hook_set_QueryQuestDataService { static constexpr ::std::uintptr_t rva = 0xEAC61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QueryQuestDataService"; using Fn = Fn_set_QueryQuestDataService; };
    ::System::Void set_QueryQuestDataService(::NLHNLMGAACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_SET_QUERYQUESTDATASERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NLHNLMGAACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_SET_QUERYQUESTDATASERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MechCraft::ViewModel::MechCraftResidentRewardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEAC61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftResidentRewardViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftResidentRewardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTRESIDENTREWARDVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftResidentRewardViewModel__Factory) == 0x20, "MechCraftResidentRewardViewModel__Factory size mismatch");
static_assert(offsetof(MechCraftResidentRewardViewModel__Factory, m_ConstantConfigRepository_k_u_BackingField) == 0x10, "MechCraftResidentRewardViewModel__Factory.m_ConstantConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftResidentRewardViewModel__Factory, m_QueryQuestDataService_k_u_BackingField) == 0x18, "MechCraftResidentRewardViewModel__Factory.m_QueryQuestDataService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
