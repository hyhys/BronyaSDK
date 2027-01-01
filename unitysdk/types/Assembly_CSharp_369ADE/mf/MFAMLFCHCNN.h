#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IDKNGJGGMOI.h"

#define MFAMLFCHCNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC91DE40)
#define MFAMLFCHCNN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC91E1E0)
#define MFAMLFCHCNN_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC91E0C0)
#define MFAMLFCHCNN_APAGPHGIAOL_OFFSET UNITYSDK_OFFSET(0xC91E470)
#define MFAMLFCHCNN_KILGHDHJIGI_OFFSET UNITYSDK_OFFSET(0xC91E610)
#define MFAMLFCHCNN_CGFPHLAEHMN_OFFSET UNITYSDK_OFFSET(0xC91E7B0)
#define MFAMLFCHCNN_BCIHFGHCBEE_OFFSET UNITYSDK_OFFSET(0xC91E120)
#define MFAMLFCHCNN_EOMALFDBNAF_OFFSET UNITYSDK_OFFSET(0xC91EE70)
#define MFAMLFCHCNN_ACFCMBBLGIC_OFFSET UNITYSDK_OFFSET(0xC91EF30)
#define MFAMLFCHCNN_ENABDEGHPKO_OFFSET UNITYSDK_OFFSET(0xC91EA20)
#define MFAMLFCHCNN_KPBNLOAFBFC_OFFSET UNITYSDK_OFFSET(0xC91EF80)
#define MFAMLFCHCNN_MMGHDKPGNNF_OFFSET UNITYSDK_OFFSET(0xC91EFF0)
#define MFAMLFCHCNN_ODGBJHIDJKD_OFFSET UNITYSDK_OFFSET(0xC91F090)
#define MFAMLFCHCNN_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0xC91F330)
#define MFAMLFCHCNN_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xC91F610)
#define MFAMLFCHCNN_FBGNCAPKJID_OFFSET UNITYSDK_OFFSET(0xC91F4E0)

