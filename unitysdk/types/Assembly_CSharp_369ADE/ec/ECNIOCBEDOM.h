#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define ECNIOCBEDOM_CTOR_OFFSET UNITYSDK_OFFSET(0x152341D0)
#define ECNIOCBEDOM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x152340F0)
#define ECNIOCBEDOM_LPELGFKMIPD_OFFSET UNITYSDK_OFFSET(0x15234270)
#define ECNIOCBEDOM_NCPGAGEHCOL_OFFSET UNITYSDK_OFFSET(0x15234280)
#define ECNIOCBEDOM_HOEKDHBPGAI_OFFSET UNITYSDK_OFFSET(0x15234330)
#define ECNIOCBEDOM_MEBMMDCKNHE_OFFSET UNITYSDK_OFFSET(0x152344C0)
#define ECNIOCBEDOM_IHIEDGHFPDI_OFFSET UNITYSDK_OFFSET(0x152347A0)
#define ECNIOCBEDOM_KLCONGAIILG_OFFSET UNITYSDK_OFFSET(0x152348B0)
#define ECNIOCBEDOM_AKAGGECCMFC_OFFSET UNITYSDK_OFFSET(0x15234930)
#define ECNIOCBEDOM_EJHPDBIKGHF_OFFSET UNITYSDK_OFFSET(0x152341E0)
#define ECNIOCBEDOM_PDLJGFDCBLM_OFFSET UNITYSDK_OFFSET(0x152343A0)
#define ECNIOCBEDOM_BCJNIKILNIK_OFFSET UNITYSDK_OFFSET(0x15234420)
#define ECNIOCBEDOM_COFJDFOIIOL_OFFSET UNITYSDK_OFFSET(0x152345D0)
#define ECNIOCBEDOM_DCFKBCJJKMJ_OFFSET UNITYSDK_OFFSET(0x15234650)

