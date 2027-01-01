#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define HLBBKFPLPLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1782F810)
#define HLBBKFPLPLL_ONUNINIT_OFFSET UNITYSDK_OFFSET(0x1782D0B0)
#define HLBBKFPLPLL_CPECLJKOIPG_OFFSET UNITYSDK_OFFSET(0x1782D390)
#define HLBBKFPLPLL_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x1782D5B0)
#define HLBBKFPLPLL_BKMNLLOKFGH_OFFSET UNITYSDK_OFFSET(0x1782D120)
#define HLBBKFPLPLL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1782D650)
#define HLBBKFPLPLL_LLNEMGJGDKN_OFFSET UNITYSDK_OFFSET(0x1782E9A0)
#define HLBBKFPLPLL_PKPICPOIHIC_OFFSET UNITYSDK_OFFSET(0x1782DEB0)
#define HLBBKFPLPLL_ICMPMDJIKNN_OFFSET UNITYSDK_OFFSET(0x1782D6B0)
#define HLBBKFPLPLL_EMPKLLEJFHE_OFFSET UNITYSDK_OFFSET(0x1782D920)
#define HLBBKFPLPLL_LLNCJPAFBMP_OFFSET UNITYSDK_OFFSET(0x1782DA60)
#define HLBBKFPLPLL_AEMLPLPJDBD_OFFSET UNITYSDK_OFFSET(0x1782DBC0)
#define HLBBKFPLPLL_NECCALJFAJG_OFFSET UNITYSDK_OFFSET(0x1782EDF0)
#define HLBBKFPLPLL_BMPNKCMMEOI_OFFSET UNITYSDK_OFFSET(0x1782F540)
#define HLBBKFPLPLL_OHPCADPGKOG_OFFSET UNITYSDK_OFFSET(0x1782F670)
#define HLBBKFPLPLL_ILDFEAIKNOH_OFFSET UNITYSDK_OFFSET(0x1782F780)
#define HLBBKFPLPLL_GET_NEEDLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1782F7F0)
#define HLBBKFPLPLL_BEKDECABOKI_OFFSET UNITYSDK_OFFSET(0x1782F800)