namespace offsets {
struct MFAMLFCHCNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74916u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFCNGONGGBJ = 0x10u;
    static constexpr ::std::size_t kField_MMEFOJPKHLE = 0x18u;
    static constexpr ::std::size_t kField_CIMAJGOGHJE = 0x20u;
    static constexpr ::std::size_t kField_FPKFGLHNABC = 0x28u;
    static constexpr ::std::size_t kField_GJELMKNIJCM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC91DE40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC91E1E0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC91E0C0u;
    static constexpr ::std::uintptr_t kRva_APAGPHGIAOL = 0xC91E470u;
    static constexpr ::std::uintptr_t kRva_KILGHDHJIGI = 0xC91E610u;
    static constexpr ::std::uintptr_t kRva_CGFPHLAEHMN = 0xC91E7B0u;
    static constexpr ::std::uintptr_t kRva_BCIHFGHCBEE = 0xC91E120u;
    static constexpr ::std::uintptr_t kRva_EOMALFDBNAF = 0xC91EE70u;
    static constexpr ::std::uintptr_t kRva_ACFCMBBLGIC = 0xC91EF30u;
    static constexpr ::std::uintptr_t kRva_ENABDEGHPKO = 0xC91EA20u;
    static constexpr ::std::uintptr_t kRva_KPBNLOAFBFC = 0xC91EF80u;
    static constexpr int kSlot_KPBNLOAFBFC = 4;
    static constexpr ::std::uintptr_t kRva_MMGHDKPGNNF = 0xC91EFF0u;
    static constexpr int kSlot_MMGHDKPGNNF = 5;
    static constexpr ::std::uintptr_t kRva_ODGBJHIDJKD = 0xC91F090u;
    static constexpr int kSlot_ODGBJHIDJKD = 6;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0xC91F330u;
    static constexpr int kSlot_CJDNCBHLOGD = 7;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xC91F610u;
    static constexpr int kSlot_MHFNJCLKNMG = 8;
    static constexpr ::std::uintptr_t kRva_FBGNCAPKJID = 0xC91F4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFAMLFCHCNN_TypeDefinitionIndex = 74916u;
#pragma pack(push, 1)
class MFAMLFCHCNN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* OFCNGONGGBJ; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::String*>* MMEFOJPKHLE; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::ILBattleAvatarTag>* CIMAJGOGHJE; // 0x20
    ::Il2CppObject* FPKFGLHNABC; // 0x28
    ::System::String* GJELMKNIJCM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC91DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC91E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC91E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APAGPHGIAOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APAGPHGIAOL { static constexpr ::std::uintptr_t rva = 0xC91E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APAGPHGIAOL"; using Fn = Fn_APAGPHGIAOL; };
    ::System::Void APAGPHGIAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_APAGPHGIAOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_APAGPHGIAOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KILGHDHJIGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KILGHDHJIGI { static constexpr ::std::uintptr_t rva = 0xC91E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KILGHDHJIGI"; using Fn = Fn_KILGHDHJIGI; };
    ::System::Void KILGHDHJIGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_KILGHDHJIGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_KILGHDHJIGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGFPHLAEHMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGFPHLAEHMN { static constexpr ::std::uintptr_t rva = 0xC91E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFPHLAEHMN"; using Fn = Fn_CGFPHLAEHMN; };
    ::System::Void CGFPHLAEHMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_CGFPHLAEHMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_CGFPHLAEHMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCIHFGHCBEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCIHFGHCBEE { static constexpr ::std::uintptr_t rva = 0xC91E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCIHFGHCBEE"; using Fn = Fn_BCIHFGHCBEE; };
    ::System::Void BCIHFGHCBEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_BCIHFGHCBEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_BCIHFGHCBEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOMALFDBNAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOMALFDBNAF { static constexpr ::std::uintptr_t rva = 0xC91EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMALFDBNAF"; using Fn = Fn_EOMALFDBNAF; };
    ::System::Void EOMALFDBNAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_EOMALFDBNAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_EOMALFDBNAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACFCMBBLGIC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACFCMBBLGIC { static constexpr ::std::uintptr_t rva = 0xC91EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFCMBBLGIC"; using Fn = Fn_ACFCMBBLGIC; };
    ::System::Void ACFCMBBLGIC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_ACFCMBBLGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_ACFCMBBLGIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENABDEGHPKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENABDEGHPKO { static constexpr ::std::uintptr_t rva = 0xC91EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENABDEGHPKO"; using Fn = Fn_ENABDEGHPKO; };
    ::System::Void ENABDEGHPKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_ENABDEGHPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_ENABDEGHPKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPBNLOAFBFC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPBNLOAFBFC { static constexpr ::std::uintptr_t rva = 0xC91EF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPBNLOAFBFC"; using Fn = Fn_KPBNLOAFBFC; };
    ::System::String* KPBNLOAFBFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_KPBNLOAFBFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_KPBNLOAFBFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KPBNLOAFBFC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMGHDKPGNNF = ::System::Boolean (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_MMGHDKPGNNF { static constexpr ::std::uintptr_t rva = 0xC91EFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMGHDKPGNNF"; using Fn = Fn_MMGHDKPGNNF; };
    ::System::Boolean MMGHDKPGNNF(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_MMGHDKPGNNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_MMGHDKPGNNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MMGHDKPGNNF(::MNBNFBAMKKI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ODGBJHIDJKD = ::IDKNGJGGMOI (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_ODGBJHIDJKD { static constexpr ::std::uintptr_t rva = 0xC91F090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ODGBJHIDJKD"; using Fn = Fn_ODGBJHIDJKD; };
    ::IDKNGJGGMOI ODGBJHIDJKD(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_ODGBJHIDJKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IDKNGJGGMOI (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_ODGBJHIDJKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::IDKNGJGGMOI CallVirtual_ODGBJHIDJKD(::MNBNFBAMKKI* a1) {
        return ::unitysdk::invoke_virtual<::IDKNGJGGMOI>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(void*, ::MNBNFBAMKKI*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0xC91F330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    ::System::Int32 CJDNCBHLOGD(::MNBNFBAMKKI* a1, ::MNBNFBAMKKI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::MNBNFBAMKKI*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_CJDNCBHLOGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CJDNCBHLOGD(::MNBNFBAMKKI* a1, ::MNBNFBAMKKI* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xC91F610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FBGNCAPKJID = ::System::UInt32 (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FBGNCAPKJID { static constexpr ::std::uintptr_t rva = 0xC91F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGNCAPKJID"; using Fn = Fn_FBGNCAPKJID; };
    ::System::UInt32 FBGNCAPKJID(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFAMLFCHCNN_FBGNCAPKJID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFAMLFCHCNN_FBGNCAPKJID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFAMLFCHCNN) == 0x38, "MFAMLFCHCNN size mismatch");
static_assert(offsetof(MFAMLFCHCNN, OFCNGONGGBJ) == 0x10, "MFAMLFCHCNN.OFCNGONGGBJ offset mismatch");
static_assert(offsetof(MFAMLFCHCNN, MMEFOJPKHLE) == 0x18, "MFAMLFCHCNN.MMEFOJPKHLE offset mismatch");
static_assert(offsetof(MFAMLFCHCNN, CIMAJGOGHJE) == 0x20, "MFAMLFCHCNN.CIMAJGOGHJE offset mismatch");
static_assert(offsetof(MFAMLFCHCNN, FPKFGLHNABC) == 0x28, "MFAMLFCHCNN.FPKFGLHNABC offset mismatch");
static_assert(offsetof(MFAMLFCHCNN, GJELMKNIJCM) == 0x30, "MFAMLFCHCNN.GJELMKNIJCM offset mismatch");
UNITYSDK_DIAG_POP
