#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define JHCGMFOMNPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC0AF4E0)
#define JHCGMFOMNPB_ONBIND_OFFSET UNITYSDK_OFFSET(0xC0AE620)
#define JHCGMFOMNPB_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xC0AE830)
#define JHCGMFOMNPB_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xC0AE840)
#define JHCGMFOMNPB_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xC0AE850)
#define JHCGMFOMNPB_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0xC0AE890)
#define JHCGMFOMNPB_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xC0AE900)
#define JHCGMFOMNPB_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xC0AEA10)
#define JHCGMFOMNPB_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC0AEB20)
#define JHCGMFOMNPB_EOJGPIGKDMD_OFFSET UNITYSDK_OFFSET(0xC0AEDF0)
#define JHCGMFOMNPB_DGJJODIBDGN_OFFSET UNITYSDK_OFFSET(0xC0AED50)
#define JHCGMFOMNPB_IGNCDMJGODK_OFFSET UNITYSDK_OFFSET(0xC0AECC0)
#define JHCGMFOMNPB_LGEOMHEHPIA_OFFSET UNITYSDK_OFFSET(0xC0AEF50)
#define JHCGMFOMNPB_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0xC0AEFE0)
#define JHCGMFOMNPB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC0AF0A0)
#define JHCGMFOMNPB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC0AF2E0)

