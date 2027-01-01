#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/gj/GJBADDEBBEP.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftSymmetryType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define FMHBMHKAAOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E519040)
#define FMHBMHKAAOB_FIGLOLHCHHL_OFFSET UNITYSDK_OFFSET(0x1E518FA0)
#define FMHBMHKAAOB_GEEEKIPPEBN_OFFSET UNITYSDK_OFFSET(0x1E519000)
#define FMHBMHKAAOB_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0x1E5190D0)
#define FMHBMHKAAOB_IKOHLHDGFKH_OFFSET_2 UNITYSDK_OFFSET(0x1E5195A0)
#define FMHBMHKAAOB_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E519960)
#define FMHBMHKAAOB_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E519A50)
#define FMHBMHKAAOB_ABDBJBDJJND_OFFSET UNITYSDK_OFFSET(0x1E519B40)
#define FMHBMHKAAOB_BOFKKNEEJAM_OFFSET UNITYSDK_OFFSET(0x1E51A090)
#define FMHBMHKAAOB_GCCNGHGILCN_OFFSET UNITYSDK_OFFSET(0x1E51A260)
#define FMHBMHKAAOB_AMKBPBEAGFJ_OFFSET UNITYSDK_OFFSET(0x1E51A2B0)
#define FMHBMHKAAOB_FAILDEPHADA_OFFSET UNITYSDK_OFFSET(0x1E519B90)
#define FMHBMHKAAOB_BIIMMHHPPCP_OFFSET UNITYSDK_OFFSET(0x1E51A0E0)

