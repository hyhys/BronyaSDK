#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BADKKFKHLNE_CTOR_OFFSET UNITYSDK_OFFSET(0x176BEC60)
#define BADKKFKHLNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176BEC70)
#define BADKKFKHLNE_TICK_OFFSET UNITYSDK_OFFSET(0x176BF150)
#define BADKKFKHLNE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176BF750)
#define BADKKFKHLNE_FCLNNMANAMH_OFFSET UNITYSDK_OFFSET(0x176BFFC0)
#define BADKKFKHLNE_AANLCPCOMDL_OFFSET UNITYSDK_OFFSET(0x176C0080)
#define BADKKFKHLNE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176C0280)
#define BADKKFKHLNE_JKLCLABDPHP_OFFSET UNITYSDK_OFFSET(0x176BFCC0)
#define BADKKFKHLNE_IOAEBFCPHCK_OFFSET UNITYSDK_OFFSET(0x176BECD0)
#define BADKKFKHLNE_CKNNAANJOGN_OFFSET UNITYSDK_OFFSET(0x176C02F0)
#define BADKKFKHLNE_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0x176C0EC0)
#define BADKKFKHLNE_APCFKDKHNFL_OFFSET UNITYSDK_OFFSET(0x176BF090)
#define BADKKFKHLNE_LGBNACFCBLH_OFFSET UNITYSDK_OFFSET(0x176C07C0)

