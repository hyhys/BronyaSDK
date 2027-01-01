#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DFLOADDIPCI_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1ED60)
#define DFLOADDIPCI_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE1FEA0)
#define DFLOADDIPCI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xFE1EDE0)
#define DFLOADDIPCI_KFGJEKJHIMB_OFFSET_2 UNITYSDK_OFFSET(0xFE1F0B0)
#define DFLOADDIPCI_IAPNGNHHNBD_OFFSET UNITYSDK_OFFSET(0xFE1F3D0)
#define DFLOADDIPCI_LGLONCAAKGL_OFFSET UNITYSDK_OFFSET(0xFE1F580)
#define DFLOADDIPCI_NNCLJINPNLG_OFFSET UNITYSDK_OFFSET(0xFE1F750)
#define DFLOADDIPCI_BGGMLFBIJBN_OFFSET UNITYSDK_OFFSET(0xFE1F8A0)
#define DFLOADDIPCI_NNBPBHMNOJJ_OFFSET UNITYSDK_OFFSET(0xFE1FD50)

namespace offsets {
struct DFLOADDIPCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81097u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILDJAEPAOMA = 0x10u;
    static constexpr ::std::uint32_t kStatic_FKINCGODJEP = 0x2DE50u;
    static constexpr ::std::uint32_t kStatic_JAKANCNKGAN = 0x92E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1ED60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE1FEA0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xFE1EDE0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB_2 = 0xFE1F0B0u;
    static constexpr ::std::uintptr_t kRva_IAPNGNHHNBD = 0xFE1F3D0u;
    static constexpr ::std::uintptr_t kRva_LGLONCAAKGL = 0xFE1F580u;
    static constexpr ::std::uintptr_t kRva_NNCLJINPNLG = 0xFE1F750u;
    static constexpr ::std::uintptr_t kRva_BGGMLFBIJBN = 0xFE1F8A0u;
    static constexpr ::std::uintptr_t kRva_NNBPBHMNOJJ = 0xFE1FD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFLOADDIPCI_TypeDefinitionIndex = 81097u;
#pragma pack(push, 1)
class DFLOADDIPCI : public ::Il2CppObject {
public:
    ::AMAFPDALDHA* ILDJAEPAOMA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::GPMHIHPOLEE*>** StaticGet_FKINCGODJEP() noexcept {
        return reinterpret_cast<::Il2CppList<::GPMHIHPOLEE*>**>(::Il2CppClass::GetStaticFieldFromIndex(DFLOADDIPCI_TypeDefinitionIndex, 0x2DE50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JAKANCNKGAN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DFLOADDIPCI_TypeDefinitionIndex, 0x92E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AMAFPDALDHA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMAFPDALDHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMAFPDALDHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE1FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::GPMHIHPOLEE*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xFE1EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::RPG::GameCore::FixPoint KFGJEKJHIMB(::HCNODPOFADM* a1, ::GPMHIHPOLEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::GPMHIHPOLEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB_2 = ::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB_2 { static constexpr ::std::uintptr_t rva = 0xFE1F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB_2; };
    ::RPG::GameCore::FixPoint KFGJEKJHIMB_2(::HCNODPOFADM* a1, ::OKIBCDEFAAM* a2, ::OKIBCDEFAAM* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_KFGJEKJHIMB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_KFGJEKJHIMB_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IAPNGNHHNBD = ::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_IAPNGNHHNBD { static constexpr ::std::uintptr_t rva = 0xFE1F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPNGNHHNBD"; using Fn = Fn_IAPNGNHHNBD; };
    ::RPG::GameCore::FixPoint IAPNGNHHNBD(::HCNODPOFADM* a1, ::OKIBCDEFAAM* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_IAPNGNHHNBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::HCNODPOFADM*, ::OKIBCDEFAAM*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_IAPNGNHHNBD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LGLONCAAKGL = ::OKIBCDEFAAM* (*)(void*, ::GPMHIHPOLEE*, ::BHHMPNJIIDI, const ::MethodInfo*);
    struct Hook_LGLONCAAKGL { static constexpr ::std::uintptr_t rva = 0xFE1F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLONCAAKGL"; using Fn = Fn_LGLONCAAKGL; };
    ::OKIBCDEFAAM* LGLONCAAKGL(::GPMHIHPOLEE* a1, ::BHHMPNJIIDI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_LGLONCAAKGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::GPMHIHPOLEE*, ::BHHMPNJIIDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_LGLONCAAKGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNCLJINPNLG = ::OKIBCDEFAAM* (*)(void*, ::GPMHIHPOLEE*, const ::MethodInfo*);
    struct Hook_NNCLJINPNLG { static constexpr ::std::uintptr_t rva = 0xFE1F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCLJINPNLG"; using Fn = Fn_NNCLJINPNLG; };
    ::OKIBCDEFAAM* NNCLJINPNLG(::GPMHIHPOLEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_NNCLJINPNLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::GPMHIHPOLEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_NNCLJINPNLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGGMLFBIJBN = ::System::String* (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_BGGMLFBIJBN { static constexpr ::std::uintptr_t rva = 0xFE1F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGMLFBIJBN"; using Fn = Fn_BGGMLFBIJBN; };
    static ::System::String* BGGMLFBIJBN(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_BGGMLFBIJBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_BGGMLFBIJBN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NNBPBHMNOJJ = ::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NNBPBHMNOJJ { static constexpr ::std::uintptr_t rva = 0xFE1FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNBPBHMNOJJ"; using Fn = Fn_NNBPBHMNOJJ; };
    static ::System::Int32 NNBPBHMNOJJ(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFLOADDIPCI_NNBPBHMNOJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFLOADDIPCI_NNBPBHMNOJJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFLOADDIPCI) == 0x18, "DFLOADDIPCI size mismatch");
static_assert(offsetof(DFLOADDIPCI, ILDJAEPAOMA) == 0x10, "DFLOADDIPCI.ILDJAEPAOMA offset mismatch");
UNITYSDK_DIAG_POP
