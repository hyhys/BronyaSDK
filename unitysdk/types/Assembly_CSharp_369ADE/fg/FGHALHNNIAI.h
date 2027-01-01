#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGHALHNNIAI_CTOR_OFFSET UNITYSDK_OFFSET(0x171A8EB0)
#define FGHALHNNIAI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x171A90B0)
#define FGHALHNNIAI_LAECABBOMAL_OFFSET UNITYSDK_OFFSET(0x171A9B40)
#define FGHALHNNIAI_ICJNPIILHLD_OFFSET UNITYSDK_OFFSET(0x171A92F0)
#define FGHALHNNIAI_ILIFMMFEGAB_OFFSET UNITYSDK_OFFSET(0x171A9350)
#define FGHALHNNIAI_HHLHDIFOJHN_OFFSET UNITYSDK_OFFSET(0x171A95A0)
#define FGHALHNNIAI_EPIECKBPHCD_OFFSET UNITYSDK_OFFSET(0x171A9DC0)
#define FGHALHNNIAI_KCKJHGKCBKD_OFFSET UNITYSDK_OFFSET(0x171AA620)
#define FGHALHNNIAI_NEGAMIGIMPF_OFFSET UNITYSDK_OFFSET(0x171AA2A0)
#define FGHALHNNIAI_GAHKBBCJGEK_OFFSET UNITYSDK_OFFSET(0x171AA560)
#define FGHALHNNIAI_HOGOHLAJNKN_OFFSET UNITYSDK_OFFSET(0x171A98B0)
#define FGHALHNNIAI_IDJNOJCHIHM_OFFSET UNITYSDK_OFFSET(0x171AA1B0)
#define FGHALHNNIAI_LBHGCGBOGLJ_OFFSET UNITYSDK_OFFSET(0x171AA300)
#define FGHALHNNIAI_FLDHGJDNJIG_OFFSET UNITYSDK_OFFSET(0x171A9C40)
#define FGHALHNNIAI_LFBIAGKOEFF_OFFSET UNITYSDK_OFFSET(0x171AA6D0)

