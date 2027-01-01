#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHBMEBLFBCB.h"

#define IALBNAJNDCL_CTOR_OFFSET UNITYSDK_OFFSET(0x17906050)
#define IALBNAJNDCL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17905CE0)
#define IALBNAJNDCL_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x17905D70)
#define IALBNAJNDCL_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x17905E50)
#define IALBNAJNDCL_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x17905EE0)
#define IALBNAJNDCL_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0x17905F60)
#define IALBNAJNDCL_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x17906040)

namespace offsets {
struct IALBNAJNDCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80374u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFOPFPEDDEF = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17906050u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17905CE0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x17905D70u;
    static constexpr int kSlot_FFKBFPKEPEN = 25;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x17905E50u;
    static constexpr int kSlot_NMPLHCJKEOI = 26;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0x17905EE0u;
    static constexpr int kSlot_ICNEKGBHIHP = 14;
    static constexpr ::std::uintptr_t kRva_GGCCNDAIMDF = 0x17905F60u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x17906040u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IALBNAJNDCL_TypeDefinitionIndex = 80374u;
#pragma pack(push, 1)
class IALBNAJNDCL : public ::KHBMEBLFBCB {
public:
    ::System::Single KFOPFPEDDEF; // 0x100
    ::std::uint8_t _tail_pad_0x104[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17906050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBNAJNDCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBNAJNDCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17905CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBNAJNDCL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBNAJNDCL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x17905D70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBNAJNDCL_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBNAJNDCL_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x17905E50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBNAJNDCL_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBNAJNDCL_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0x17905EE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBNAJNDCL_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBNAJNDCL_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_GGCCNDAIMDF = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_GGCCNDAIMDF { static constexpr ::std::uintptr_t rva = 0x17905F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCCNDAIMDF"; using Fn = Fn_GGCCNDAIMDF; };
    ::System::Void GGCCNDAIMDF(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBNAJNDCL_GGCCNDAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBNAJNDCL_GGCCNDAIMDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x17906040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBNAJNDCL_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBNAJNDCL_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IALBNAJNDCL) == 0x108, "IALBNAJNDCL size mismatch");
static_assert(offsetof(IALBNAJNDCL, KFOPFPEDDEF) == 0x100, "IALBNAJNDCL.KFOPFPEDDEF offset mismatch");
UNITYSDK_DIAG_POP
