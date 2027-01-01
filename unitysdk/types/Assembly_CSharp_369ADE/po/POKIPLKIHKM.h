#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define POKIPLKIHKM_CTOR_OFFSET UNITYSDK_OFFSET(0xD4CD3E0)
#define POKIPLKIHKM_JMAEMEFEPHB_OFFSET UNITYSDK_OFFSET(0xD4CD460)
#define POKIPLKIHKM_JACDMMFJICP_OFFSET UNITYSDK_OFFSET(0xD4CD570)
#define POKIPLKIHKM_KLMFLGINOKN_OFFSET UNITYSDK_OFFSET(0xD4CDF20)
#define POKIPLKIHKM_JAGMOLCIILG_OFFSET UNITYSDK_OFFSET(0xD4CE250)
#define POKIPLKIHKM_FJDPCEJOPHC_OFFSET UNITYSDK_OFFSET(0xD4CD6D0)
#define POKIPLKIHKM_ACKCJBKPAMI_OFFSET UNITYSDK_OFFSET(0xD4CF320)
#define POKIPLKIHKM_APFHLDKOIFJ_OFFSET UNITYSDK_OFFSET(0xD4CDE30)
#define POKIPLKIHKM_MDHIAFHGPKM_OFFSET UNITYSDK_OFFSET(0xD4CEC00)
#define POKIPLKIHKM_NOALONLDJKG_OFFSET UNITYSDK_OFFSET(0xD4CF3E0)
#define POKIPLKIHKM_EGPIHIADMAB_OFFSET UNITYSDK_OFFSET(0xD4CEFE0)
#define POKIPLKIHKM_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0xD4CEB80)

