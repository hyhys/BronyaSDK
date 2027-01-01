#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHENLCDDMGN_CTOR_OFFSET UNITYSDK_OFFSET(0xE296140)
#define CHENLCDDMGN_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE296210)
#define CHENLCDDMGN_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xE2965E0)
#define CHENLCDDMGN_PECPANJDMBA_OFFSET UNITYSDK_OFFSET(0xE2962B0)
#define CHENLCDDMGN_KDJBOHLBKPD_OFFSET UNITYSDK_OFFSET(0xE296310)
#define CHENLCDDMGN_HJCIHBPELGK_OFFSET UNITYSDK_OFFSET(0xE2969A0)
#define CHENLCDDMGN_PKBLMLKLHAO_OFFSET UNITYSDK_OFFSET(0xE296B70)
#define CHENLCDDMGN_MNFJIHPJNPH_OFFSET UNITYSDK_OFFSET(0xE2966D0)
#define CHENLCDDMGN_GLJEBOHFOMO_OFFSET UNITYSDK_OFFSET(0xE2967D0)
#define CHENLCDDMGN_AOGLIAEGMMO_OFFSET UNITYSDK_OFFSET(0xE296620)
#define CHENLCDDMGN_EJFMOGGGCJH_OFFSET UNITYSDK_OFFSET(0xE296C00)
#define CHENLCDDMGN_NHPLKGACLFH_OFFSET UNITYSDK_OFFSET(0xE296DD0)
#define CHENLCDDMGN_AMMIBNBFFJM_OFFSET UNITYSDK_OFFSET(0xE296F50)
#define CHENLCDDMGN_NGCGACLHKEH_OFFSET UNITYSDK_OFFSET(0xE297360)

