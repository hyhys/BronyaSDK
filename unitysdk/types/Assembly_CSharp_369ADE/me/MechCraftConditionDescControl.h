#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA0A4B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA0A400)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA0A440)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftConditionDescControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Text = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA0A4B0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA0A400u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA0A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftConditionDescControl_TypeDefinitionIndex = 84501u;
#pragma pack(push, 1)
class MechCraftConditionDescControl : public ::UnityEngine::MonoBehaviour {
public:
    ::ALAOCJKOBCN* LFGMLJCCPCH; // 0x18
    ::RPG::Client::LocalizedText* m_Text; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA0A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA0A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::ALAOCJKOBCN* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA0A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::ALAOCJKOBCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCONDITIONDESCCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftConditionDescControl) == 0x28, "MechCraftConditionDescControl size mismatch");
static_assert(offsetof(MechCraftConditionDescControl, LFGMLJCCPCH) == 0x18, "MechCraftConditionDescControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftConditionDescControl, m_Text) == 0x20, "MechCraftConditionDescControl.m_Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
