#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EJOBDMJKJGE_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF9A90)
#define EJOBDMJKJGE_ONBIND_OFFSET UNITYSDK_OFFSET(0x16EF8BC0)
#define EJOBDMJKJGE_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x16EF9040)
#define EJOBDMJKJGE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16EF92A0)
#define EJOBDMJKJGE_BBFKJMDFGNB_OFFSET UNITYSDK_OFFSET(0x16EF93C0)
#define EJOBDMJKJGE_NGFGKIFCEMB_OFFSET UNITYSDK_OFFSET(0x16EF94E0)
#define EJOBDMJKJGE_AGANFOOPFDD_OFFSET UNITYSDK_OFFSET(0x16EF9750)
#define EJOBDMJKJGE_OFEMKJPLDNN_OFFSET UNITYSDK_OFFSET(0x16EF99E0)
#define EJOBDMJKJGE_GBBODEIFAMF_OFFSET UNITYSDK_OFFSET(0x16EF9800)

namespace offsets {
struct EJOBDMJKJGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75545u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBCDOOEGKKF = 0x68u;
    static constexpr ::std::size_t kField_LKIGACIFAAA = 0x70u;
    static constexpr ::std::size_t kField_MHLINDENENF = 0x78u;
    static constexpr ::std::size_t kField_MDFBLLAGKPF = 0x80u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x88u;
    static constexpr ::std::size_t kField_ACHGKGCEDEH = 0x90u;
    static constexpr ::std::size_t kField_LEEJFLHCOPK = 0x98u;
    static constexpr ::std::size_t kField_HCMEOAMDOJA = 0xA0u;
    static constexpr ::std::size_t kField_OEBHPNCLIAH = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF9A90u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16EF8BC0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x16EF9040u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16EF92A0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_BBFKJMDFGNB = 0x16EF93C0u;
    static constexpr ::std::uintptr_t kRva_NGFGKIFCEMB = 0x16EF94E0u;
    static constexpr ::std::uintptr_t kRva_AGANFOOPFDD = 0x16EF9750u;
    static constexpr ::std::uintptr_t kRva_OFEMKJPLDNN = 0x16EF99E0u;
    static constexpr ::std::uintptr_t kRva_GBBODEIFAMF = 0x16EF9800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOBDMJKJGE_TypeDefinitionIndex = 75545u;
#pragma pack(push, 1)
class EJOBDMJKJGE : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::GridLayoutGroup* MBCDOOEGKKF; // 0x68
    ::RPG::GameCore::GridFightManager* LKIGACIFAAA; // 0x70
    ::RPG::Client::StaticListView* MHLINDENENF; // 0x78
    ::UnityEngine::UI::Button* MDFBLLAGKPF; // 0x80
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x88
    ::UnityEngine::UI::Button* ACHGKGCEDEH; // 0x90
    ::UnityEngine::Animation* LEEJFLHCOPK; // 0x98
    ::Il2CppList<::RPG::GameCore::BattleGridFightAvatarData*>* HCMEOAMDOJA; // 0xA0
    ::System::Boolean OEBHPNCLIAH; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16EF8BC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x16EF9040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16EF92A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BBFKJMDFGNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBFKJMDFGNB { static constexpr ::std::uintptr_t rva = 0x16EF93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFKJMDFGNB"; using Fn = Fn_BBFKJMDFGNB; };
    ::System::Void BBFKJMDFGNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_BBFKJMDFGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_BBFKJMDFGNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGFGKIFCEMB = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGFGKIFCEMB { static constexpr ::std::uintptr_t rva = 0x16EF94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFGKIFCEMB"; using Fn = Fn_NGFGKIFCEMB; };
    ::RPG::Client::StaticListViewItem* NGFGKIFCEMB(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_NGFGKIFCEMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_NGFGKIFCEMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AGANFOOPFDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AGANFOOPFDD { static constexpr ::std::uintptr_t rva = 0x16EF9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGANFOOPFDD"; using Fn = Fn_AGANFOOPFDD; };
    ::System::Void AGANFOOPFDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_AGANFOOPFDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_AGANFOOPFDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFEMKJPLDNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFEMKJPLDNN { static constexpr ::std::uintptr_t rva = 0x16EF99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFEMKJPLDNN"; using Fn = Fn_OFEMKJPLDNN; };
    ::System::Void OFEMKJPLDNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_OFEMKJPLDNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_OFEMKJPLDNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBBODEIFAMF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GBBODEIFAMF { static constexpr ::std::uintptr_t rva = 0x16EF9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBBODEIFAMF"; using Fn = Fn_GBBODEIFAMF; };
    ::System::Void GBBODEIFAMF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOBDMJKJGE_GBBODEIFAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOBDMJKJGE_GBBODEIFAMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOBDMJKJGE) == 0xB0, "EJOBDMJKJGE size mismatch");
static_assert(offsetof(EJOBDMJKJGE, MBCDOOEGKKF) == 0x68, "EJOBDMJKJGE.MBCDOOEGKKF offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, LKIGACIFAAA) == 0x70, "EJOBDMJKJGE.LKIGACIFAAA offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, MHLINDENENF) == 0x78, "EJOBDMJKJGE.MHLINDENENF offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, MDFBLLAGKPF) == 0x80, "EJOBDMJKJGE.MDFBLLAGKPF offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, IFKCCHIFMOC) == 0x88, "EJOBDMJKJGE.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, ACHGKGCEDEH) == 0x90, "EJOBDMJKJGE.ACHGKGCEDEH offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, LEEJFLHCOPK) == 0x98, "EJOBDMJKJGE.LEEJFLHCOPK offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, HCMEOAMDOJA) == 0xA0, "EJOBDMJKJGE.HCMEOAMDOJA offset mismatch");
static_assert(offsetof(EJOBDMJKJGE, OEBHPNCLIAH) == 0xA8, "EJOBDMJKJGE.OEBHPNCLIAH offset mismatch");
UNITYSDK_DIAG_POP
