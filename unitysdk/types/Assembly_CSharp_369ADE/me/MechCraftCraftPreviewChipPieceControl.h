#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3DE40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_GET_GRID_OFFSET UNITYSDK_OFFSET(0xEA3CB50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_SET_GRID_OFFSET UNITYSDK_OFFSET(0xEA3CB60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA3CB70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA29BB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA3CD50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA3CBB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA3CEF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_PPMANMBLCML_OFFSET UNITYSDK_OFFSET(0xEA3CF90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_NAAJJCKMDGM_OFFSET UNITYSDK_OFFSET(0xEA3D310)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_OGFIKLNOPLD_OFFSET UNITYSDK_OFFSET(0xEA3DCB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_ECLLFFAGECE_OFFSET UNITYSDK_OFFSET(0xEA3DDC0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftPreviewChipPieceControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84582u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Grid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3DE40u;
    static constexpr ::std::uintptr_t kRva_get_Grid = 0xEA3CB50u;
    static constexpr ::std::uintptr_t kRva_set_Grid = 0xEA3CB60u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA3CB70u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA29BB0u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA3CD50u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA3CBB0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA3CEF0u;
    static constexpr ::std::uintptr_t kRva_PPMANMBLCML = 0xEA3CF90u;
    static constexpr ::std::uintptr_t kRva_NAAJJCKMDGM = 0xEA3D310u;
    static constexpr ::std::uintptr_t kRva_OGFIKLNOPLD = 0xEA3DCB0u;
    static constexpr ::std::uintptr_t kRva_ECLLFFAGECE = 0xEA3DDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftPreviewChipPieceControl_TypeDefinitionIndex = 84582u;
#pragma pack(push, 1)
class MechCraftCraftPreviewChipPieceControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_O = ::RPG::Client::MechCraft::View::MechCraftCraftPreviewChipPieceControl__u_u_O;
    ::AKPHPMPKCHB* m_Grid_k_u_BackingField; // 0x18
    ::FAILCGLDICF* LFGMLJCCPCH; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftCraftPreviewChipPieceControlBinder* m_Binder; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Grid = ::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grid { static constexpr ::std::uintptr_t rva = 0xEA3CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grid"; using Fn = Fn_get_Grid; };
    ::AKPHPMPKCHB* get_Grid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_GET_GRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_GET_GRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Grid = ::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*);
    struct Hook_set_Grid { static constexpr ::std::uintptr_t rva = 0xEA3CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Grid"; using Fn = Fn_set_Grid; };
    ::System::Void set_Grid(::AKPHPMPKCHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_SET_GRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_SET_GRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::FAILCGLDICF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA3CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FAILCGLDICF* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FAILCGLDICF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA29BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FAILCGLDICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA3CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::FAILCGLDICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA3CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::FAILCGLDICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA3CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FAILCGLDICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPMANMBLCML = ::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_PPMANMBLCML { static constexpr ::std::uintptr_t rva = 0xEA3CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPMANMBLCML"; using Fn = Fn_PPMANMBLCML; };
    ::System::Void PPMANMBLCML(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_PPMANMBLCML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_PPMANMBLCML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAAJJCKMDGM = ::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*);
    struct Hook_NAAJJCKMDGM { static constexpr ::std::uintptr_t rva = 0xEA3D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAJJCKMDGM"; using Fn = Fn_NAAJJCKMDGM; };
    ::System::Void NAAJJCKMDGM(::FAILCGLDICF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_NAAJJCKMDGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAILCGLDICF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_NAAJJCKMDGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGFIKLNOPLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGFIKLNOPLD { static constexpr ::std::uintptr_t rva = 0xEA3DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFIKLNOPLD"; using Fn = Fn_OGFIKLNOPLD; };
    ::System::Void OGFIKLNOPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_OGFIKLNOPLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_OGFIKLNOPLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECLLFFAGECE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECLLFFAGECE { static constexpr ::std::uintptr_t rva = 0xEA3DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLLFFAGECE"; using Fn = Fn_ECLLFFAGECE; };
    ::System::Void ECLLFFAGECE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_ECLLFFAGECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPREVIEWCHIPPIECECONTROL_ECLLFFAGECE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftPreviewChipPieceControl) == 0x30, "MechCraftCraftPreviewChipPieceControl size mismatch");
static_assert(offsetof(MechCraftCraftPreviewChipPieceControl, m_Grid_k_u_BackingField) == 0x18, "MechCraftCraftPreviewChipPieceControl.m_Grid_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftPreviewChipPieceControl, LFGMLJCCPCH) == 0x20, "MechCraftCraftPreviewChipPieceControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftPreviewChipPieceControl, m_Binder) == 0x28, "MechCraftCraftPreviewChipPieceControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
