#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC4EB0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xEAC4DE0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xEAC4E20)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftOrderOptionalConditionsViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItems = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC4EB0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xEAC4DE0u;
    static constexpr ::std::uintptr_t kRva_set_RewardItems = 0xEAC4E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderOptionalConditionsViewModel_TypeDefinitionIndex = 84350u;
#pragma pack(push, 1)
class MechCraftOrderOptionalConditionsViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::Il2CppList<::LMJCAJNDODP*>* m_RewardItems; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::LMJCAJNDODP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xEAC4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::LMJCAJNDODP*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LMJCAJNDODP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItems = ::System::Void (*)(void*, ::Il2CppList<::LMJCAJNDODP*>*, const ::MethodInfo*);
    struct Hook_set_RewardItems { static constexpr ::std::uintptr_t rva = 0xEAC4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItems"; using Fn = Fn_set_RewardItems; };
    ::System::Void set_RewardItems(::Il2CppList<::LMJCAJNDODP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_SET_REWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LMJCAJNDODP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDEROPTIONALCONDITIONSVIEWMODEL_SET_REWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderOptionalConditionsViewModel) == 0x20, "MechCraftOrderOptionalConditionsViewModel size mismatch");
static_assert(offsetof(MechCraftOrderOptionalConditionsViewModel, m_RewardItems) == 0x18, "MechCraftOrderOptionalConditionsViewModel.m_RewardItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
