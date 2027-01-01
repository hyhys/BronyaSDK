#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB7E40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAB7BB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAB6ED0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEAB7BF0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftWorkshopStarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84765u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_StateActive = 0x28u;
    static constexpr ::std::size_t kField_m_StateUnactive = 0x30u;
    static constexpr ::std::size_t kField_m_StateSwitchActive = 0x38u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB7E40u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEAB7BB0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEAB6ED0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEAB7BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftWorkshopStarControl_TypeDefinitionIndex = 84765u;
#pragma pack(push, 1)
class MechCraftWorkshopStarControl : public ::UnityEngine::MonoBehaviour {
public:
    ::OCBJLBIEFJN* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftWorkshopStarControlBinder* m_Binder; // 0x20
    ::System::String* m_StateActive; // 0x28
    ::System::String* m_StateUnactive; // 0x30
    ::System::String* m_StateSwitchActive; // 0x38
    ::std::uint8_t FMNEEONAMNO[0x2]; // 0x40 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::OCBJLBIEFJN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEAB7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::OCBJLBIEFJN* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCBJLBIEFJN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::OCBJLBIEFJN*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEAB6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::OCBJLBIEFJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCBJLBIEFJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::OCBJLBIEFJN*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEAB7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::OCBJLBIEFJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCBJLBIEFJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPSTARCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftWorkshopStarControl) == 0x48, "MechCraftWorkshopStarControl size mismatch");
static_assert(offsetof(MechCraftWorkshopStarControl, LFGMLJCCPCH) == 0x18, "MechCraftWorkshopStarControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftWorkshopStarControl, m_Binder) == 0x20, "MechCraftWorkshopStarControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftWorkshopStarControl, m_StateActive) == 0x28, "MechCraftWorkshopStarControl.m_StateActive offset mismatch");
static_assert(offsetof(MechCraftWorkshopStarControl, m_StateUnactive) == 0x30, "MechCraftWorkshopStarControl.m_StateUnactive offset mismatch");
static_assert(offsetof(MechCraftWorkshopStarControl, m_StateSwitchActive) == 0x38, "MechCraftWorkshopStarControl.m_StateSwitchActive offset mismatch");
static_assert(offsetof(MechCraftWorkshopStarControl, FMNEEONAMNO) == 0x40, "MechCraftWorkshopStarControl.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
