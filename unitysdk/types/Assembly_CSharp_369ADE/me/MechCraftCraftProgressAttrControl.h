#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3FCB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_GET_PIECEGETTER_OFFSET UNITYSDK_OFFSET(0xEA3DEA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_SET_PIECEGETTER_OFFSET UNITYSDK_OFFSET(0xEA3DEB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA3DEC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA3DF00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA3E3F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEA3E480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA3E1B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA3DF80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA3E540)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_NDKMDDBDGLD_OFFSET UNITYSDK_OFFSET(0xEA3E9C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_NMKAJEBGKCF_OFFSET UNITYSDK_OFFSET(0xEA3EA70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_ACLFEIIPBHM_OFFSET UNITYSDK_OFFSET(0xEA3EB20)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84598u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PieceGetter_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x20u;
    static constexpr ::std::size_t kField_m_Binder = 0x28u;
    static constexpr ::std::size_t kField_m_ClipReaching = 0x30u;
    static constexpr ::std::size_t kField_m_ClipReached = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3FCB0u;
    static constexpr ::std::uintptr_t kRva_get_PieceGetter = 0xEA3DEA0u;
    static constexpr ::std::uintptr_t kRva_set_PieceGetter = 0xEA3DEB0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA3DEC0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA3DF00u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA3E3F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEA3E480u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA3E1B0u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA3DF80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA3E540u;
    static constexpr ::std::uintptr_t kRva_NDKMDDBDGLD = 0xEA3E9C0u;
    static constexpr ::std::uintptr_t kRva_NMKAJEBGKCF = 0xEA3EA70u;
    static constexpr ::std::uintptr_t kRva_ACLFEIIPBHM = 0xEA3EB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrControl_TypeDefinitionIndex = 84598u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0;
    ::Il2CppObject* m_PieceGetter_k_u_BackingField; // 0x18
    ::DBIAFBMMBBA* LFGMLJCCPCH; // 0x20
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrControlBinder* m_Binder; // 0x28
    ::UnityEngine::AnimationClip* m_ClipReaching; // 0x30
    ::UnityEngine::AnimationClip* m_ClipReached; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PieceGetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceGetter { static constexpr ::std::uintptr_t rva = 0xEA3DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceGetter"; using Fn = Fn_get_PieceGetter; };
    ::Il2CppObject* get_PieceGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_GET_PIECEGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_GET_PIECEGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PieceGetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PieceGetter { static constexpr ::std::uintptr_t rva = 0xEA3DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PieceGetter"; using Fn = Fn_set_PieceGetter; };
    ::System::Void set_PieceGetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_SET_PIECEGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_SET_PIECEGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::DBIAFBMMBBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA3DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::DBIAFBMMBBA* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBIAFBMMBBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA3DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::DBIAFBMMBBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA3E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEA3E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA3E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::DBIAFBMMBBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA3DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::DBIAFBMMBBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA3E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::DBIAFBMMBBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDKMDDBDGLD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NDKMDDBDGLD { static constexpr ::std::uintptr_t rva = 0xEA3E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKMDDBDGLD"; using Fn = Fn_NDKMDDBDGLD; };
    ::System::Single NDKMDDBDGLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_NDKMDDBDGLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_NDKMDDBDGLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMKAJEBGKCF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NMKAJEBGKCF { static constexpr ::std::uintptr_t rva = 0xEA3EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMKAJEBGKCF"; using Fn = Fn_NMKAJEBGKCF; };
    ::System::Single NMKAJEBGKCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_NMKAJEBGKCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_NMKAJEBGKCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACLFEIIPBHM = ::System::Action* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_ACLFEIIPBHM { static constexpr ::std::uintptr_t rva = 0xEA3EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLFEIIPBHM"; using Fn = Fn_ACLFEIIPBHM; };
    ::System::Action* ACLFEIIPBHM(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::IAJGGEMFOMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_ACLFEIIPBHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_ACLFEIIPBHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrControl) == 0x40, "MechCraftCraftProgressAttrControl size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrControl, m_PieceGetter_k_u_BackingField) == 0x18, "MechCraftCraftProgressAttrControl.m_PieceGetter_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrControl, LFGMLJCCPCH) == 0x20, "MechCraftCraftProgressAttrControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrControl, m_Binder) == 0x28, "MechCraftCraftProgressAttrControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrControl, m_ClipReaching) == 0x30, "MechCraftCraftProgressAttrControl.m_ClipReaching offset mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrControl, m_ClipReached) == 0x38, "MechCraftCraftProgressAttrControl.m_ClipReached offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