namespace offsets {
struct CHENLCDDMGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80394u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_KNBCOOOOOKP = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_MIGADKPEGEF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE296140u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE296210u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xE2965E0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_PECPANJDMBA = 0xE2962B0u;
    static constexpr ::std::uintptr_t kRva_KDJBOHLBKPD = 0xE296310u;
    static constexpr ::std::uintptr_t kRva_HJCIHBPELGK = 0xE2969A0u;
    static constexpr ::std::uintptr_t kRva_PKBLMLKLHAO = 0xE296B70u;
    static constexpr ::std::uintptr_t kRva_MNFJIHPJNPH = 0xE2966D0u;
    static constexpr ::std::uintptr_t kRva_GLJEBOHFOMO = 0xE2967D0u;
    static constexpr ::std::uintptr_t kRva_AOGLIAEGMMO = 0xE296620u;
    static constexpr ::std::uintptr_t kRva_EJFMOGGGCJH = 0xE296C00u;
    static constexpr ::std::uintptr_t kRva_NHPLKGACLFH = 0xE296DD0u;
    static constexpr ::std::uintptr_t kRva_AMMIBNBFFJM = 0xE296F50u;
    static constexpr ::std::uintptr_t kRva_NGCGACLHKEH = 0xE297360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHENLCDDMGN_TypeDefinitionIndex = 80394u;
#pragma pack(push, 1)
class CHENLCDDMGN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::CHENLCDDMGN__u_u_c_u_DisplayClass11_0;
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x10
    ::RPG::GameCore::PropButtonConfig* KNBCOOOOOKP; // 0x18
    ::BABNOKHOBCF* FKINCGODJEP; // 0x20
    ::Il2CppObject* MIGADKPEGEF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE296140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE296210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xE2965E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PECPANJDMBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PECPANJDMBA { static constexpr ::std::uintptr_t rva = 0xE2962B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PECPANJDMBA"; using Fn = Fn_PECPANJDMBA; };
    ::System::Void PECPANJDMBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_PECPANJDMBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_PECPANJDMBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDJBOHLBKPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDJBOHLBKPD { static constexpr ::std::uintptr_t rva = 0xE296310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJBOHLBKPD"; using Fn = Fn_KDJBOHLBKPD; };
    ::System::Void KDJBOHLBKPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_KDJBOHLBKPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_KDJBOHLBKPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJCIHBPELGK = ::System::Void (*)(void*, ::INMMPMDELKE*, ::KGIBAGMFENA*, const ::MethodInfo*);
    struct Hook_HJCIHBPELGK { static constexpr ::std::uintptr_t rva = 0xE2969A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJCIHBPELGK"; using Fn = Fn_HJCIHBPELGK; };
    ::System::Void HJCIHBPELGK(::INMMPMDELKE* a1, ::KGIBAGMFENA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_HJCIHBPELGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::KGIBAGMFENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_HJCIHBPELGK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKBLMLKLHAO = ::System::String* (*)(::KGIBAGMFENA*, const ::MethodInfo*);
    struct Hook_PKBLMLKLHAO { static constexpr ::std::uintptr_t rva = 0xE296B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBLMLKLHAO"; using Fn = Fn_PKBLMLKLHAO; };
    static ::System::String* PKBLMLKLHAO(::KGIBAGMFENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_PKBLMLKLHAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KGIBAGMFENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_PKBLMLKLHAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNFJIHPJNPH = ::RPG::GameCore::PropButtonConfig* (*)(void*, ::KGIBAGMFENA*, const ::MethodInfo*);
    struct Hook_MNFJIHPJNPH { static constexpr ::std::uintptr_t rva = 0xE2966D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFJIHPJNPH"; using Fn = Fn_MNFJIHPJNPH; };
    ::RPG::GameCore::PropButtonConfig* MNFJIHPJNPH(::KGIBAGMFENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_MNFJIHPJNPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropButtonConfig* (*)(void*, ::KGIBAGMFENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_MNFJIHPJNPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLJEBOHFOMO = ::System::Void (*)(void*, ::INMMPMDELKE*, ::KGIBAGMFENA*, const ::MethodInfo*);
    struct Hook_GLJEBOHFOMO { static constexpr ::std::uintptr_t rva = 0xE2967D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJEBOHFOMO"; using Fn = Fn_GLJEBOHFOMO; };
    ::System::Void GLJEBOHFOMO(::INMMPMDELKE* a1, ::KGIBAGMFENA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_GLJEBOHFOMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::KGIBAGMFENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_GLJEBOHFOMO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOGLIAEGMMO = ::RPG::GameCore::PropButtonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_AOGLIAEGMMO { static constexpr ::std::uintptr_t rva = 0xE296620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOGLIAEGMMO"; using Fn = Fn_AOGLIAEGMMO; };
    ::RPG::GameCore::PropButtonConfig* AOGLIAEGMMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_AOGLIAEGMMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropButtonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_AOGLIAEGMMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJFMOGGGCJH = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_EJFMOGGGCJH { static constexpr ::std::uintptr_t rva = 0xE296C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFMOGGGCJH"; using Fn = Fn_EJFMOGGGCJH; };
    ::System::Void EJFMOGGGCJH(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_EJFMOGGGCJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_EJFMOGGGCJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPLKGACLFH = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_NHPLKGACLFH { static constexpr ::std::uintptr_t rva = 0xE296DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPLKGACLFH"; using Fn = Fn_NHPLKGACLFH; };
    ::System::Void NHPLKGACLFH(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_NHPLKGACLFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_NHPLKGACLFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMMIBNBFFJM = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_AMMIBNBFFJM { static constexpr ::std::uintptr_t rva = 0xE296F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMIBNBFFJM"; using Fn = Fn_AMMIBNBFFJM; };
    ::System::Void AMMIBNBFFJM(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_AMMIBNBFFJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_AMMIBNBFFJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGCGACLHKEH = ::System::Void (*)(void*, ::FILCLOOIFKF*, const ::MethodInfo*);
    struct Hook_NGCGACLHKEH { static constexpr ::std::uintptr_t rva = 0xE297360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCGACLHKEH"; using Fn = Fn_NGCGACLHKEH; };
    ::System::Void NGCGACLHKEH(::FILCLOOIFKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHENLCDDMGN_NGCGACLHKEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FILCLOOIFKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHENLCDDMGN_NGCGACLHKEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHENLCDDMGN) == 0x30, "CHENLCDDMGN size mismatch");
static_assert(offsetof(CHENLCDDMGN, PDENFEFCAGN) == 0x10, "CHENLCDDMGN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CHENLCDDMGN, KNBCOOOOOKP) == 0x18, "CHENLCDDMGN.KNBCOOOOOKP offset mismatch");
static_assert(offsetof(CHENLCDDMGN, FKINCGODJEP) == 0x20, "CHENLCDDMGN.FKINCGODJEP offset mismatch");
static_assert(offsetof(CHENLCDDMGN, MIGADKPEGEF) == 0x28, "CHENLCDDMGN.MIGADKPEGEF offset mismatch");
UNITYSDK_DIAG_POP