namespace offsets {
struct FGHALHNNIAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82579u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x10u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x18u;
    static constexpr ::std::size_t kField_EBAJCHEIGIH = 0x20u;
    static constexpr ::std::size_t kField_IKJFMJFBEBE = 0x28u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x30u;
    static constexpr ::std::size_t kField_HJHBFPDELNG = 0x38u;
    static constexpr ::std::size_t kField_MKHGDAFLHJN = 0x40u;
    static constexpr ::std::size_t kField_DMIDAHCJIOA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A8EB0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x171A90B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_LAECABBOMAL = 0x171A9B40u;
    static constexpr ::std::uintptr_t kRva_ICJNPIILHLD = 0x171A92F0u;
    static constexpr ::std::uintptr_t kRva_ILIFMMFEGAB = 0x171A9350u;
    static constexpr ::std::uintptr_t kRva_HHLHDIFOJHN = 0x171A95A0u;
    static constexpr ::std::uintptr_t kRva_EPIECKBPHCD = 0x171A9DC0u;
    static constexpr ::std::uintptr_t kRva_KCKJHGKCBKD = 0x171AA620u;
    static constexpr ::std::uintptr_t kRva_NEGAMIGIMPF = 0x171AA2A0u;
    static constexpr ::std::uintptr_t kRva_GAHKBBCJGEK = 0x171AA560u;
    static constexpr ::std::uintptr_t kRva_HOGOHLAJNKN = 0x171A98B0u;
    static constexpr ::std::uintptr_t kRva_IDJNOJCHIHM = 0x171AA1B0u;
    static constexpr ::std::uintptr_t kRva_LBHGCGBOGLJ = 0x171AA300u;
    static constexpr ::std::uintptr_t kRva_FLDHGJDNJIG = 0x171A9C40u;
    static constexpr ::std::uintptr_t kRva_LFBIAGKOEFF = 0x171AA6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGHALHNNIAI_TypeDefinitionIndex = 82579u;
#pragma pack(push, 1)
class FGHALHNNIAI : public ::Il2CppObject {
public:
    using NLPJEMBHIOJ = ::FGHALHNNIAI__NLPJEMBHIOJ;
    ::MJCJNOKLLHC* MIPPNCGOJNM; // 0x10
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x18
    ::Il2CppList<::System::Int32>* EBAJCHEIGIH; // 0x20
    ::Il2CppList<::System::Int32>* IKJFMJFBEBE; // 0x28
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x30
    ::Il2CppObject* HJHBFPDELNG; // 0x38
    ::Il2CppDictionary<::System::Int32, ::FGHALHNNIAI__NLPJEMBHIOJ*>* MKHGDAFLHJN; // 0x40
    ::System::Int32 DMIDAHCJIOA; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::MJCJNOKLLHC*, ::LLAJMFHDHNK*, ::CAIHLOPFFLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::MJCJNOKLLHC* a2, ::LLAJMFHDHNK* a3, ::CAIHLOPFFLD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MJCJNOKLLHC*, ::LLAJMFHDHNK*, ::CAIHLOPFFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x171A90B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LAECABBOMAL = ::System::Boolean (*)(::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LAECABBOMAL { static constexpr ::std::uintptr_t rva = 0x171A9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAECABBOMAL"; using Fn = Fn_LAECABBOMAL; };
    static ::System::Boolean LAECABBOMAL(::Il2CppList<::System::Int32>* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_LAECABBOMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::System::Int32>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_LAECABBOMAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ICJNPIILHLD = ::System::Boolean (*)(::MJCJNOKLLHC*, const ::MethodInfo*);
    struct Hook_ICJNPIILHLD { static constexpr ::std::uintptr_t rva = 0x171A92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJNPIILHLD"; using Fn = Fn_ICJNPIILHLD; };
    static ::System::Boolean ICJNPIILHLD(::MJCJNOKLLHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_ICJNPIILHLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MJCJNOKLLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_ICJNPIILHLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILIFMMFEGAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILIFMMFEGAB { static constexpr ::std::uintptr_t rva = 0x171A9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILIFMMFEGAB"; using Fn = Fn_ILIFMMFEGAB; };
    ::System::Void ILIFMMFEGAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_ILIFMMFEGAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_ILIFMMFEGAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHLHDIFOJHN = ::System::Void (*)(void*, ::MJCJNOKLLHC*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_HHLHDIFOJHN { static constexpr ::std::uintptr_t rva = 0x171A95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHLHDIFOJHN"; using Fn = Fn_HHLHDIFOJHN; };
    ::System::Void HHLHDIFOJHN(::MJCJNOKLLHC* a1, ::AOPFJGOELGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_HHLHDIFOJHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCJNOKLLHC*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_HHLHDIFOJHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPIECKBPHCD = ::System::Boolean (*)(void*, ::MJCJNOKLLHC*, ::AOPFJGOELGI*, ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>**, ::Il2CppList<::System::Int32>**, const ::MethodInfo*);
    struct Hook_EPIECKBPHCD { static constexpr ::std::uintptr_t rva = 0x171A9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPIECKBPHCD"; using Fn = Fn_EPIECKBPHCD; };
    ::System::Boolean EPIECKBPHCD(::MJCJNOKLLHC* a1, ::AOPFJGOELGI* a2, ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>** a3, ::Il2CppList<::System::Int32>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_EPIECKBPHCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MJCJNOKLLHC*, ::AOPFJGOELGI*, ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>**, ::Il2CppList<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_EPIECKBPHCD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KCKJHGKCBKD = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_KCKJHGKCBKD { static constexpr ::std::uintptr_t rva = 0x171AA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKJHGKCBKD"; using Fn = Fn_KCKJHGKCBKD; };
    ::Il2CppList<::System::Int32>* KCKJHGKCBKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_KCKJHGKCBKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_KCKJHGKCBKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEGAMIGIMPF = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_NEGAMIGIMPF { static constexpr ::std::uintptr_t rva = 0x171AA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEGAMIGIMPF"; using Fn = Fn_NEGAMIGIMPF; };
    ::System::Void NEGAMIGIMPF(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_NEGAMIGIMPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_NEGAMIGIMPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAHKBBCJGEK = ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* (*)(void*, ::AOPFJGOELGI*, ::MJCJNOKLLHC*, const ::MethodInfo*);
    struct Hook_GAHKBBCJGEK { static constexpr ::std::uintptr_t rva = 0x171AA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHKBBCJGEK"; using Fn = Fn_GAHKBBCJGEK; };
    ::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* GAHKBBCJGEK(::AOPFJGOELGI* a1, ::MJCJNOKLLHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_GAHKBBCJGEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppList<::AOPFJGOELGI*>*>* (*)(void*, ::AOPFJGOELGI*, ::MJCJNOKLLHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_GAHKBBCJGEK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOGOHLAJNKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOGOHLAJNKN { static constexpr ::std::uintptr_t rva = 0x171A98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGOHLAJNKN"; using Fn = Fn_HOGOHLAJNKN; };
    ::System::Void HOGOHLAJNKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_HOGOHLAJNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_HOGOHLAJNKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDJNOJCHIHM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDJNOJCHIHM { static constexpr ::std::uintptr_t rva = 0x171AA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJNOJCHIHM"; using Fn = Fn_IDJNOJCHIHM; };
    ::System::Void IDJNOJCHIHM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_IDJNOJCHIHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_IDJNOJCHIHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBHGCGBOGLJ = ::System::Void (*)(::FGHALHNNIAI__NLPJEMBHIOJ*, const ::MethodInfo*);
    struct Hook_LBHGCGBOGLJ { static constexpr ::std::uintptr_t rva = 0x171AA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBHGCGBOGLJ"; using Fn = Fn_LBHGCGBOGLJ; };
    static ::System::Void LBHGCGBOGLJ(::FGHALHNNIAI__NLPJEMBHIOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_LBHGCGBOGLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FGHALHNNIAI__NLPJEMBHIOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_LBHGCGBOGLJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLDHGJDNJIG = ::System::Void (*)(::FGHALHNNIAI__NLPJEMBHIOJ*, const ::MethodInfo*);
    struct Hook_FLDHGJDNJIG { static constexpr ::std::uintptr_t rva = 0x171A9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLDHGJDNJIG"; using Fn = Fn_FLDHGJDNJIG; };
    static ::System::Void FLDHGJDNJIG(::FGHALHNNIAI__NLPJEMBHIOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_FLDHGJDNJIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FGHALHNNIAI__NLPJEMBHIOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_FLDHGJDNJIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFBIAGKOEFF = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFBIAGKOEFF { static constexpr ::std::uintptr_t rva = 0x171AA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBIAGKOEFF"; using Fn = Fn_LFBIAGKOEFF; };
    static ::System::Int32 LFBIAGKOEFF(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGHALHNNIAI_LFBIAGKOEFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGHALHNNIAI_LFBIAGKOEFF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGHALHNNIAI) == 0x50, "FGHALHNNIAI size mismatch");
static_assert(offsetof(FGHALHNNIAI, MIPPNCGOJNM) == 0x10, "FGHALHNNIAI.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(FGHALHNNIAI, ALMIHDCMPHG) == 0x18, "FGHALHNNIAI.ALMIHDCMPHG offset mismatch");
static_assert(offsetof(FGHALHNNIAI, EBAJCHEIGIH) == 0x20, "FGHALHNNIAI.EBAJCHEIGIH offset mismatch");
static_assert(offsetof(FGHALHNNIAI, IKJFMJFBEBE) == 0x28, "FGHALHNNIAI.IKJFMJFBEBE offset mismatch");
static_assert(offsetof(FGHALHNNIAI, LHKJODAIEAJ) == 0x30, "FGHALHNNIAI.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(FGHALHNNIAI, HJHBFPDELNG) == 0x38, "FGHALHNNIAI.HJHBFPDELNG offset mismatch");
static_assert(offsetof(FGHALHNNIAI, MKHGDAFLHJN) == 0x40, "FGHALHNNIAI.MKHGDAFLHJN offset mismatch");
static_assert(offsetof(FGHALHNNIAI, DMIDAHCJIOA) == 0x48, "FGHALHNNIAI.DMIDAHCJIOA offset mismatch");
UNITYSDK_DIAG_POP