namespace offsets {
struct HLBBKFPLPLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57391u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHIMHCMJPBB = 0x20u;
    static constexpr ::std::size_t kField_HMPDKCFLOFJ = 0x28u;
    static constexpr ::std::size_t kField_MELOOHNGEFL = 0x30u;
    static constexpr ::std::size_t kField_AIEFNELIJON = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_AKEAHBIFDHO = 0x48u;
    static constexpr ::std::size_t kField_KJCNIKOOJFJ = 0x50u;
    static constexpr ::std::size_t kField_IGNCAIJCMIF = 0x58u;
    static constexpr ::std::size_t kField_PBKFCPEEMON = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1782F810u;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0x1782D0B0u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_CPECLJKOIPG = 0x1782D390u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x1782D5B0u;
    static constexpr int kSlot_DFFCHNLKELO = 7;
    static constexpr ::std::uintptr_t kRva_BKMNLLOKFGH = 0x1782D120u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1782D650u;
    static constexpr ::std::uintptr_t kRva_LLNEMGJGDKN = 0x1782E9A0u;
    static constexpr ::std::uintptr_t kRva_PKPICPOIHIC = 0x1782DEB0u;
    static constexpr ::std::uintptr_t kRva_ICMPMDJIKNN = 0x1782D6B0u;
    static constexpr ::std::uintptr_t kRva_EMPKLLEJFHE = 0x1782D920u;
    static constexpr ::std::uintptr_t kRva_LLNCJPAFBMP = 0x1782DA60u;
    static constexpr ::std::uintptr_t kRva_AEMLPLPJDBD = 0x1782DBC0u;
    static constexpr ::std::uintptr_t kRva_NECCALJFAJG = 0x1782EDF0u;
    static constexpr ::std::uintptr_t kRva_BMPNKCMMEOI = 0x1782F540u;
    static constexpr ::std::uintptr_t kRva_OHPCADPGKOG = 0x1782F670u;
    static constexpr ::std::uintptr_t kRva_ILDFEAIKNOH = 0x1782F780u;
    static constexpr ::std::uintptr_t kRva_get_NeedLateUpdate = 0x1782F7F0u;
    static constexpr int kSlot_get_NeedLateUpdate = 9;
    static constexpr ::std::uintptr_t kRva_BEKDECABOKI = 0x1782F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLBBKFPLPLL_TypeDefinitionIndex = 57391u;
#pragma pack(push, 1)
class HLBBKFPLPLL : public ::HBCMHADMLOP {
public:
    ::Il2CppObject* AHIMHCMJPBB; // 0x20
    ::RPG::GameCore::GlobalVisibilityControl* HMPDKCFLOFJ; // 0x28
    ::GELIALJDFBL* MELOOHNGEFL; // 0x30
    ::Il2CppList<::RPG::Client::MonoEffect*>* AIEFNELIJON; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::Il2CppObject* AKEAHBIFDHO; // 0x48
    ::Il2CppList<::RPG::GameCore::GameEntity*>* KJCNIKOOJFJ; // 0x50
    ::System::Boolean IGNCAIJCMIF; // 0x58
    ::System::Boolean PBKFCPEEMON; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1782F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0x1782D0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CPECLJKOIPG = ::System::Void (*)(void*, ::RPG::GameCore::GlobalVisibilityControl*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_CPECLJKOIPG { static constexpr ::std::uintptr_t rva = 0x1782D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPECLJKOIPG"; using Fn = Fn_CPECLJKOIPG; };
    ::System::Void CPECLJKOIPG(::RPG::GameCore::GlobalVisibilityControl* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_CPECLJKOIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GlobalVisibilityControl*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_CPECLJKOIPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x1782D5B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BKMNLLOKFGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKMNLLOKFGH { static constexpr ::std::uintptr_t rva = 0x1782D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKMNLLOKFGH"; using Fn = Fn_BKMNLLOKFGH; };
    ::System::Void BKMNLLOKFGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_BKMNLLOKFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_BKMNLLOKFGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1782D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLNEMGJGDKN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLNEMGJGDKN { static constexpr ::std::uintptr_t rva = 0x1782E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNEMGJGDKN"; using Fn = Fn_LLNEMGJGDKN; };
    ::System::Void LLNEMGJGDKN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_LLNEMGJGDKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_LLNEMGJGDKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKPICPOIHIC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PKPICPOIHIC { static constexpr ::std::uintptr_t rva = 0x1782DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPICPOIHIC"; using Fn = Fn_PKPICPOIHIC; };
    ::System::Void PKPICPOIHIC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_PKPICPOIHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_PKPICPOIHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICMPMDJIKNN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ICMPMDJIKNN { static constexpr ::std::uintptr_t rva = 0x1782D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMPMDJIKNN"; using Fn = Fn_ICMPMDJIKNN; };
    ::System::Void ICMPMDJIKNN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_ICMPMDJIKNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_ICMPMDJIKNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMPKLLEJFHE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EMPKLLEJFHE { static constexpr ::std::uintptr_t rva = 0x1782D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPKLLEJFHE"; using Fn = Fn_EMPKLLEJFHE; };
    ::System::Void EMPKLLEJFHE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_EMPKLLEJFHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_EMPKLLEJFHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLNCJPAFBMP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLNCJPAFBMP { static constexpr ::std::uintptr_t rva = 0x1782DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNCJPAFBMP"; using Fn = Fn_LLNCJPAFBMP; };
    ::System::Void LLNCJPAFBMP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_LLNCJPAFBMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_LLNCJPAFBMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEMLPLPJDBD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AEMLPLPJDBD { static constexpr ::std::uintptr_t rva = 0x1782DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEMLPLPJDBD"; using Fn = Fn_AEMLPLPJDBD; };
    ::System::Void AEMLPLPJDBD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_AEMLPLPJDBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_AEMLPLPJDBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NECCALJFAJG = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_NECCALJFAJG { static constexpr ::std::uintptr_t rva = 0x1782EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECCALJFAJG"; using Fn = Fn_NECCALJFAJG; };
    ::System::Boolean NECCALJFAJG(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_NECCALJFAJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_NECCALJFAJG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMPNKCMMEOI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BMPNKCMMEOI { static constexpr ::std::uintptr_t rva = 0x1782F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMPNKCMMEOI"; using Fn = Fn_BMPNKCMMEOI; };
    ::System::Void BMPNKCMMEOI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_BMPNKCMMEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_BMPNKCMMEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHPCADPGKOG = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_OHPCADPGKOG { static constexpr ::std::uintptr_t rva = 0x1782F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPCADPGKOG"; using Fn = Fn_OHPCADPGKOG; };
    ::System::Void OHPCADPGKOG(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_OHPCADPGKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_OHPCADPGKOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILDFEAIKNOH = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_ILDFEAIKNOH { static constexpr ::std::uintptr_t rva = 0x1782F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDFEAIKNOH"; using Fn = Fn_ILDFEAIKNOH; };
    ::System::Void ILDFEAIKNOH(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_ILDFEAIKNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_ILDFEAIKNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedLateUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedLateUpdate { static constexpr ::std::uintptr_t rva = 0x1782F7F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_NeedLateUpdate"; using Fn = Fn_get_NeedLateUpdate; };
    ::System::Boolean get_NeedLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_GET_NEEDLATEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_GET_NEEDLATEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BEKDECABOKI = ::RPG::GameCore::GlobalVisibilityControl* (*)(void*, const ::MethodInfo*);
    struct Hook_BEKDECABOKI { static constexpr ::std::uintptr_t rva = 0x1782F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKDECABOKI"; using Fn = Fn_BEKDECABOKI; };
    ::RPG::GameCore::GlobalVisibilityControl* BEKDECABOKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBBKFPLPLL_BEKDECABOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GlobalVisibilityControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBBKFPLPLL_BEKDECABOKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLBBKFPLPLL) == 0x60, "HLBBKFPLPLL size mismatch");
static_assert(offsetof(HLBBKFPLPLL, AHIMHCMJPBB) == 0x20, "HLBBKFPLPLL.AHIMHCMJPBB offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, HMPDKCFLOFJ) == 0x28, "HLBBKFPLPLL.HMPDKCFLOFJ offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, MELOOHNGEFL) == 0x30, "HLBBKFPLPLL.MELOOHNGEFL offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, AIEFNELIJON) == 0x38, "HLBBKFPLPLL.AIEFNELIJON offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, DDDNLILNMKA) == 0x40, "HLBBKFPLPLL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, AKEAHBIFDHO) == 0x48, "HLBBKFPLPLL.AKEAHBIFDHO offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, KJCNIKOOJFJ) == 0x50, "HLBBKFPLPLL.KJCNIKOOJFJ offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, IGNCAIJCMIF) == 0x58, "HLBBKFPLPLL.IGNCAIJCMIF offset mismatch");
static_assert(offsetof(HLBBKFPLPLL, PBKFCPEEMON) == 0x59, "HLBBKFPLPLL.PBKFCPEEMON offset mismatch");
UNITYSDK_DIAG_POP
