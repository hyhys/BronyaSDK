#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define IHBPHJJBEHE_CTOR_OFFSET UNITYSDK_OFFSET(0xBD822B0)
#define IHBPHJJBEHE_ONBIND_OFFSET UNITYSDK_OFFSET(0xBD81190)
#define IHBPHJJBEHE_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xBD81530)
#define IHBPHJJBEHE_ONTICK_OFFSET UNITYSDK_OFFSET(0xBD816B0)
#define IHBPHJJBEHE_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xBD81840)
#define IHBPHJJBEHE_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xBD81980)
#define IHBPHJJBEHE_IJFAILDIANC_OFFSET UNITYSDK_OFFSET(0xBD81B50)
#define IHBPHJJBEHE_BNGHCKPDHMG_OFFSET UNITYSDK_OFFSET(0xBD81C20)
#define IHBPHJJBEHE_LLFMMFPFAKB_OFFSET UNITYSDK_OFFSET(0xBD81CB0)
#define IHBPHJJBEHE_BMKEIONMBBI_OFFSET UNITYSDK_OFFSET(0xBD81D00)
#define IHBPHJJBEHE_NCEFAJHFKKG_OFFSET UNITYSDK_OFFSET(0xBD81D50)
#define IHBPHJJBEHE_EGIGFIFGFPG_OFFSET UNITYSDK_OFFSET(0xBD819F0)
#define IHBPHJJBEHE_DPDOCIHLBOB_OFFSET UNITYSDK_OFFSET(0xBD81EA0)
#define IHBPHJJBEHE_MBCOPAFBENH_OFFSET UNITYSDK_OFFSET(0xBD81E20)
#define IHBPHJJBEHE_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xBD81F10)
#define IHBPHJJBEHE_BBJKIDBLHKJ_OFFSET UNITYSDK_OFFSET(0xBD81F80)
#define IHBPHJJBEHE_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBD82100)
#define IHBPHJJBEHE_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBD821D0)
#define IHBPHJJBEHE_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xBD82270)

