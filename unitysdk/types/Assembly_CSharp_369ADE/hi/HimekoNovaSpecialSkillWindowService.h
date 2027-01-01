#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE706E60)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_OPENDISPLAYWINDOW_OFFSET UNITYSDK_OFFSET(0xE706C10)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_OPENDISPLAYWINDOW_OFFSET_2 UNITYSDK_OFFSET(0xE706DE0)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillWindowService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE706E60u;
    static constexpr ::std::uintptr_t kRva_OpenDisplayWindow = 0xE706C10u;
    static constexpr ::std::uintptr_t kRva_OpenDisplayWindow_2 = 0xE706DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillWindowService_TypeDefinitionIndex = 85173u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillWindowService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE706E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenDisplayWindow = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenDisplayWindow { static constexpr ::std::uintptr_t rva = 0xE706C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenDisplayWindow"; using Fn = Fn_OpenDisplayWindow; };
    ::System::Void OpenDisplayWindow(::RPG::AvatarSystem::IAvatar* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_OPENDISPLAYWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_OPENDISPLAYWINDOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OpenDisplayWindow_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenDisplayWindow_2 { static constexpr ::std::uintptr_t rva = 0xE706DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenDisplayWindow"; using Fn = Fn_OpenDisplayWindow_2; };
    ::System::Void OpenDisplayWindow_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_OPENDISPLAYWINDOW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLWINDOWSERVICE_OPENDISPLAYWINDOW_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillWindowService) == 0x10, "HimekoNovaSpecialSkillWindowService size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
