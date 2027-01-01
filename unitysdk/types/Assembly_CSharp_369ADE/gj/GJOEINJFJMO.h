#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define GJOEINJFJMO_CTOR_OFFSET UNITYSDK_OFFSET(0x17512470)
#define GJOEINJFJMO_ONBIND_OFFSET UNITYSDK_OFFSET(0x17511890)
#define GJOEINJFJMO_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x17511BF0)
#define GJOEINJFJMO_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x17511C70)
#define GJOEINJFJMO_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x17511D30)
#define GJOEINJFJMO_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x17511FE0)
#define GJOEINJFJMO_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x17511F70)
#define GJOEINJFJMO_BFEBJGOFFHH_OFFSET UNITYSDK_OFFSET(0x17512040)
#define GJOEINJFJMO_PKKLNCNMNIH_OFFSET UNITYSDK_OFFSET(0x17512150)
#define GJOEINJFJMO_OFPDAFCJKEC_OFFSET UNITYSDK_OFFSET(0x175122B0)
#define GJOEINJFJMO_IJGLDFFKGHI_OFFSET UNITYSDK_OFFSET(0x17512410)

namespace offsets {
struct GJOEINJFJMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75652u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPODAOJOJMN = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_CHBLDOPEEBE = 0x78u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x80u;
    static constexpr ::std::size_t kField_HPMCPFLHFPO = 0x88u;
    static constexpr ::std::size_t kField_DMCFNALLLMO = 0x90u;
    static constexpr ::std::size_t kField_FCDGNGBHHJD = 0x98u;
    static constexpr ::std::size_t kField_FDBAPJJPMMG = 0xA0u;
    static constexpr ::std::size_t kField_KMIJLOANOJD = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17512470u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x17511890u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x17511BF0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x17511C70u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x17511D30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x17511FE0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x17511F70u;
    static constexpr ::std::uintptr_t kRva_BFEBJGOFFHH = 0x17512040u;
    static constexpr ::std::uintptr_t kRva_PKKLNCNMNIH = 0x17512150u;
    static constexpr ::std::uintptr_t kRva_OFPDAFCJKEC = 0x175122B0u;
    static constexpr ::std::uintptr_t kRva_IJGLDFFKGHI = 0x17512410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJOEINJFJMO_TypeDefinitionIndex = 75652u;
#pragma pack(push, 1)
class GJOEINJFJMO : public ::FMPCODLIOLG {
public:
    ::RPG::Client::MonoInControlButton* HPODAOJOJMN; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::RPG::Client::AnimatorButton* CHBLDOPEEBE; // 0x78
    ::RPG::GameCore::AvatarDemoConfigRow* IBPBJBOKKMF; // 0x80
    ::RPG::Client::AnimatorButton* HPMCPFLHFPO; // 0x88
    ::RPG::Client::LocalizedText* DMCFNALLLMO; // 0x90
    ::UnityEngine::Coroutine* FCDGNGBHHJD; // 0x98
    ::RPG::Client::MonoInControlButton* FDBAPJJPMMG; // 0xA0
    ::System::Boolean KMIJLOANOJD; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17512470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x17511890u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x17511BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x17511C70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x17511D30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x17511FE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x17511F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFEBJGOFFHH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BFEBJGOFFHH { static constexpr ::std::uintptr_t rva = 0x17512040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEBJGOFFHH"; using Fn = Fn_BFEBJGOFFHH; };
    ::System::Void BFEBJGOFFHH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_BFEBJGOFFHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_BFEBJGOFFHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKKLNCNMNIH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKKLNCNMNIH { static constexpr ::std::uintptr_t rva = 0x17512150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKKLNCNMNIH"; using Fn = Fn_PKKLNCNMNIH; };
    ::System::Void PKKLNCNMNIH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_PKKLNCNMNIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_PKKLNCNMNIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFPDAFCJKEC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFPDAFCJKEC { static constexpr ::std::uintptr_t rva = 0x175122B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPDAFCJKEC"; using Fn = Fn_OFPDAFCJKEC; };
    ::System::Void OFPDAFCJKEC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_OFPDAFCJKEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_OFPDAFCJKEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJGLDFFKGHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJGLDFFKGHI { static constexpr ::std::uintptr_t rva = 0x17512410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJGLDFFKGHI"; using Fn = Fn_IJGLDFFKGHI; };
    ::System::Void IJGLDFFKGHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOEINJFJMO_IJGLDFFKGHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOEINJFJMO_IJGLDFFKGHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJOEINJFJMO) == 0xB0, "GJOEINJFJMO size mismatch");
static_assert(offsetof(GJOEINJFJMO, HPODAOJOJMN) == 0x68, "GJOEINJFJMO.HPODAOJOJMN offset mismatch");
static_assert(offsetof(GJOEINJFJMO, JPHOOFFIAAH) == 0x70, "GJOEINJFJMO.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(GJOEINJFJMO, CHBLDOPEEBE) == 0x78, "GJOEINJFJMO.CHBLDOPEEBE offset mismatch");
static_assert(offsetof(GJOEINJFJMO, IBPBJBOKKMF) == 0x80, "GJOEINJFJMO.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(GJOEINJFJMO, HPMCPFLHFPO) == 0x88, "GJOEINJFJMO.HPMCPFLHFPO offset mismatch");
static_assert(offsetof(GJOEINJFJMO, DMCFNALLLMO) == 0x90, "GJOEINJFJMO.DMCFNALLLMO offset mismatch");
static_assert(offsetof(GJOEINJFJMO, FCDGNGBHHJD) == 0x98, "GJOEINJFJMO.FCDGNGBHHJD offset mismatch");
static_assert(offsetof(GJOEINJFJMO, FDBAPJJPMMG) == 0xA0, "GJOEINJFJMO.FDBAPJJPMMG offset mismatch");
static_assert(offsetof(GJOEINJFJMO, KMIJLOANOJD) == 0xA8, "GJOEINJFJMO.KMIJLOANOJD offset mismatch");
UNITYSDK_DIAG_POP
