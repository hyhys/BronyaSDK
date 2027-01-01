#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA0CC90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA0BEC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA0BF00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_GETGRID_OFFSET UNITYSDK_OFFSET(0xEA0C0F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_FORCECLOSECELLVFX_OFFSET UNITYSDK_OFFSET(0xEA0C280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA0BF60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_MMMFCGICCDD_OFFSET UNITYSDK_OFFSET(0xEA0C9B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84529u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA0CC90u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA0BEC0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA0BF00u;
    static constexpr ::std::uintptr_t kRva_GetGrid = 0xEA0C0F0u;
    static constexpr ::std::uintptr_t kRva_ForceCloseCellVfx = 0xEA0C280u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA0BF60u;
    static constexpr ::std::uintptr_t kRva_MMMFCGICCDD = 0xEA0C9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardControl_TypeDefinitionIndex = 84529u;
#pragma pack(push, 1)
class MechCraftCraftBoardControl : public ::UnityEngine::MonoBehaviour {
public:
    ::HFBEJKNDLJF* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCraftBoardControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA0CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::HFBEJKNDLJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA0BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::HFBEJKNDLJF* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFBEJKNDLJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::HFBEJKNDLJF*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA0BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::HFBEJKNDLJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBEJKNDLJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrid = ::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGrid { static constexpr ::std::uintptr_t rva = 0xEA0C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrid"; using Fn = Fn_GetGrid; };
    ::AKPHPMPKCHB* GetGrid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_GETGRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_GETGRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceCloseCellVfx = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceCloseCellVfx { static constexpr ::std::uintptr_t rva = 0xEA0C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceCloseCellVfx"; using Fn = Fn_ForceCloseCellVfx; };
    ::System::Void ForceCloseCellVfx(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_FORCECLOSECELLVFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_FORCECLOSECELLVFX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::HFBEJKNDLJF*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA0BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::HFBEJKNDLJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFBEJKNDLJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMMFCGICCDD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MMMFCGICCDD { static constexpr ::std::uintptr_t rva = 0xEA0C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMFCGICCDD"; using Fn = Fn_MMMFCGICCDD; };
    ::System::Void MMMFCGICCDD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_MMMFCGICCDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDCONTROL_MMMFCGICCDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardControl) == 0x28, "MechCraftCraftBoardControl size mismatch");
static_assert(offsetof(MechCraftCraftBoardControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftBoardControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftBoardControl, m_Binder) == 0x20, "MechCraftCraftBoardControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
