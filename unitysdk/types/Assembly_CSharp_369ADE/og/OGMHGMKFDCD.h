#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OGMHGMKFDCD_IDJKBFHBNKE_OFFSET UNITYSDK_OFFSET(0xCF3A9D0)
#define OGMHGMKFDCD_JGGINLAAKEM_OFFSET UNITYSDK_OFFSET(0xCF3AB10)
#define OGMHGMKFDCD_HNALBLHOFCK_OFFSET UNITYSDK_OFFSET(0xCF3AFB0)
#define OGMHGMKFDCD_NFHONPCACJG_OFFSET UNITYSDK_OFFSET(0xCF3B000)
#define OGMHGMKFDCD_HLJJMLMBBJP_OFFSET UNITYSDK_OFFSET(0xCF3B060)
#define OGMHGMKFDCD_HLJJMLMBBJP_OFFSET_2 UNITYSDK_OFFSET(0xCF3B180)
#define OGMHGMKFDCD_MIIBPNIOOKE_OFFSET UNITYSDK_OFFSET(0xCF3B2D0)
#define OGMHGMKFDCD_MHHPKNGLJHA_OFFSET UNITYSDK_OFFSET(0xCF3B490)

namespace offsets {
struct OGMHGMKFDCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IDJKBFHBNKE = 0xCF3A9D0u;
    static constexpr ::std::uintptr_t kRva_JGGINLAAKEM = 0xCF3AB10u;
    static constexpr ::std::uintptr_t kRva_HNALBLHOFCK = 0xCF3AFB0u;
    static constexpr ::std::uintptr_t kRva_NFHONPCACJG = 0xCF3B000u;
    static constexpr ::std::uintptr_t kRva_HLJJMLMBBJP = 0xCF3B060u;
    static constexpr ::std::uintptr_t kRva_HLJJMLMBBJP_2 = 0xCF3B180u;
    static constexpr ::std::uintptr_t kRva_MIIBPNIOOKE = 0xCF3B2D0u;
    static constexpr ::std::uintptr_t kRva_MHHPKNGLJHA = 0xCF3B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGMHGMKFDCD_TypeDefinitionIndex = 81119u;
#pragma pack(push, 1)
class OGMHGMKFDCD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IDJKBFHBNKE = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_IDJKBFHBNKE { static constexpr ::std::uintptr_t rva = 0xCF3A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJKBFHBNKE"; using Fn = Fn_IDJKBFHBNKE; };
    static ::OKIBCDEFAAM* IDJKBFHBNKE(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_IDJKBFHBNKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_IDJKBFHBNKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGGINLAAKEM = ::BLGLCHAIDCK* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_JGGINLAAKEM { static constexpr ::std::uintptr_t rva = 0xCF3AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGINLAAKEM"; using Fn = Fn_JGGINLAAKEM; };
    static ::BLGLCHAIDCK* JGGINLAAKEM(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_JGGINLAAKEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLGLCHAIDCK* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_JGGINLAAKEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HNALBLHOFCK = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, const ::MethodInfo*);
    struct Hook_HNALBLHOFCK { static constexpr ::std::uintptr_t rva = 0xCF3AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNALBLHOFCK"; using Fn = Fn_HNALBLHOFCK; };
    static ::OKIBCDEFAAM* HNALBLHOFCK(::OKIBCDEFAAM* a1, ::BHHMPNJIIDI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_HNALBLHOFCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_HNALBLHOFCK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NFHONPCACJG = ::System::Void (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*);
    struct Hook_NFHONPCACJG { static constexpr ::std::uintptr_t rva = 0xCF3B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFHONPCACJG"; using Fn = Fn_NFHONPCACJG; };
    static ::System::Void NFHONPCACJG(::OKIBCDEFAAM* a1, ::BHHMPNJIIDI a2, ::Il2CppList<::OKIBCDEFAAM*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_NFHONPCACJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_NFHONPCACJG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HLJJMLMBBJP = ::RPG::GameCore::FixPoint (*)(::DFLOADDIPCI*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_HLJJMLMBBJP { static constexpr ::std::uintptr_t rva = 0xCF3B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJJMLMBBJP"; using Fn = Fn_HLJJMLMBBJP; };
    static ::RPG::GameCore::FixPoint HLJJMLMBBJP(::DFLOADDIPCI* a1, ::HCNODPOFADM* a2, ::OKIBCDEFAAM* a3, ::OKIBCDEFAAM* a4, ::System::UInt32 a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_HLJJMLMBBJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::DFLOADDIPCI*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_HLJJMLMBBJP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HLJJMLMBBJP_2 = ::RPG::GameCore::FixPoint (*)(::DFLOADDIPCI*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HLJJMLMBBJP_2 { static constexpr ::std::uintptr_t rva = 0xCF3B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJJMLMBBJP"; using Fn = Fn_HLJJMLMBBJP_2; };
    static ::RPG::GameCore::FixPoint HLJJMLMBBJP_2(::DFLOADDIPCI* a1, ::HCNODPOFADM* a2, ::OKIBCDEFAAM* a3, ::OKIBCDEFAAM* a4, ::System::UInt32 a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_HLJJMLMBBJP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::DFLOADDIPCI*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_HLJJMLMBBJP_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_MIIBPNIOOKE = ::System::UInt32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_MIIBPNIOOKE { static constexpr ::std::uintptr_t rva = 0xCF3B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIBPNIOOKE"; using Fn = Fn_MIIBPNIOOKE; };
    static ::System::UInt32 MIIBPNIOOKE(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_MIIBPNIOOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_MIIBPNIOOKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHHPKNGLJHA = ::System::UInt32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_MHHPKNGLJHA { static constexpr ::std::uintptr_t rva = 0xCF3B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHPKNGLJHA"; using Fn = Fn_MHHPKNGLJHA; };
    static ::System::UInt32 MHHPKNGLJHA(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGMHGMKFDCD_MHHPKNGLJHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGMHGMKFDCD_MHHPKNGLJHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGMHGMKFDCD) == 0x10, "OGMHGMKFDCD size mismatch");
UNITYSDK_DIAG_POP
