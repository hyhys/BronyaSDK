#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CELPGGNGOID_CTOR_OFFSET UNITYSDK_OFFSET(0xDD51650)
#define CELPGGNGOID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD516F0)
#define CELPGGNGOID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDD51A40)
#define CELPGGNGOID_JBJBMDKIJPH_OFFSET UNITYSDK_OFFSET(0xDD524F0)
#define CELPGGNGOID_KFPAIDFGJMO_OFFSET UNITYSDK_OFFSET(0xDD525F0)
#define CELPGGNGOID_GDIIPHEEEBK_OFFSET UNITYSDK_OFFSET(0xDD51750)
#define CELPGGNGOID_GGHLJDDNIBF_OFFSET UNITYSDK_OFFSET(0xDD52720)
#define CELPGGNGOID_CHJOJCGHKDC_OFFSET UNITYSDK_OFFSET(0xDD518E0)
#define CELPGGNGOID_BLJNHIABBBN_OFFSET UNITYSDK_OFFSET(0xDD52110)

namespace offsets {
struct CELPGGNGOID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58821u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONIACPBDNMH = 0x28u;
    static constexpr ::std::size_t kField_NIDHHGOJAHN = 0x30u;
    static constexpr ::std::size_t kField_PKDJEJPKOGO = 0x38u;
    static constexpr ::std::size_t kField_MGBHHNCMBHD = 0x40u;
    static constexpr ::std::size_t kField_GEDBIMJBELE = 0x48u;
    static constexpr ::std::size_t kField_LENAOOGGHDD = 0x50u;
    static constexpr ::std::size_t kField_DHEOFFACDEK = 0x58u;
    static constexpr ::std::size_t kField_OHOGFBCFFFN = 0x5Cu;
    static constexpr ::std::size_t kField_IKHJBFPOFGK = 0x60u;
    static constexpr ::std::size_t kField_HKNNBCBGPOJ = 0x64u;
    static constexpr ::std::size_t kField_LKABAJOFGPI = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD51650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD516F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDD51A40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JBJBMDKIJPH = 0xDD524F0u;
    static constexpr ::std::uintptr_t kRva_KFPAIDFGJMO = 0xDD525F0u;
    static constexpr ::std::uintptr_t kRva_GDIIPHEEEBK = 0xDD51750u;
    static constexpr ::std::uintptr_t kRva_GGHLJDDNIBF = 0xDD52720u;
    static constexpr ::std::uintptr_t kRva_CHJOJCGHKDC = 0xDD518E0u;
    static constexpr ::std::uintptr_t kRva_BLJNHIABBBN = 0xDD52110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CELPGGNGOID_TypeDefinitionIndex = 58821u;
#pragma pack(push, 1)
class CELPGGNGOID : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* ONIACPBDNMH; // 0x28
    ::System::String* NIDHHGOJAHN; // 0x30
    ::Il2CppObject* PKDJEJPKOGO; // 0x38
    ::System::String* MGBHHNCMBHD; // 0x40
    ::PAADPKGPFMJ__LOLLAPAGPBM* GEDBIMJBELE; // 0x48
    ::PHPFBBDLPNL__CILKEHEOHCP* LENAOOGGHDD; // 0x50
    ::System::UInt32 DHEOFFACDEK; // 0x58
    ::System::Int32 OHOGFBCFFFN; // 0x5C
    ::System::Int32 IKHJBFPOFGK; // 0x60
    ::System::Boolean HKNNBCBGPOJ; // 0x64
    ::System::Boolean LKABAJOFGPI; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSoundInAnim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD51650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerSoundInAnim* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSoundInAnim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD516F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDD51A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JBJBMDKIJPH = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JBJBMDKIJPH { static constexpr ::std::uintptr_t rva = 0xDD524F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBJBMDKIJPH"; using Fn = Fn_JBJBMDKIJPH; };
    ::System::Void JBJBMDKIJPH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_JBJBMDKIJPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_JBJBMDKIJPH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KFPAIDFGJMO = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_KFPAIDFGJMO { static constexpr ::std::uintptr_t rva = 0xDD525F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFPAIDFGJMO"; using Fn = Fn_KFPAIDFGJMO; };
    ::System::Void KFPAIDFGJMO(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_KFPAIDFGJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_KFPAIDFGJMO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GDIIPHEEEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDIIPHEEEBK { static constexpr ::std::uintptr_t rva = 0xDD51750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDIIPHEEEBK"; using Fn = Fn_GDIIPHEEEBK; };
    ::System::Void GDIIPHEEEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_GDIIPHEEEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_GDIIPHEEEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGHLJDDNIBF = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GGHLJDDNIBF { static constexpr ::std::uintptr_t rva = 0xDD52720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHLJDDNIBF"; using Fn = Fn_GGHLJDDNIBF; };
    ::System::Void GGHLJDDNIBF(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_GGHLJDDNIBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_GGHLJDDNIBF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHJOJCGHKDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHJOJCGHKDC { static constexpr ::std::uintptr_t rva = 0xDD518E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJOJCGHKDC"; using Fn = Fn_CHJOJCGHKDC; };
    ::System::Void CHJOJCGHKDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_CHJOJCGHKDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_CHJOJCGHKDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJNHIABBBN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BLJNHIABBBN { static constexpr ::std::uintptr_t rva = 0xDD52110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJNHIABBBN"; using Fn = Fn_BLJNHIABBBN; };
    ::System::String* BLJNHIABBBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CELPGGNGOID_BLJNHIABBBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CELPGGNGOID_BLJNHIABBBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CELPGGNGOID) == 0x68, "CELPGGNGOID size mismatch");
static_assert(offsetof(CELPGGNGOID, ONIACPBDNMH) == 0x28, "CELPGGNGOID.ONIACPBDNMH offset mismatch");
static_assert(offsetof(CELPGGNGOID, NIDHHGOJAHN) == 0x30, "CELPGGNGOID.NIDHHGOJAHN offset mismatch");
static_assert(offsetof(CELPGGNGOID, PKDJEJPKOGO) == 0x38, "CELPGGNGOID.PKDJEJPKOGO offset mismatch");
static_assert(offsetof(CELPGGNGOID, MGBHHNCMBHD) == 0x40, "CELPGGNGOID.MGBHHNCMBHD offset mismatch");
static_assert(offsetof(CELPGGNGOID, GEDBIMJBELE) == 0x48, "CELPGGNGOID.GEDBIMJBELE offset mismatch");
static_assert(offsetof(CELPGGNGOID, LENAOOGGHDD) == 0x50, "CELPGGNGOID.LENAOOGGHDD offset mismatch");
static_assert(offsetof(CELPGGNGOID, DHEOFFACDEK) == 0x58, "CELPGGNGOID.DHEOFFACDEK offset mismatch");
static_assert(offsetof(CELPGGNGOID, OHOGFBCFFFN) == 0x5C, "CELPGGNGOID.OHOGFBCFFFN offset mismatch");
static_assert(offsetof(CELPGGNGOID, IKHJBFPOFGK) == 0x60, "CELPGGNGOID.IKHJBFPOFGK offset mismatch");
static_assert(offsetof(CELPGGNGOID, HKNNBCBGPOJ) == 0x64, "CELPGGNGOID.HKNNBCBGPOJ offset mismatch");
static_assert(offsetof(CELPGGNGOID, LKABAJOFGPI) == 0x65, "CELPGGNGOID.LKABAJOFGPI offset mismatch");
UNITYSDK_DIAG_POP
