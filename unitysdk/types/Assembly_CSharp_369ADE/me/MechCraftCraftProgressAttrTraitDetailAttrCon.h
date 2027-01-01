#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA40EF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA40890)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA408D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA40930)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTraitDetailAttrControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84607u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA40EF0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA40890u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA408D0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA40930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTraitDetailAttrControl_TypeDefinitionIndex = 84607u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTraitDetailAttrControl : public ::UnityEngine::MonoBehaviour {
public:
    ::OJOHBFMIDJD__BHAJDIKGMNN* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTraitDetailAttrControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA40EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::OJOHBFMIDJD__BHAJDIKGMNN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA40890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::OJOHBFMIDJD__BHAJDIKGMNN* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJOHBFMIDJD__BHAJDIKGMNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::OJOHBFMIDJD__BHAJDIKGMNN*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA408D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::OJOHBFMIDJD__BHAJDIKGMNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD__BHAJDIKGMNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::OJOHBFMIDJD__BHAJDIKGMNN*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA40930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::OJOHBFMIDJD__BHAJDIKGMNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOHBFMIDJD__BHAJDIKGMNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILATTRCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTraitDetailAttrControl) == 0x28, "MechCraftCraftProgressAttrTraitDetailAttrControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTraitDetailAttrControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftProgressAttrTraitDetailAttrControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTraitDetailAttrControl, m_Binder) == 0x20, "MechCraftCraftProgressAttrTraitDetailAttrControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