namespace offsets {
struct FMHBMHKAAOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43393u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDNGHGFDNHK = 0x18u;
    static constexpr ::std::size_t kField_LNBFLMKFGIL = 0x20u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x28u;
    static constexpr ::std::size_t kField_GAANABDCOAN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E519040u;
    static constexpr ::std::uintptr_t kRva_FIGLOLHCHHL = 0x1E518FA0u;
    static constexpr int kSlot_FIGLOLHCHHL = 10;
    static constexpr ::std::uintptr_t kRva_GEEEKIPPEBN = 0x1E519000u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0x1E5190D0u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH_2 = 0x1E5195A0u;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E519960u;
    static constexpr int kSlot_NCLOMPDLJPB = 4;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E519A50u;
    static constexpr int kSlot_EDBDAAKMDFI = 5;
    static constexpr ::std::uintptr_t kRva_ABDBJBDJJND = 0x1E519B40u;
    static constexpr int kSlot_ABDBJBDJJND = 6;
    static constexpr ::std::uintptr_t kRva_BOFKKNEEJAM = 0x1E51A090u;
    static constexpr int kSlot_BOFKKNEEJAM = 7;
    static constexpr ::std::uintptr_t kRva_GCCNGHGILCN = 0x1E51A260u;
    static constexpr int kSlot_GCCNGHGILCN = 8;
    static constexpr ::std::uintptr_t kRva_AMKBPBEAGFJ = 0x1E51A2B0u;
    static constexpr int kSlot_AMKBPBEAGFJ = 9;
    static constexpr ::std::uintptr_t kRva_FAILDEPHADA = 0x1E519B90u;
    static constexpr ::std::uintptr_t kRva_BIIMMHHPPCP = 0x1E51A0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMHBMHKAAOB_TypeDefinitionIndex = 43393u;
#pragma pack(push, 1)
class FMHBMHKAAOB : public ::GJBADDEBBEP {
public:
    ::Il2CppObject* MDNGHGFDNHK; // 0x18
    ::Il2CppObject* LNBFLMKFGIL; // 0x20
    ::FIBKHDABPHD* MIPPNCGOJNM; // 0x28
    ::RPG::Client::MechCraft::MechCraftSymmetryType GAANABDCOAN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftSymmetryType, ::FIBKHDABPHD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E519040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::MechCraftSymmetryType a1, ::FIBKHDABPHD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftSymmetryType, ::FIBKHDABPHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIGLOLHCHHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FIGLOLHCHHL { static constexpr ::std::uintptr_t rva = 0x1E518FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FIGLOLHCHHL"; using Fn = Fn_FIGLOLHCHHL; };
    ::System::Boolean FIGLOLHCHHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_FIGLOLHCHHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_FIGLOLHCHHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FIGLOLHCHHL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GEEEKIPPEBN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GEEEKIPPEBN { static constexpr ::std::uintptr_t rva = 0x1E519000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEEEKIPPEBN"; using Fn = Fn_GEEEKIPPEBN; };
    ::Il2CppObject* GEEEKIPPEBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_GEEEKIPPEBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_GEEEKIPPEBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0x1E5190D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH_2 { static constexpr ::std::uintptr_t rva = 0x1E5195A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH_2; };
    ::System::Void IKOHLHDGFKH_2(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_IKOHLHDGFKH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_IKOHLHDGFKH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E519960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E519A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ABDBJBDJJND = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_ABDBJBDJJND { static constexpr ::std::uintptr_t rva = 0x1E519B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABDBJBDJJND"; using Fn = Fn_ABDBJBDJJND; };
    ::System::Boolean ABDBJBDJJND(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_ABDBJBDJJND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_ABDBJBDJJND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABDBJBDJJND(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BOFKKNEEJAM = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_BOFKKNEEJAM { static constexpr ::std::uintptr_t rva = 0x1E51A090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BOFKKNEEJAM"; using Fn = Fn_BOFKKNEEJAM; };
    ::System::Boolean BOFKKNEEJAM(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_BOFKKNEEJAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_BOFKKNEEJAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BOFKKNEEJAM(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GCCNGHGILCN = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_GCCNGHGILCN { static constexpr ::std::uintptr_t rva = 0x1E51A260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GCCNGHGILCN"; using Fn = Fn_GCCNGHGILCN; };
    ::System::Boolean GCCNGHGILCN(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_GCCNGHGILCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_GCCNGHGILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GCCNGHGILCN(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AMKBPBEAGFJ = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_AMKBPBEAGFJ { static constexpr ::std::uintptr_t rva = 0x1E51A2B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AMKBPBEAGFJ"; using Fn = Fn_AMKBPBEAGFJ; };
    ::System::Boolean AMKBPBEAGFJ(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_AMKBPBEAGFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_AMKBPBEAGFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMKBPBEAGFJ(::NKIJFPHFJCO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FAILDEPHADA = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_FAILDEPHADA { static constexpr ::std::uintptr_t rva = 0x1E519B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAILDEPHADA"; using Fn = Fn_FAILDEPHADA; };
    ::System::Boolean FAILDEPHADA(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_FAILDEPHADA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_FAILDEPHADA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIIMMHHPPCP = ::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_BIIMMHHPPCP { static constexpr ::std::uintptr_t rva = 0x1E51A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIMMHHPPCP"; using Fn = Fn_BIIMMHHPPCP; };
    ::System::Boolean BIIMMHHPPCP(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMHBMHKAAOB_BIIMMHHPPCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMHBMHKAAOB_BIIMMHHPPCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMHBMHKAAOB) == 0x38, "FMHBMHKAAOB size mismatch");
static_assert(offsetof(FMHBMHKAAOB, MDNGHGFDNHK) == 0x18, "FMHBMHKAAOB.MDNGHGFDNHK offset mismatch");
static_assert(offsetof(FMHBMHKAAOB, LNBFLMKFGIL) == 0x20, "FMHBMHKAAOB.LNBFLMKFGIL offset mismatch");
static_assert(offsetof(FMHBMHKAAOB, MIPPNCGOJNM) == 0x28, "FMHBMHKAAOB.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(FMHBMHKAAOB, GAANABDCOAN) == 0x30, "FMHBMHKAAOB.GAANABDCOAN offset mismatch");
UNITYSDK_DIAG_POP
