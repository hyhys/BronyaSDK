#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC4DC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_GET_REQUIREINFOS_OFFSET UNITYSDK_OFFSET(0xEAC4CF0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_SET_REQUIREINFOS_OFFSET UNITYSDK_OFFSET(0xEAC4D30)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftOrderMainTargetViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84349u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequireInfos = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC4DC0u;
    static constexpr ::std::uintptr_t kRva_get_RequireInfos = 0xEAC4CF0u;
    static constexpr ::std::uintptr_t kRva_set_RequireInfos = 0xEAC4D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderMainTargetViewModel_TypeDefinitionIndex = 84349u;
#pragma pack(push, 1)
class MechCraftOrderMainTargetViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::Il2CppList<::CELAKJDDDOH*>* m_RequireInfos; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireInfos = ::Il2CppList<::CELAKJDDDOH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireInfos { static constexpr ::std::uintptr_t rva = 0xEAC4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireInfos"; using Fn = Fn_get_RequireInfos; };
    ::Il2CppList<::CELAKJDDDOH*>* get_RequireInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_GET_REQUIREINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CELAKJDDDOH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_GET_REQUIREINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequireInfos = ::System::Void (*)(void*, ::Il2CppList<::CELAKJDDDOH*>*, const ::MethodInfo*);
    struct Hook_set_RequireInfos { static constexpr ::std::uintptr_t rva = 0xEAC4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequireInfos"; using Fn = Fn_set_RequireInfos; };
    ::System::Void set_RequireInfos(::Il2CppList<::CELAKJDDDOH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_SET_REQUIREINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CELAKJDDDOH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERMAINTARGETVIEWMODEL_SET_REQUIREINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderMainTargetViewModel) == 0x20, "MechCraftOrderMainTargetViewModel size mismatch");
static_assert(offsetof(MechCraftOrderMainTargetViewModel, m_RequireInfos) == 0x18, "MechCraftOrderMainTargetViewModel.m_RequireInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