namespace offsets {
struct BADKKFKHLNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55612u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFGPBOKLGJJ = 0x18u;
    static constexpr ::std::size_t kField_NOLJIPMCEAK = 0x20u;
    static constexpr ::std::size_t kField_KIOMFMKAPEH = 0x28u;
    static constexpr ::std::size_t kField_KEJPFIAHINP = 0x30u;
    static constexpr ::std::size_t kField_KNBJLAPEIFJ = 0x38u;
    static constexpr ::std::size_t kField_LNFLNINJBCN = 0x40u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x48u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x50u;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176BEC60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176BEC70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176BF150u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176BF750u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FCLNNMANAMH = 0x176BFFC0u;
    static constexpr ::std::uintptr_t kRva_AANLCPCOMDL = 0x176C0080u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176C0280u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JKLCLABDPHP = 0x176BFCC0u;
    static constexpr ::std::uintptr_t kRva_IOAEBFCPHCK = 0x176BECD0u;
    static constexpr ::std::uintptr_t kRva_CKNNAANJOGN = 0x176C02F0u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0x176C0EC0u;
    static constexpr ::std::uintptr_t kRva_APCFKDKHNFL = 0x176BF090u;
    static constexpr ::std::uintptr_t kRva_LGBNACFCBLH = 0x176C07C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BADKKFKHLNE_TypeDefinitionIndex = 55612u;
#pragma pack(push, 1)
class BADKKFKHLNE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::CharacterModelComponent* OFGPBOKLGJJ; // 0x18
    ::GFANCGGPKPD* NOLJIPMCEAK; // 0x20
    ::RPG::Client::MonoCustomRotateItem* KIOMFMKAPEH; // 0x28
    ::RPG::Client::MonoHandOverlapTrigger* KEJPFIAHINP; // 0x30
    ::RPG::Client::MonoControllableHand* KNBJLAPEIFJ; // 0x38
    ::UnityEngine::Transform* LNFLNINJBCN; // 0x40
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x48
    ::RPG::GameCore::SwitchHandStateSync* IGHAHBNLIJA; // 0x50
    ::System::UInt32 NJFKHPIHDEF; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchHandStateSync*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176BEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchHandStateSync* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchHandStateSync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176BEC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176BF150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176BF750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FCLNNMANAMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FCLNNMANAMH { static constexpr ::std::uintptr_t rva = 0x176BFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLNNMANAMH"; using Fn = Fn_FCLNNMANAMH; };
    ::System::Void FCLNNMANAMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_FCLNNMANAMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_FCLNNMANAMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AANLCPCOMDL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AANLCPCOMDL { static constexpr ::std::uintptr_t rva = 0x176C0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANLCPCOMDL"; using Fn = Fn_AANLCPCOMDL; };
    ::System::Void AANLCPCOMDL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_AANLCPCOMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_AANLCPCOMDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176C0280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JKLCLABDPHP = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JKLCLABDPHP { static constexpr ::std::uintptr_t rva = 0x176BFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLCLABDPHP"; using Fn = Fn_JKLCLABDPHP; };
    ::System::UInt32 JKLCLABDPHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_JKLCLABDPHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_JKLCLABDPHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOAEBFCPHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOAEBFCPHCK { static constexpr ::std::uintptr_t rva = 0x176BECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOAEBFCPHCK"; using Fn = Fn_IOAEBFCPHCK; };
    ::System::Void IOAEBFCPHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_IOAEBFCPHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_IOAEBFCPHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKNNAANJOGN = ::System::Void (*)(void*, ::IPDJEKLHILE*, ::NOPBGGCGFMM*, const ::MethodInfo*);
    struct Hook_CKNNAANJOGN { static constexpr ::std::uintptr_t rva = 0x176C02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNNAANJOGN"; using Fn = Fn_CKNNAANJOGN; };
    ::System::Void CKNNAANJOGN(::IPDJEKLHILE* a1, ::NOPBGGCGFMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_CKNNAANJOGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPDJEKLHILE*, ::NOPBGGCGFMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_CKNNAANJOGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0x176C0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(::RPG::GameCore::ESwitchHandGestureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APCFKDKHNFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APCFKDKHNFL { static constexpr ::std::uintptr_t rva = 0x176BF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APCFKDKHNFL"; using Fn = Fn_APCFKDKHNFL; };
    ::System::Void APCFKDKHNFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_APCFKDKHNFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_APCFKDKHNFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGBNACFCBLH = ::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, ::System::String*, const ::MethodInfo*);
    struct Hook_LGBNACFCBLH { static constexpr ::std::uintptr_t rva = 0x176C07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGBNACFCBLH"; using Fn = Fn_LGBNACFCBLH; };
    ::System::Void LGBNACFCBLH(::RPG::GameCore::ESwitchHandGestureType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BADKKFKHLNE_LGBNACFCBLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BADKKFKHLNE_LGBNACFCBLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BADKKFKHLNE) == 0x60, "BADKKFKHLNE size mismatch");
static_assert(offsetof(BADKKFKHLNE, OFGPBOKLGJJ) == 0x18, "BADKKFKHLNE.OFGPBOKLGJJ offset mismatch");
static_assert(offsetof(BADKKFKHLNE, NOLJIPMCEAK) == 0x20, "BADKKFKHLNE.NOLJIPMCEAK offset mismatch");
static_assert(offsetof(BADKKFKHLNE, KIOMFMKAPEH) == 0x28, "BADKKFKHLNE.KIOMFMKAPEH offset mismatch");
static_assert(offsetof(BADKKFKHLNE, KEJPFIAHINP) == 0x30, "BADKKFKHLNE.KEJPFIAHINP offset mismatch");
static_assert(offsetof(BADKKFKHLNE, KNBJLAPEIFJ) == 0x38, "BADKKFKHLNE.KNBJLAPEIFJ offset mismatch");
static_assert(offsetof(BADKKFKHLNE, LNFLNINJBCN) == 0x40, "BADKKFKHLNE.LNFLNINJBCN offset mismatch");
static_assert(offsetof(BADKKFKHLNE, EEFMDEHLLFI) == 0x48, "BADKKFKHLNE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(BADKKFKHLNE, IGHAHBNLIJA) == 0x50, "BADKKFKHLNE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(BADKKFKHLNE, NJFKHPIHDEF) == 0x58, "BADKKFKHLNE.NJFKHPIHDEF offset mismatch");
UNITYSDK_DIAG_POP