namespace offsets {
struct ECNIOCBEDOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82061u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDDFBEJCGJJ = 0x10u;
    static constexpr ::std::size_t kField_ALEOKJFCADL = 0x18u;
    static constexpr ::std::size_t kField_JGAIJEKPIOD = 0x20u;
    static constexpr ::std::size_t kField_DHCFELAFHAK = 0x28u;
    static constexpr ::std::size_t kField_MLFAIBELAKN = 0x30u;
    static constexpr ::std::size_t kField_AIHIMEAAMNC = 0x40u;
    static constexpr ::std::size_t kField_NMMAOMKHBDC = 0x50u;
    static constexpr ::std::size_t kField_HEAOJKNFEGH = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152341D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x152340F0u;
    static constexpr ::std::uintptr_t kRva_LPELGFKMIPD = 0x15234270u;
    static constexpr ::std::uintptr_t kRva_NCPGAGEHCOL = 0x15234280u;
    static constexpr ::std::uintptr_t kRva_HOEKDHBPGAI = 0x15234330u;
    static constexpr int kSlot_HOEKDHBPGAI = 4;
    static constexpr ::std::uintptr_t kRva_MEBMMDCKNHE = 0x152344C0u;
    static constexpr int kSlot_MEBMMDCKNHE = 5;
    static constexpr ::std::uintptr_t kRva_IHIEDGHFPDI = 0x152347A0u;
    static constexpr int kSlot_IHIEDGHFPDI = 6;
    static constexpr ::std::uintptr_t kRva_KLCONGAIILG = 0x152348B0u;
    static constexpr ::std::uintptr_t kRva_AKAGGECCMFC = 0x15234930u;
    static constexpr ::std::uintptr_t kRva_EJHPDBIKGHF = 0x152341E0u;
    static constexpr ::std::uintptr_t kRva_PDLJGFDCBLM = 0x152343A0u;
    static constexpr ::std::uintptr_t kRva_BCJNIKILNIK = 0x15234420u;
    static constexpr ::std::uintptr_t kRva_COFJDFOIIOL = 0x152345D0u;
    static constexpr ::std::uintptr_t kRva_DCFKBCJJKMJ = 0x15234650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECNIOCBEDOM_TypeDefinitionIndex = 82061u;
#pragma pack(push, 1)
class ECNIOCBEDOM : public ::Il2CppObject {
public:
    ::EJFOOBLIKNH* FDDFBEJCGJJ; // 0x10
    ::NGFHCJIAOLH* ALEOKJFCADL; // 0x18
    ::RPG::GameCore::ChenLingFesPosition* JGAIJEKPIOD; // 0x20
    ::RPG::GameCore::ChenLingFesPosition* DHCFELAFHAK; // 0x28
    ::UnityEngine::Quaternion MLFAIBELAKN; // 0x30
    ::UnityEngine::Quaternion AIHIMEAAMNC; // 0x40
    ::System::Boolean NMMAOMKHBDC; // 0x50
    ::System::Boolean HEAOJKNFEGH; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152341D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ECNIOCBEDOM* (*)(::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, ::EJFOOBLIKNH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x152340F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ECNIOCBEDOM* BPLPBPMEODA(::NGFHCJIAOLH* a1, ::RPG::GameCore::ChenLingFesPosition* a2, ::UnityEngine::Quaternion a3, ::EJFOOBLIKNH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECNIOCBEDOM* (*)(::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, ::EJFOOBLIKNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LPELGFKMIPD = ::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*);
    struct Hook_LPELGFKMIPD { static constexpr ::std::uintptr_t rva = 0x15234270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPELGFKMIPD"; using Fn = Fn_LPELGFKMIPD; };
    ::NGFHCJIAOLH* LPELGFKMIPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_LPELGFKMIPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_LPELGFKMIPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NCPGAGEHCOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCPGAGEHCOL { static constexpr ::std::uintptr_t rva = 0x15234280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPGAGEHCOL"; using Fn = Fn_NCPGAGEHCOL; };
    ::System::Boolean NCPGAGEHCOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_NCPGAGEHCOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_NCPGAGEHCOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOEKDHBPGAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOEKDHBPGAI { static constexpr ::std::uintptr_t rva = 0x15234330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HOEKDHBPGAI"; using Fn = Fn_HOEKDHBPGAI; };
    ::System::Boolean HOEKDHBPGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_HOEKDHBPGAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_HOEKDHBPGAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HOEKDHBPGAI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MEBMMDCKNHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEBMMDCKNHE { static constexpr ::std::uintptr_t rva = 0x152344C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MEBMMDCKNHE"; using Fn = Fn_MEBMMDCKNHE; };
    ::System::Boolean MEBMMDCKNHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_MEBMMDCKNHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_MEBMMDCKNHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MEBMMDCKNHE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IHIEDGHFPDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IHIEDGHFPDI { static constexpr ::std::uintptr_t rva = 0x152347A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IHIEDGHFPDI"; using Fn = Fn_IHIEDGHFPDI; };
    ::System::Boolean IHIEDGHFPDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_IHIEDGHFPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_IHIEDGHFPDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IHIEDGHFPDI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLCONGAIILG = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KLCONGAIILG { static constexpr ::std::uintptr_t rva = 0x152348B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLCONGAIILG"; using Fn = Fn_KLCONGAIILG; };
    ::System::Void KLCONGAIILG(::RPG::GameCore::ChenLingFesPosition* a1, ::UnityEngine::Quaternion a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_KLCONGAIILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_KLCONGAIILG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AKAGGECCMFC = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPosition**, ::UnityEngine::Quaternion*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_AKAGGECCMFC { static constexpr ::std::uintptr_t rva = 0x15234930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKAGGECCMFC"; using Fn = Fn_AKAGGECCMFC; };
    ::System::Void AKAGGECCMFC(::RPG::GameCore::ChenLingFesPosition** a1, ::UnityEngine::Quaternion* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_AKAGGECCMFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPosition**, ::UnityEngine::Quaternion*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_AKAGGECCMFC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EJHPDBIKGHF = ::RPG::GameCore::ChenLingFesPosition* (*)(::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*);
    struct Hook_EJHPDBIKGHF { static constexpr ::std::uintptr_t rva = 0x152341E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJHPDBIKGHF"; using Fn = Fn_EJHPDBIKGHF; };
    static ::RPG::GameCore::ChenLingFesPosition* EJHPDBIKGHF(::RPG::GameCore::ChenLingFesPosition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_EJHPDBIKGHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingFesPosition* (*)(::RPG::GameCore::ChenLingFesPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_EJHPDBIKGHF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PDLJGFDCBLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDLJGFDCBLM { static constexpr ::std::uintptr_t rva = 0x152343A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDLJGFDCBLM"; using Fn = Fn_PDLJGFDCBLM; };
    ::System::Void PDLJGFDCBLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_PDLJGFDCBLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_PDLJGFDCBLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCJNIKILNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCJNIKILNIK { static constexpr ::std::uintptr_t rva = 0x15234420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJNIKILNIK"; using Fn = Fn_BCJNIKILNIK; };
    ::System::Void BCJNIKILNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_BCJNIKILNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_BCJNIKILNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COFJDFOIIOL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COFJDFOIIOL { static constexpr ::std::uintptr_t rva = 0x152345D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFJDFOIIOL"; using Fn = Fn_COFJDFOIIOL; };
    ::System::Void COFJDFOIIOL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_COFJDFOIIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_COFJDFOIIOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCFKBCJJKMJ = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_DCFKBCJJKMJ { static constexpr ::std::uintptr_t rva = 0x15234650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCFKBCJJKMJ"; using Fn = Fn_DCFKBCJJKMJ; };
    ::System::Void DCFKBCJJKMJ(::RPG::GameCore::ChenLingFesPosition* a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNIOCBEDOM_DCFKBCJJKMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNIOCBEDOM_DCFKBCJJKMJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECNIOCBEDOM) == 0x58, "ECNIOCBEDOM size mismatch");
static_assert(offsetof(ECNIOCBEDOM, FDDFBEJCGJJ) == 0x10, "ECNIOCBEDOM.FDDFBEJCGJJ offset mismatch");
static_assert(offsetof(ECNIOCBEDOM, ALEOKJFCADL) == 0x18, "ECNIOCBEDOM.ALEOKJFCADL offset mismatch");
static_assert(offsetof(ECNIOCBEDOM, JGAIJEKPIOD) == 0x20, "ECNIOCBEDOM.JGAIJEKPIOD offset mismatch");
static_assert(offsetof(ECNIOCBEDOM, DHCFELAFHAK) == 0x28, "ECNIOCBEDOM.DHCFELAFHAK offset mismatch");
static_assert(offsetof(ECNIOCBEDOM, MLFAIBELAKN) == 0x30, "ECNIOCBEDOM.MLFAIBELAKN offset mismatch");
static_assert(offsetof(ECNIOCBEDOM, AIHIMEAAMNC) == 0x40, "ECNIOCBEDOM.AIHIMEAAMNC offset mismatch");
static_assert(offsetof(ECNIOCBEDOM, NMMAOMKHBDC) == 0x50, "ECNIOCBEDOM.NMMAOMKHBDC offset mismatch");
static_assert(offsetof(ECNIOCBEDOM, HEAOJKNFEGH) == 0x51, "ECNIOCBEDOM.HEAOJKNFEGH offset mismatch");
UNITYSDK_DIAG_POP