namespace offsets {
struct POKIPLKIHKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOENNKLADCN = 0x10u;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x18u;
    static constexpr ::std::size_t kField_GLACIJCAAJG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4CD3E0u;
    static constexpr ::std::uintptr_t kRva_JMAEMEFEPHB = 0xD4CD460u;
    static constexpr ::std::uintptr_t kRva_JACDMMFJICP = 0xD4CD570u;
    static constexpr ::std::uintptr_t kRva_KLMFLGINOKN = 0xD4CDF20u;
    static constexpr ::std::uintptr_t kRva_JAGMOLCIILG = 0xD4CE250u;
    static constexpr ::std::uintptr_t kRva_FJDPCEJOPHC = 0xD4CD6D0u;
    static constexpr ::std::uintptr_t kRva_ACKCJBKPAMI = 0xD4CF320u;
    static constexpr ::std::uintptr_t kRva_APFHLDKOIFJ = 0xD4CDE30u;
    static constexpr ::std::uintptr_t kRva_MDHIAFHGPKM = 0xD4CEC00u;
    static constexpr ::std::uintptr_t kRva_NOALONLDJKG = 0xD4CF3E0u;
    static constexpr ::std::uintptr_t kRva_EGPIHIADMAB = 0xD4CEFE0u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0xD4CEB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POKIPLKIHKM_TypeDefinitionIndex = 78346u;
#pragma pack(push, 1)
class POKIPLKIHKM : public ::Il2CppObject {
public:
    ::ONIGPALDGNK* KOENNKLADCN; // 0x10
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x18
    ::DNDEALPLBBA* GLACIJCAAJG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4CD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMAEMEFEPHB = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*);
    struct Hook_JMAEMEFEPHB { static constexpr ::std::uintptr_t rva = 0xD4CD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAEMEFEPHB"; using Fn = Fn_JMAEMEFEPHB; };
    ::System::Void JMAEMEFEPHB(::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_JMAEMEFEPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_JMAEMEFEPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JACDMMFJICP = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*);
    struct Hook_JACDMMFJICP { static constexpr ::std::uintptr_t rva = 0xD4CD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACDMMFJICP"; using Fn = Fn_JACDMMFJICP; };
    ::System::Void JACDMMFJICP(::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_JACDMMFJICP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_JACDMMFJICP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLMFLGINOKN = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*);
    struct Hook_KLMFLGINOKN { static constexpr ::std::uintptr_t rva = 0xD4CDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLMFLGINOKN"; using Fn = Fn_KLMFLGINOKN; };
    ::System::Void KLMFLGINOKN(::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_KLMFLGINOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_KLMFLGINOKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAGMOLCIILG = ::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*);
    struct Hook_JAGMOLCIILG { static constexpr ::std::uintptr_t rva = 0xD4CE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAGMOLCIILG"; using Fn = Fn_JAGMOLCIILG; };
    ::System::Void JAGMOLCIILG(::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_JAGMOLCIILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDateDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_JAGMOLCIILG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJDPCEJOPHC = ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDateItemViewModel*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJDPCEJOPHC { static constexpr ::std::uintptr_t rva = 0xD4CD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJDPCEJOPHC"; using Fn = Fn_FJDPCEJOPHC; };
    ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDateItemViewModel*>* FJDPCEJOPHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_FJDPCEJOPHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDateItemViewModel*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_FJDPCEJOPHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACKCJBKPAMI = ::System::String* (*)(void*, ::OCKCNOOHILK, ::System::Int32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ACKCJBKPAMI { static constexpr ::std::uintptr_t rva = 0xD4CF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACKCJBKPAMI"; using Fn = Fn_ACKCJBKPAMI; };
    ::System::String* ACKCJBKPAMI(::OCKCNOOHILK a1, ::System::Int32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_ACKCJBKPAMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::OCKCNOOHILK, ::System::Int32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_ACKCJBKPAMI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_APFHLDKOIFJ = ::System::Boolean (*)(::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDateItemViewModel*>*, const ::MethodInfo*);
    struct Hook_APFHLDKOIFJ { static constexpr ::std::uintptr_t rva = 0xD4CDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APFHLDKOIFJ"; using Fn = Fn_APFHLDKOIFJ; };
    static ::System::Boolean APFHLDKOIFJ(::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDateItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_APFHLDKOIFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDateItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_APFHLDKOIFJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MDHIAFHGPKM = ::System::Boolean (*)(void*, ::HBFFFHHBMAB*, const ::MethodInfo*);
    struct Hook_MDHIAFHGPKM { static constexpr ::std::uintptr_t rva = 0xD4CEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHIAFHGPKM"; using Fn = Fn_MDHIAFHGPKM; };
    ::System::Boolean MDHIAFHGPKM(::HBFFFHHBMAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_MDHIAFHGPKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HBFFFHHBMAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_MDHIAFHGPKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOALONLDJKG = ::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_NOALONLDJKG { static constexpr ::std::uintptr_t rva = 0xD4CF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOALONLDJKG"; using Fn = Fn_NOALONLDJKG; };
    ::System::Boolean NOALONLDJKG(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_NOALONLDJKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_NOALONLDJKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGPIHIADMAB = ::System::UInt32 (*)(::HBFFFHHBMAB*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_EGPIHIADMAB { static constexpr ::std::uintptr_t rva = 0xD4CEFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGPIHIADMAB"; using Fn = Fn_EGPIHIADMAB; };
    static ::System::UInt32 EGPIHIADMAB(::HBFFFHHBMAB* a1, ::OCKCNOOHILK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_EGPIHIADMAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::HBFFFHHBMAB*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_EGPIHIADMAB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0xD4CEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKIPLKIHKM_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKIPLKIHKM_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POKIPLKIHKM) == 0x28, "POKIPLKIHKM size mismatch");
static_assert(offsetof(POKIPLKIHKM, KOENNKLADCN) == 0x10, "POKIPLKIHKM.KOENNKLADCN offset mismatch");
static_assert(offsetof(POKIPLKIHKM, GCFHKJJNIFH) == 0x18, "POKIPLKIHKM.GCFHKJJNIFH offset mismatch");
static_assert(offsetof(POKIPLKIHKM, GLACIJCAAJG) == 0x20, "POKIPLKIHKM.GLACIJCAAJG offset mismatch");
UNITYSDK_DIAG_POP
