#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAreaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IHENDFLIFNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF79D30)
#define IHENDFLIFNJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF79930)

namespace offsets {
struct IHENDFLIFNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11897u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHNEABPPJBG = 0x10u;
    static constexpr ::std::size_t kField_ECCJCKCCPBP = 0x18u;
    static constexpr ::std::size_t kField_LMPLLJFMFEC = 0x20u;
    static constexpr ::std::size_t kField_FAEHFMIFPBG = 0x28u;
    static constexpr ::std::size_t kField_ANKBAKDHDJD = 0x2Cu;
    static constexpr ::std::size_t kField_LMFDBGIAPFC = 0x30u;
    static constexpr ::std::size_t kField_GIGIHGOFGMN = 0x40u;
    static constexpr ::std::size_t kField_NDAAAOEGMNL = 0x50u;
    static constexpr ::std::size_t kField_BEOFPCAACEP = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF79D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF79930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHENDFLIFNJ_TypeDefinitionIndex = 11897u;
#pragma pack(push, 1)
class IHENDFLIFNJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MHNEABPPJBG; // 0x10
    ::Il2CppArray<::System::UInt32>* ECCJCKCCPBP; // 0x18
    ::Il2CppArray<::System::UInt32>* LMPLLJFMFEC; // 0x20
    ::System::UInt32 FAEHFMIFPBG; // 0x28
    ::RPG::GameCore::FateAreaType ANKBAKDHDJD; // 0x2C
    ::RPG::Client::TextID LMFDBGIAPFC; // 0x30
    ::RPG::Client::TextID GIGIHGOFGMN; // 0x40
    ::RPG::Client::TextID NDAAAOEGMNL; // 0x50
    ::System::UInt32 BEOFPCAACEP; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF79D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHENDFLIFNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHENDFLIFNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IHENDFLIFNJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF79930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IHENDFLIFNJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHENDFLIFNJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IHENDFLIFNJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHENDFLIFNJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHENDFLIFNJ) == 0x68, "IHENDFLIFNJ size mismatch");
static_assert(offsetof(IHENDFLIFNJ, MHNEABPPJBG) == 0x10, "IHENDFLIFNJ.MHNEABPPJBG offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, ECCJCKCCPBP) == 0x18, "IHENDFLIFNJ.ECCJCKCCPBP offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, LMPLLJFMFEC) == 0x20, "IHENDFLIFNJ.LMPLLJFMFEC offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, FAEHFMIFPBG) == 0x28, "IHENDFLIFNJ.FAEHFMIFPBG offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, ANKBAKDHDJD) == 0x2C, "IHENDFLIFNJ.ANKBAKDHDJD offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, LMFDBGIAPFC) == 0x30, "IHENDFLIFNJ.LMFDBGIAPFC offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, GIGIHGOFGMN) == 0x40, "IHENDFLIFNJ.GIGIHGOFGMN offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, NDAAAOEGMNL) == 0x50, "IHENDFLIFNJ.NDAAAOEGMNL offset mismatch");
static_assert(offsetof(IHENDFLIFNJ, BEOFPCAACEP) == 0x60, "IHENDFLIFNJ.BEOFPCAACEP offset mismatch");
UNITYSDK_DIAG_POP