namespace offsets {
struct JHCGMFOMNPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74763u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLGECNINILD = 0x68u;
    static constexpr ::std::size_t kField_KIHEGPGEBDI = 0x70u;
    static constexpr ::std::size_t kField_MMOFGJMGMEM = 0x78u;
    static constexpr ::std::size_t kField_ABKODHGNKAA = 0x80u;
    static constexpr ::std::size_t kField_ACKKKDFMIJA = 0x88u;
    static constexpr ::std::size_t kField_IMPLMKBEFFE = 0x90u;
    static constexpr ::std::size_t kField_KKPEIMJKION = 0x94u;
    static constexpr ::std::size_t kField_COCJDAKNIAP = 0x98u;
    static constexpr ::std::size_t kField_PPIPLNPPEHF = 0x9Cu;
    static constexpr ::std::size_t kField_KAECGFMHLFB = 0x9Du;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x9Eu;
    static constexpr ::std::size_t kField_GCDPLINDCNI = 0xA0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xA4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0AF4E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC0AE620u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xC0AE830u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xC0AE840u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xC0AE850u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0xC0AE890u;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xC0AE900u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0xC0AEA10u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC0AEB20u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_EOJGPIGKDMD = 0xC0AEDF0u;
    static constexpr ::std::uintptr_t kRva_DGJJODIBDGN = 0xC0AED50u;
    static constexpr ::std::uintptr_t kRva_IGNCDMJGODK = 0xC0AECC0u;
    static constexpr ::std::uintptr_t kRva_LGEOMHEHPIA = 0xC0AEF50u;
    static constexpr ::std::uintptr_t kRva_LJDOJCKMMDD = 0xC0AEFE0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC0AF0A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC0AF2E0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHCGMFOMNPB_TypeDefinitionIndex = 74763u;
#pragma pack(push, 1)
class JHCGMFOMNPB : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Text* BLGECNINILD; // 0x68
    ::FIIFBBCPKAL* KIHEGPGEBDI; // 0x70
    ::KJICHABELAK* MMOFGJMGMEM; // 0x78
    ::RPG::Client::AnimatorButton* ABKODHGNKAA; // 0x80
    ::UnityEngine::Animation* ACKKKDFMIJA; // 0x88
    ::System::UInt32 IMPLMKBEFFE; // 0x90
    ::System::Single KKPEIMJKION; // 0x94
    ::System::Single COCJDAKNIAP; // 0x98
    ::System::Boolean PPIPLNPPEHF; // 0x9C
    ::System::Boolean KAECGFMHLFB; // 0x9D
    ::System::Boolean AKBPNMEFGAO; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::System::Int32 GCDPLINDCNI; // 0xA0
    ::System::Int32 m_Index_k_u_BackingField; // 0xA4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0AF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC0AE620u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xC0AE830u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xC0AE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xC0AE850u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0xC0AE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xC0AE900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0xC0AEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC0AEB20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_EOJGPIGKDMD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOJGPIGKDMD { static constexpr ::std::uintptr_t rva = 0xC0AEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJGPIGKDMD"; using Fn = Fn_EOJGPIGKDMD; };
    ::System::Void EOJGPIGKDMD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_EOJGPIGKDMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_EOJGPIGKDMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGJJODIBDGN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DGJJODIBDGN { static constexpr ::std::uintptr_t rva = 0xC0AED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJJODIBDGN"; using Fn = Fn_DGJJODIBDGN; };
    ::System::Void DGJJODIBDGN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_DGJJODIBDGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_DGJJODIBDGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGNCDMJGODK = ::FIIFBBCPKAL* (*)(::RPG::Client::BattleCollegeAimData*, const ::MethodInfo*);
    struct Hook_IGNCDMJGODK { static constexpr ::std::uintptr_t rva = 0xC0AECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGNCDMJGODK"; using Fn = Fn_IGNCDMJGODK; };
    static ::FIIFBBCPKAL* IGNCDMJGODK(::RPG::Client::BattleCollegeAimData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_IGNCDMJGODK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIIFBBCPKAL* (*)(::RPG::Client::BattleCollegeAimData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_IGNCDMJGODK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LGEOMHEHPIA = ::RPG::Client::BattleCollegeModule* (*)(void*, const ::MethodInfo*);
    struct Hook_LGEOMHEHPIA { static constexpr ::std::uintptr_t rva = 0xC0AEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGEOMHEHPIA"; using Fn = Fn_LGEOMHEHPIA; };
    ::RPG::Client::BattleCollegeModule* LGEOMHEHPIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_LGEOMHEHPIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleCollegeModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_LGEOMHEHPIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDOJCKMMDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJDOJCKMMDD { static constexpr ::std::uintptr_t rva = 0xC0AEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDOJCKMMDD"; using Fn = Fn_LJDOJCKMMDD; };
    ::System::Void LJDOJCKMMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_LJDOJCKMMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_LJDOJCKMMDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC0AF0A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC0AF2E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHCGMFOMNPB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHCGMFOMNPB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHCGMFOMNPB) == 0xA8, "JHCGMFOMNPB size mismatch");
static_assert(offsetof(JHCGMFOMNPB, BLGECNINILD) == 0x68, "JHCGMFOMNPB.BLGECNINILD offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, KIHEGPGEBDI) == 0x70, "JHCGMFOMNPB.KIHEGPGEBDI offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, MMOFGJMGMEM) == 0x78, "JHCGMFOMNPB.MMOFGJMGMEM offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, ABKODHGNKAA) == 0x80, "JHCGMFOMNPB.ABKODHGNKAA offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, ACKKKDFMIJA) == 0x88, "JHCGMFOMNPB.ACKKKDFMIJA offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, IMPLMKBEFFE) == 0x90, "JHCGMFOMNPB.IMPLMKBEFFE offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, KKPEIMJKION) == 0x94, "JHCGMFOMNPB.KKPEIMJKION offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, COCJDAKNIAP) == 0x98, "JHCGMFOMNPB.COCJDAKNIAP offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, PPIPLNPPEHF) == 0x9C, "JHCGMFOMNPB.PPIPLNPPEHF offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, KAECGFMHLFB) == 0x9D, "JHCGMFOMNPB.KAECGFMHLFB offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, AKBPNMEFGAO) == 0x9E, "JHCGMFOMNPB.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, GCDPLINDCNI) == 0xA0, "JHCGMFOMNPB.GCDPLINDCNI offset mismatch");
static_assert(offsetof(JHCGMFOMNPB, m_Index_k_u_BackingField) == 0xA4, "JHCGMFOMNPB.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
