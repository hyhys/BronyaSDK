#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define GJFKCILFLKP_CTOR_OFFSET UNITYSDK_OFFSET(0x174FB460)
#define GJFKCILFLKP_ONBIND_OFFSET UNITYSDK_OFFSET(0x174FA580)
#define GJFKCILFLKP_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x174FA750)
#define GJFKCILFLKP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x174FA870)
#define GJFKCILFLKP_ONTICK_OFFSET UNITYSDK_OFFSET(0x174FAAD0)
#define GJFKCILFLKP_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0x174FAC00)
#define GJFKCILFLKP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x174FAC60)
#define GJFKCILFLKP_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0x174FAD20)
#define GJFKCILFLKP_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0x174FADB0)
#define GJFKCILFLKP_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0x174FB030)
#define GJFKCILFLKP_AHGNKLBHFGK_OFFSET UNITYSDK_OFFSET(0x174FB120)
#define GJFKCILFLKP_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0x174FB1B0)
#define GJFKCILFLKP_GHDJIGFHAGK_OFFSET UNITYSDK_OFFSET(0x174FB260)
#define GJFKCILFLKP_MBMEKCOIPOI_OFFSET UNITYSDK_OFFSET(0x174FAB30)
#define GJFKCILFLKP_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0x174FB420)

namespace offsets {
struct GJFKCILFLKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74850u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOBLIBIFBBK = 0x68u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x70u;
    static constexpr ::std::size_t kField_OHACPLHFMLK = 0x78u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x80u;
    static constexpr ::std::size_t kField_OOBBOFLHLDH = 0x88u;
    static constexpr ::std::size_t kField_GPBIMKJCJEG = 0x90u;
    static constexpr ::std::size_t kField_DDBFHLLLICJ = 0x98u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0xA0u;
    static constexpr ::std::size_t kField_FGFLMPNLGPF = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174FB460u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x174FA580u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x174FA750u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x174FA870u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x174FAAD0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_JIABCJLODJI = 0x174FAC00u;
    static constexpr int kSlot_JIABCJLODJI = 15;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x174FAC60u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_KGDIPFNECJH = 0x174FAD20u;
    static constexpr ::std::uintptr_t kRva_ACAOANMOOJI = 0x174FADB0u;
    static constexpr ::std::uintptr_t kRva_EDFDIAKEGIK = 0x174FB030u;
    static constexpr ::std::uintptr_t kRva_AHGNKLBHFGK = 0x174FB120u;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0x174FB1B0u;
    static constexpr ::std::uintptr_t kRva_GHDJIGFHAGK = 0x174FB260u;
    static constexpr ::std::uintptr_t kRva_MBMEKCOIPOI = 0x174FAB30u;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0x174FB420u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJFKCILFLKP_TypeDefinitionIndex = 74850u;
#pragma pack(push, 1)
class GJFKCILFLKP : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::EventManager* DOBLIBIFBBK; // 0x68
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x70
    ::RPG::GameCore::TeamDataComponent* OHACPLHFMLK; // 0x78
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x80
    ::RPG::Client::MonoInControlTip* OOBBOFLHLDH; // 0x88
    ::KGDBHKBCNGJ* GPBIMKJCJEG; // 0x90
    ::RPG::GameCore::TeamDataComponent* DDBFHLLLICJ; // 0x98
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0xA0
    ::System::Boolean FGFLMPNLGPF; // 0xA8
    ::std::uint8_t _tail_pad_0xA9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174FB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x174FA580u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x174FA750u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x174FA870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x174FAAD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_JIABCJLODJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JIABCJLODJI { static constexpr ::std::uintptr_t rva = 0x174FAC00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "JIABCJLODJI"; using Fn = Fn_JIABCJLODJI; };
    ::System::Void JIABCJLODJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_JIABCJLODJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_JIABCJLODJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JIABCJLODJI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x174FAC60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KGDIPFNECJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGDIPFNECJH { static constexpr ::std::uintptr_t rva = 0x174FAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDIPFNECJH"; using Fn = Fn_KGDIPFNECJH; };
    ::System::Void KGDIPFNECJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_KGDIPFNECJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_KGDIPFNECJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACAOANMOOJI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACAOANMOOJI { static constexpr ::std::uintptr_t rva = 0x174FADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAOANMOOJI"; using Fn = Fn_ACAOANMOOJI; };
    ::System::Void ACAOANMOOJI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_ACAOANMOOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_ACAOANMOOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDFDIAKEGIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDFDIAKEGIK { static constexpr ::std::uintptr_t rva = 0x174FB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFDIAKEGIK"; using Fn = Fn_EDFDIAKEGIK; };
    ::System::Void EDFDIAKEGIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_EDFDIAKEGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_EDFDIAKEGIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHGNKLBHFGK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHGNKLBHFGK { static constexpr ::std::uintptr_t rva = 0x174FB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGNKLBHFGK"; using Fn = Fn_AHGNKLBHFGK; };
    ::System::Void AHGNKLBHFGK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_AHGNKLBHFGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_AHGNKLBHFGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0x174FB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDJIGFHAGK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHDJIGFHAGK { static constexpr ::std::uintptr_t rva = 0x174FB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDJIGFHAGK"; using Fn = Fn_GHDJIGFHAGK; };
    ::System::Void GHDJIGFHAGK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_GHDJIGFHAGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_GHDJIGFHAGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBMEKCOIPOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBMEKCOIPOI { static constexpr ::std::uintptr_t rva = 0x174FAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMEKCOIPOI"; using Fn = Fn_MBMEKCOIPOI; };
    ::System::Void MBMEKCOIPOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_MBMEKCOIPOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_MBMEKCOIPOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0x174FB420u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJFKCILFLKP_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJFKCILFLKP_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJFKCILFLKP) == 0xB0, "GJFKCILFLKP size mismatch");
static_assert(offsetof(GJFKCILFLKP, DOBLIBIFBBK) == 0x68, "GJFKCILFLKP.DOBLIBIFBBK offset mismatch");
static_assert(offsetof(GJFKCILFLKP, JPHOOFFIAAH) == 0x70, "GJFKCILFLKP.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(GJFKCILFLKP, OHACPLHFMLK) == 0x78, "GJFKCILFLKP.OHACPLHFMLK offset mismatch");
static_assert(offsetof(GJFKCILFLKP, KJIOINOOIHP) == 0x80, "GJFKCILFLKP.KJIOINOOIHP offset mismatch");
static_assert(offsetof(GJFKCILFLKP, OOBBOFLHLDH) == 0x88, "GJFKCILFLKP.OOBBOFLHLDH offset mismatch");
static_assert(offsetof(GJFKCILFLKP, GPBIMKJCJEG) == 0x90, "GJFKCILFLKP.GPBIMKJCJEG offset mismatch");
static_assert(offsetof(GJFKCILFLKP, DDBFHLLLICJ) == 0x98, "GJFKCILFLKP.DDBFHLLLICJ offset mismatch");
static_assert(offsetof(GJFKCILFLKP, IFKCCHIFMOC) == 0xA0, "GJFKCILFLKP.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(GJFKCILFLKP, FGFLMPNLGPF) == 0xA8, "GJFKCILFLKP.FGFLMPNLGPF offset mismatch");
UNITYSDK_DIAG_POP
