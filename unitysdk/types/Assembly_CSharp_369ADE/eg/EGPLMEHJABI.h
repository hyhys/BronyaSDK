#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGPLMEHJABI_CTOR_OFFSET UNITYSDK_OFFSET(0x16E89220)
#define EGPLMEHJABI_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0x16E89230)
#define EGPLMEHJABI_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x16E89280)
#define EGPLMEHJABI_CIJOFEGLBBC_OFFSET UNITYSDK_OFFSET(0x16E89720)
#define EGPLMEHJABI_MJHOFDINOOM_OFFSET UNITYSDK_OFFSET(0x16E89990)
#define EGPLMEHJABI_FDIDFKOHFGF_OFFSET UNITYSDK_OFFSET(0x16E895A0)
#define EGPLMEHJABI_FMOHKGOKAKM_OFFSET UNITYSDK_OFFSET(0x16E89B30)
#define EGPLMEHJABI_IPFDPNFPINH_OFFSET UNITYSDK_OFFSET(0x16E89C70)
#define EGPLMEHJABI_NBMGPMBMKJI_OFFSET UNITYSDK_OFFSET(0x16E89D50)
#define EGPLMEHJABI_NKNNIDKJKOJ_OFFSET UNITYSDK_OFFSET(0x16E89E90)

namespace offsets {
struct EGPLMEHJABI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82046u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E89220u;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0x16E89230u;
    static constexpr int kSlot_MHFNJCLKNMG = 6;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x16E89280u;
    static constexpr int kSlot_CLJEBKODGHK = 4;
    static constexpr ::std::uintptr_t kRva_CIJOFEGLBBC = 0x16E89720u;
    static constexpr ::std::uintptr_t kRva_MJHOFDINOOM = 0x16E89990u;
    static constexpr ::std::uintptr_t kRva_FDIDFKOHFGF = 0x16E895A0u;
    static constexpr ::std::uintptr_t kRva_FMOHKGOKAKM = 0x16E89B30u;
    static constexpr ::std::uintptr_t kRva_IPFDPNFPINH = 0x16E89C70u;
    static constexpr ::std::uintptr_t kRva_NBMGPMBMKJI = 0x16E89D50u;
    static constexpr ::std::uintptr_t kRva_NKNNIDKJKOJ = 0x16E89E90u;
    static constexpr int kSlot_NKNNIDKJKOJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGPLMEHJABI_TypeDefinitionIndex = 82046u;
#pragma pack(push, 1)
class EGPLMEHJABI : public ::Il2CppObject {
public:
    ::BNJGDLKNIEJ* FGHLCBFGPEE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E89220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNJGDLKNIEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0x16E89230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CLJEBKODGHK = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x16E89280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::RPG::Client::Promises::IPromise* CLJEBKODGHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_CLJEBKODGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_CLJEBKODGHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_CLJEBKODGHK(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CIJOFEGLBBC = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_CIJOFEGLBBC { static constexpr ::std::uintptr_t rva = 0x16E89720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJOFEGLBBC"; using Fn = Fn_CIJOFEGLBBC; };
    ::RPG::Client::Promises::IPromise* CIJOFEGLBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_CIJOFEGLBBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_CIJOFEGLBBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJHOFDINOOM = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_MJHOFDINOOM { static constexpr ::std::uintptr_t rva = 0x16E89990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHOFDINOOM"; using Fn = Fn_MJHOFDINOOM; };
    ::RPG::Client::Promises::IPromise* MJHOFDINOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_MJHOFDINOOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_MJHOFDINOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDIDFKOHFGF = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_FDIDFKOHFGF { static constexpr ::std::uintptr_t rva = 0x16E895A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDIDFKOHFGF"; using Fn = Fn_FDIDFKOHFGF; };
    ::RPG::Client::Promises::IPromise* FDIDFKOHFGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_FDIDFKOHFGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_FDIDFKOHFGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMOHKGOKAKM = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_FMOHKGOKAKM { static constexpr ::std::uintptr_t rva = 0x16E89B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOHKGOKAKM"; using Fn = Fn_FMOHKGOKAKM; };
    ::RPG::Client::Promises::IPromise* FMOHKGOKAKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_FMOHKGOKAKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_FMOHKGOKAKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFDPNFPINH = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_IPFDPNFPINH { static constexpr ::std::uintptr_t rva = 0x16E89C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFDPNFPINH"; using Fn = Fn_IPFDPNFPINH; };
    ::RPG::Client::Promises::IPromise* IPFDPNFPINH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_IPFDPNFPINH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_IPFDPNFPINH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBMGPMBMKJI = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_NBMGPMBMKJI { static constexpr ::std::uintptr_t rva = 0x16E89D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBMGPMBMKJI"; using Fn = Fn_NBMGPMBMKJI; };
    ::RPG::Client::Promises::IPromise* NBMGPMBMKJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_NBMGPMBMKJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_NBMGPMBMKJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKNNIDKJKOJ = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_NKNNIDKJKOJ { static constexpr ::std::uintptr_t rva = 0x16E89E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NKNNIDKJKOJ"; using Fn = Fn_NKNNIDKJKOJ; };
    ::RPG::Client::Promises::IPromise* NKNNIDKJKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLMEHJABI_NKNNIDKJKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLMEHJABI_NKNNIDKJKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_NKNNIDKJKOJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGPLMEHJABI) == 0x18, "EGPLMEHJABI size mismatch");
static_assert(offsetof(EGPLMEHJABI, FGHLCBFGPEE) == 0x10, "EGPLMEHJABI.FGHLCBFGPEE offset mismatch");
UNITYSDK_DIAG_POP
