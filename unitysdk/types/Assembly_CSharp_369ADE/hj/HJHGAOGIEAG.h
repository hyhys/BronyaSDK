#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bk/BKNJBEDLFAC.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define HJHGAOGIEAG_CTOR_OFFSET UNITYSDK_OFFSET(0x177EDD30)
#define HJHGAOGIEAG_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x177EDD60)
#define HJHGAOGIEAG_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0x177EDE70)
#define HJHGAOGIEAG_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x177EDF10)
#define HJHGAOGIEAG_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x177EDF50)
#define HJHGAOGIEAG_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x177EE0B0)
#define HJHGAOGIEAG_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x177EE250)
#define HJHGAOGIEAG_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x177EE3D0)
#define HJHGAOGIEAG_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x177EE560)
#define HJHGAOGIEAG_JPDFLPHIAPF_OFFSET UNITYSDK_OFFSET(0x177EE690)
#define HJHGAOGIEAG_OOFOGANIBIJ_OFFSET UNITYSDK_OFFSET(0x177EE7E0)

namespace offsets {
struct HJHGAOGIEAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51706u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x58u;
    static constexpr ::std::size_t kField_MABAMFMJIIJ = 0x60u;
    static constexpr ::std::size_t kField_LPFLIFFMJEL = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177EDD30u;
    static constexpr ::std::uintptr_t kRva_DCPLHPFGNHB = 0x177EDD60u;
    static constexpr int kSlot_DCPLHPFGNHB = 10;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0x177EDE70u;
    static constexpr ::std::uintptr_t kRva_BOEEIOMJGKG = 0x177EDF10u;
    static constexpr int kSlot_BOEEIOMJGKG = 11;
    static constexpr ::std::uintptr_t kRva_JFHPJFPBPMO = 0x177EDF50u;
    static constexpr int kSlot_JFHPJFPBPMO = 12;
    static constexpr ::std::uintptr_t kRva_ADNKBFCJMJC = 0x177EE0B0u;
    static constexpr int kSlot_ADNKBFCJMJC = 20;
    static constexpr ::std::uintptr_t kRva_BLFHDCNOFGG = 0x177EE250u;
    static constexpr int kSlot_BLFHDCNOFGG = 17;
    static constexpr ::std::uintptr_t kRva_FJMKAOHGMHH = 0x177EE3D0u;
    static constexpr int kSlot_FJMKAOHGMHH = 18;
    static constexpr ::std::uintptr_t kRva_MEAPBCFCFEO = 0x177EE560u;
    static constexpr int kSlot_MEAPBCFCFEO = 14;
    static constexpr ::std::uintptr_t kRva_JPDFLPHIAPF = 0x177EE690u;
    static constexpr ::std::uintptr_t kRva_OOFOGANIBIJ = 0x177EE7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJHGAOGIEAG_TypeDefinitionIndex = 51706u;
#pragma pack(push, 1)
class HJHGAOGIEAG : public ::Il2CppObject {
public:
    using u_u_Play_d_u_2 = ::HJHGAOGIEAG__u_u_Play_d_u_2;
    ::std::uint8_t _pad_0x10[0x48];
    ::RPG::Client::UIManager* KGCNPIEDOCA; // 0x58
    ::System::Boolean MABAMFMJIIJ; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 LPFLIFFMJEL; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKNJBEDLFAC, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177EDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKNJBEDLFAC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKNJBEDLFAC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCPLHPFGNHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCPLHPFGNHB { static constexpr ::std::uintptr_t rva = 0x177EDD60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCPLHPFGNHB"; using Fn = Fn_DCPLHPFGNHB; };
    ::System::Void DCPLHPFGNHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_DCPLHPFGNHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_DCPLHPFGNHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCPLHPFGNHB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EGNMELNENAC = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0x177EDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::Cysharp::Threading::Tasks::UniTask EGNMELNENAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_EGNMELNENAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_EGNMELNENAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOEEIOMJGKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOEEIOMJGKG { static constexpr ::std::uintptr_t rva = 0x177EDF10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOEEIOMJGKG"; using Fn = Fn_BOEEIOMJGKG; };
    ::System::Void BOEEIOMJGKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_BOEEIOMJGKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_BOEEIOMJGKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOEEIOMJGKG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JFHPJFPBPMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPJFPBPMO { static constexpr ::std::uintptr_t rva = 0x177EDF50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JFHPJFPBPMO"; using Fn = Fn_JFHPJFPBPMO; };
    ::System::Void JFHPJFPBPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_JFHPJFPBPMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_JFHPJFPBPMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JFHPJFPBPMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ADNKBFCJMJC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADNKBFCJMJC { static constexpr ::std::uintptr_t rva = 0x177EE0B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ADNKBFCJMJC"; using Fn = Fn_ADNKBFCJMJC; };
    ::System::Void ADNKBFCJMJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_ADNKBFCJMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_ADNKBFCJMJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ADNKBFCJMJC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_BLFHDCNOFGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLFHDCNOFGG { static constexpr ::std::uintptr_t rva = 0x177EE250u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BLFHDCNOFGG"; using Fn = Fn_BLFHDCNOFGG; };
    ::System::Void BLFHDCNOFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_BLFHDCNOFGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_BLFHDCNOFGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BLFHDCNOFGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_FJMKAOHGMHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJMKAOHGMHH { static constexpr ::std::uintptr_t rva = 0x177EE3D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FJMKAOHGMHH"; using Fn = Fn_FJMKAOHGMHH; };
    ::System::Void FJMKAOHGMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_FJMKAOHGMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_FJMKAOHGMHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FJMKAOHGMHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_MEAPBCFCFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEAPBCFCFEO { static constexpr ::std::uintptr_t rva = 0x177EE560u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEAPBCFCFEO"; using Fn = Fn_MEAPBCFCFEO; };
    ::System::Void MEAPBCFCFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_MEAPBCFCFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_MEAPBCFCFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEAPBCFCFEO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_JPDFLPHIAPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPDFLPHIAPF { static constexpr ::std::uintptr_t rva = 0x177EE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPDFLPHIAPF"; using Fn = Fn_JPDFLPHIAPF; };
    ::System::Void JPDFLPHIAPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_JPDFLPHIAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_JPDFLPHIAPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOFOGANIBIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOFOGANIBIJ { static constexpr ::std::uintptr_t rva = 0x177EE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFOGANIBIJ"; using Fn = Fn_OOFOGANIBIJ; };
    ::System::Void OOFOGANIBIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHGAOGIEAG_OOFOGANIBIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHGAOGIEAG_OOFOGANIBIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJHGAOGIEAG) == 0x68, "HJHGAOGIEAG size mismatch");
static_assert(offsetof(HJHGAOGIEAG, KGCNPIEDOCA) == 0x58, "HJHGAOGIEAG.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(HJHGAOGIEAG, MABAMFMJIIJ) == 0x60, "HJHGAOGIEAG.MABAMFMJIIJ offset mismatch");
static_assert(offsetof(HJHGAOGIEAG, LPFLIFFMJEL) == 0x64, "HJHGAOGIEAG.LPFLIFFMJEL offset mismatch");
UNITYSDK_DIAG_POP
