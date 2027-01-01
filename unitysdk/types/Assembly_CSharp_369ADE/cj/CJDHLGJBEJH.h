#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eo/EOGEMKKBMLP.h"

#define CJDHLGJBEJH_CTOR_OFFSET UNITYSDK_OFFSET(0xE56B050)
#define CJDHLGJBEJH_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xE56A6A0)
#define CJDHLGJBEJH_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xE56A8B0)
#define CJDHLGJBEJH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE56A980)
#define CJDHLGJBEJH_BAEGMJPAAAM_OFFSET UNITYSDK_OFFSET(0xE56AAB0)
#define CJDHLGJBEJH_HFCEOPLGJGL_OFFSET UNITYSDK_OFFSET(0xE56AFF0)
#define CJDHLGJBEJH_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xE56B040)
#define CJDHLGJBEJH_OAKEPIABOJL_OFFSET UNITYSDK_OFFSET(0xE56AF50)

namespace offsets {
struct CJDHLGJBEJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80560u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNALDIDFDAC = 0x120u;
    static constexpr ::std::size_t kField_AOAHJECKOBP = 0x124u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE56B050u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xE56A6A0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xE56A8B0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE56A980u;
    static constexpr int kSlot_PAGKOAEOLKA = 14;
    static constexpr ::std::uintptr_t kRva_BAEGMJPAAAM = 0xE56AAB0u;
    static constexpr ::std::uintptr_t kRva_HFCEOPLGJGL = 0xE56AFF0u;
    static constexpr int kSlot_HFCEOPLGJGL = 54;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xE56B040u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_OAKEPIABOJL = 0xE56AF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJDHLGJBEJH_TypeDefinitionIndex = 80560u;
#pragma pack(push, 1)
class CJDHLGJBEJH : public ::EOGEMKKBMLP {
public:
    ::System::Single LNALDIDFDAC; // 0x120
    ::System::Boolean AOAHJECKOBP; // 0x124
    ::std::uint8_t _tail_pad_0x125[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE56B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xE56A6A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xE56A8B0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE56A980u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_BAEGMJPAAAM = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BAEGMJPAAAM { static constexpr ::std::uintptr_t rva = 0xE56AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAEGMJPAAAM"; using Fn = Fn_BAEGMJPAAAM; };
    ::System::Void BAEGMJPAAAM(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_BAEGMJPAAAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_BAEGMJPAAAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFCEOPLGJGL = ::System::Single (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_HFCEOPLGJGL { static constexpr ::std::uintptr_t rva = 0xE56AFF0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "HFCEOPLGJGL"; using Fn = Fn_HFCEOPLGJGL; };
    ::System::Single HFCEOPLGJGL(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_HFCEOPLGJGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_HFCEOPLGJGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_HFCEOPLGJGL(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xE56B040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OAKEPIABOJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAKEPIABOJL { static constexpr ::std::uintptr_t rva = 0xE56AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAKEPIABOJL"; using Fn = Fn_OAKEPIABOJL; };
    ::System::Void OAKEPIABOJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDHLGJBEJH_OAKEPIABOJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDHLGJBEJH_OAKEPIABOJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJDHLGJBEJH) == 0x128, "CJDHLGJBEJH size mismatch");
static_assert(offsetof(CJDHLGJBEJH, LNALDIDFDAC) == 0x120, "CJDHLGJBEJH.LNALDIDFDAC offset mismatch");
static_assert(offsetof(CJDHLGJBEJH, AOAHJECKOBP) == 0x124, "CJDHLGJBEJH.AOAHJECKOBP offset mismatch");
UNITYSDK_DIAG_POP