namespace offsets {
struct IHBPHJJBEHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75027u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x68u;
    static constexpr ::std::size_t kField_OOBBOFLHLDH = 0x70u;
    static constexpr ::std::size_t kField_HFKMDPCLJJB = 0x78u;
    static constexpr ::std::size_t kField_AGNIJEOAICD = 0x80u;
    static constexpr ::std::size_t kField_JCMPJLEDFAA = 0x88u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x90u;
    static constexpr ::std::size_t kField_HJJLBHOOCJK = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD822B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBD81190u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xBD81530u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xBD816B0u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xBD81840u;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xBD81980u;
    static constexpr ::std::uintptr_t kRva_IJFAILDIANC = 0xBD81B50u;
    static constexpr ::std::uintptr_t kRva_BNGHCKPDHMG = 0xBD81C20u;
    static constexpr ::std::uintptr_t kRva_LLFMMFPFAKB = 0xBD81CB0u;
    static constexpr ::std::uintptr_t kRva_BMKEIONMBBI = 0xBD81D00u;
    static constexpr ::std::uintptr_t kRva_NCEFAJHFKKG = 0xBD81D50u;
    static constexpr ::std::uintptr_t kRva_EGIGFIFGFPG = 0xBD819F0u;
    static constexpr ::std::uintptr_t kRva_DPDOCIHLBOB = 0xBD81EA0u;
    static constexpr ::std::uintptr_t kRva_MBCOPAFBENH = 0xBD81E20u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0xBD81F10u;
    static constexpr ::std::uintptr_t kRva_BBJKIDBLHKJ = 0xBD81F80u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBD82100u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBD821D0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xBD82270u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHBPHJJBEHE_TypeDefinitionIndex = 75027u;
#pragma pack(push, 1)
class IHBPHJJBEHE : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x68
    ::RPG::Client::MonoInControlTip* OOBBOFLHLDH; // 0x70
    ::RPG::GameCore::CharacterDataComponent* HFKMDPCLJJB; // 0x78
    ::RPG::Client::LocalizedText* AGNIJEOAICD; // 0x80
    ::GNMCMJDIMAA* JCMPJLEDFAA; // 0x88
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x90
    ::System::Boolean HJJLBHOOCJK; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD822B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBD81190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xBD81530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xBD816B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xBD81840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xBD81980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJFAILDIANC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJFAILDIANC { static constexpr ::std::uintptr_t rva = 0xBD81B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFAILDIANC"; using Fn = Fn_IJFAILDIANC; };
    ::System::Void IJFAILDIANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_IJFAILDIANC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_IJFAILDIANC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNGHCKPDHMG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BNGHCKPDHMG { static constexpr ::std::uintptr_t rva = 0xBD81C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGHCKPDHMG"; using Fn = Fn_BNGHCKPDHMG; };
    ::System::Void BNGHCKPDHMG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_BNGHCKPDHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_BNGHCKPDHMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLFMMFPFAKB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLFMMFPFAKB { static constexpr ::std::uintptr_t rva = 0xBD81CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFMMFPFAKB"; using Fn = Fn_LLFMMFPFAKB; };
    ::System::Void LLFMMFPFAKB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_LLFMMFPFAKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_LLFMMFPFAKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMKEIONMBBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMKEIONMBBI { static constexpr ::std::uintptr_t rva = 0xBD81D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKEIONMBBI"; using Fn = Fn_BMKEIONMBBI; };
    ::System::Void BMKEIONMBBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_BMKEIONMBBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_BMKEIONMBBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCEFAJHFKKG = ::System::Void (*)(void*, ::AAHPFGHKBOJ*, const ::MethodInfo*);
    struct Hook_NCEFAJHFKKG { static constexpr ::std::uintptr_t rva = 0xBD81D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCEFAJHFKKG"; using Fn = Fn_NCEFAJHFKKG; };
    ::System::Void NCEFAJHFKKG(::AAHPFGHKBOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_NCEFAJHFKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAHPFGHKBOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_NCEFAJHFKKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGIGFIFGFPG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EGIGFIFGFPG { static constexpr ::std::uintptr_t rva = 0xBD819F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGIGFIFGFPG"; using Fn = Fn_EGIGFIFGFPG; };
    ::System::Void EGIGFIFGFPG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_EGIGFIFGFPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_EGIGFIFGFPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPDOCIHLBOB = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DPDOCIHLBOB { static constexpr ::std::uintptr_t rva = 0xBD81EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDOCIHLBOB"; using Fn = Fn_DPDOCIHLBOB; };
    ::System::Void DPDOCIHLBOB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_DPDOCIHLBOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_DPDOCIHLBOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBCOPAFBENH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBCOPAFBENH { static constexpr ::std::uintptr_t rva = 0xBD81E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCOPAFBENH"; using Fn = Fn_MBCOPAFBENH; };
    ::System::Void MBCOPAFBENH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_MBCOPAFBENH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_MBCOPAFBENH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0xBD81F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBJKIDBLHKJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBJKIDBLHKJ { static constexpr ::std::uintptr_t rva = 0xBD81F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJKIDBLHKJ"; using Fn = Fn_BBJKIDBLHKJ; };
    ::System::Void BBJKIDBLHKJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_BBJKIDBLHKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_BBJKIDBLHKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBD82100u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBD821D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xBD82270u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHBPHJJBEHE_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHBPHJJBEHE_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHBPHJJBEHE) == 0xA0, "IHBPHJJBEHE size mismatch");
static_assert(offsetof(IHBPHJJBEHE, OJAHLJGABMJ) == 0x68, "IHBPHJJBEHE.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(IHBPHJJBEHE, OOBBOFLHLDH) == 0x70, "IHBPHJJBEHE.OOBBOFLHLDH offset mismatch");
static_assert(offsetof(IHBPHJJBEHE, HFKMDPCLJJB) == 0x78, "IHBPHJJBEHE.HFKMDPCLJJB offset mismatch");
static_assert(offsetof(IHBPHJJBEHE, AGNIJEOAICD) == 0x80, "IHBPHJJBEHE.AGNIJEOAICD offset mismatch");
static_assert(offsetof(IHBPHJJBEHE, JCMPJLEDFAA) == 0x88, "IHBPHJJBEHE.JCMPJLEDFAA offset mismatch");
static_assert(offsetof(IHBPHJJBEHE, KJIOINOOIHP) == 0x90, "IHBPHJJBEHE.KJIOINOOIHP offset mismatch");
static_assert(offsetof(IHBPHJJBEHE, HJJLBHOOCJK) == 0x98, "IHBPHJJBEHE.HJJLBHOOCJK offset mismatch");
UNITYSDK_DIAG_POP
