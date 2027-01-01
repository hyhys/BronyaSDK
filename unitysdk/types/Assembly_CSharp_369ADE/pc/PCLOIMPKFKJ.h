#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCLOIMPKFKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD11A290)
#define PCLOIMPKFKJ_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xD11A2A0)
#define PCLOIMPKFKJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD11A300)
#define PCLOIMPKFKJ_PNPHOGGLEBL_OFFSET UNITYSDK_OFFSET(0xD11A5B0)
#define PCLOIMPKFKJ_BJKBIDALOMA_OFFSET UNITYSDK_OFFSET(0xD11A840)
#define PCLOIMPKFKJ_EAJGDDCLFAL_OFFSET UNITYSDK_OFFSET(0xD11A8B0)
#define PCLOIMPKFKJ_NLOPDJOHBOJ_OFFSET UNITYSDK_OFFSET(0xD11A920)
#define PCLOIMPKFKJ_IAJBBNFLHJL_OFFSET UNITYSDK_OFFSET(0xD11A990)
#define PCLOIMPKFKJ_OGNLCPCIHGK_OFFSET UNITYSDK_OFFSET(0xD11AA00)
#define PCLOIMPKFKJ_JFHPKECDJGP_OFFSET UNITYSDK_OFFSET(0xD11AA70)
#define PCLOIMPKFKJ_CHPKFFDFIKN_OFFSET UNITYSDK_OFFSET(0xD11AAD0)
#define PCLOIMPKFKJ_CDGMLJNCAJL_OFFSET UNITYSDK_OFFSET(0xD11AB30)
#define PCLOIMPKFKJ_HAIEOOIPKKI_OFFSET UNITYSDK_OFFSET(0xD11AB90)
#define PCLOIMPKFKJ_KDEBIIMPNFP_OFFSET UNITYSDK_OFFSET(0xD11ABF0)

namespace offsets {
struct PCLOIMPKFKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD11A290u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xD11A2A0u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD11A300u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_PNPHOGGLEBL = 0xD11A5B0u;
    static constexpr ::std::uintptr_t kRva_BJKBIDALOMA = 0xD11A840u;
    static constexpr ::std::uintptr_t kRva_EAJGDDCLFAL = 0xD11A8B0u;
    static constexpr ::std::uintptr_t kRva_NLOPDJOHBOJ = 0xD11A920u;
    static constexpr ::std::uintptr_t kRva_IAJBBNFLHJL = 0xD11A990u;
    static constexpr ::std::uintptr_t kRva_OGNLCPCIHGK = 0xD11AA00u;
    static constexpr ::std::uintptr_t kRva_JFHPKECDJGP = 0xD11AA70u;
    static constexpr ::std::uintptr_t kRva_CHPKFFDFIKN = 0xD11AAD0u;
    static constexpr ::std::uintptr_t kRva_CDGMLJNCAJL = 0xD11AB30u;
    static constexpr ::std::uintptr_t kRva_HAIEOOIPKKI = 0xD11AB90u;
    static constexpr ::std::uintptr_t kRva_KDEBIIMPNFP = 0xD11ABF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCLOIMPKFKJ_TypeDefinitionIndex = 80242u;
#pragma pack(push, 1)
class PCLOIMPKFKJ : public ::Il2CppObject {
public:
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x10
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD11A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xD11A2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD11A300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PNPHOGGLEBL = ::System::Void (*)(void*, ::RPG::GameCore::PingPongDropItemType, const ::MethodInfo*);
    struct Hook_PNPHOGGLEBL { static constexpr ::std::uintptr_t rva = 0xD11A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNPHOGGLEBL"; using Fn = Fn_PNPHOGGLEBL; };
    ::System::Void PNPHOGGLEBL(::RPG::GameCore::PingPongDropItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_PNPHOGGLEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PingPongDropItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_PNPHOGGLEBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJKBIDALOMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJKBIDALOMA { static constexpr ::std::uintptr_t rva = 0xD11A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJKBIDALOMA"; using Fn = Fn_BJKBIDALOMA; };
    ::System::Void BJKBIDALOMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_BJKBIDALOMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_BJKBIDALOMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAJGDDCLFAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAJGDDCLFAL { static constexpr ::std::uintptr_t rva = 0xD11A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJGDDCLFAL"; using Fn = Fn_EAJGDDCLFAL; };
    ::System::Void EAJGDDCLFAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_EAJGDDCLFAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_EAJGDDCLFAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLOPDJOHBOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLOPDJOHBOJ { static constexpr ::std::uintptr_t rva = 0xD11A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLOPDJOHBOJ"; using Fn = Fn_NLOPDJOHBOJ; };
    ::System::Void NLOPDJOHBOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_NLOPDJOHBOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_NLOPDJOHBOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAJBBNFLHJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAJBBNFLHJL { static constexpr ::std::uintptr_t rva = 0xD11A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJBBNFLHJL"; using Fn = Fn_IAJBBNFLHJL; };
    ::System::Void IAJBBNFLHJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_IAJBBNFLHJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_IAJBBNFLHJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGNLCPCIHGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGNLCPCIHGK { static constexpr ::std::uintptr_t rva = 0xD11AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNLCPCIHGK"; using Fn = Fn_OGNLCPCIHGK; };
    ::System::Void OGNLCPCIHGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_OGNLCPCIHGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_OGNLCPCIHGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFHPKECDJGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHPKECDJGP { static constexpr ::std::uintptr_t rva = 0xD11AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHPKECDJGP"; using Fn = Fn_JFHPKECDJGP; };
    ::System::Void JFHPKECDJGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_JFHPKECDJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_JFHPKECDJGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHPKFFDFIKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHPKFFDFIKN { static constexpr ::std::uintptr_t rva = 0xD11AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPKFFDFIKN"; using Fn = Fn_CHPKFFDFIKN; };
    ::System::Void CHPKFFDFIKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_CHPKFFDFIKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_CHPKFFDFIKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDGMLJNCAJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDGMLJNCAJL { static constexpr ::std::uintptr_t rva = 0xD11AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGMLJNCAJL"; using Fn = Fn_CDGMLJNCAJL; };
    ::System::Void CDGMLJNCAJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_CDGMLJNCAJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_CDGMLJNCAJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAIEOOIPKKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAIEOOIPKKI { static constexpr ::std::uintptr_t rva = 0xD11AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIEOOIPKKI"; using Fn = Fn_HAIEOOIPKKI; };
    ::System::Void HAIEOOIPKKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_HAIEOOIPKKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_HAIEOOIPKKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDEBIIMPNFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDEBIIMPNFP { static constexpr ::std::uintptr_t rva = 0xD11ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDEBIIMPNFP"; using Fn = Fn_KDEBIIMPNFP; };
    ::System::Void KDEBIIMPNFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCLOIMPKFKJ_KDEBIIMPNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCLOIMPKFKJ_KDEBIIMPNFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCLOIMPKFKJ) == 0x20, "PCLOIMPKFKJ size mismatch");
static_assert(offsetof(PCLOIMPKFKJ, FKINCGODJEP) == 0x10, "PCLOIMPKFKJ.FKINCGODJEP offset mismatch");
static_assert(offsetof(PCLOIMPKFKJ, PDENFEFCAGN) == 0x18, "PCLOIMPKFKJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
