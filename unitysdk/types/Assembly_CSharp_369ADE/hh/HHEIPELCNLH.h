#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HHEIPELCNLH_CTOR_OFFSET UNITYSDK_OFFSET(0x1778AF90)
#define HHEIPELCNLH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1778B060)
#define HHEIPELCNLH_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0x1778B0C0)
#define HHEIPELCNLH_KGBKOEOLDNJ_OFFSET UNITYSDK_OFFSET(0x1778B5D0)

namespace offsets {
struct HHEIPELCNLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85909u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILMLNDPKFNO = 0x10u;
    static constexpr ::std::size_t kField_NABLOINKCCC = 0x18u;
    static constexpr ::std::size_t kField_ACFBFHAOFFI = 0x20u;
    static constexpr ::std::size_t kField_LGFABLFAJBI = 0x28u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x30u;
    static constexpr ::std::size_t kField_BHIOBDFAHLD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778AF90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1778B060u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0x1778B0C0u;
    static constexpr ::std::uintptr_t kRva_KGBKOEOLDNJ = 0x1778B5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHEIPELCNLH_TypeDefinitionIndex = 85909u;
#pragma pack(push, 1)
class HHEIPELCNLH : public ::Il2CppObject {
public:
    ::FAODCLALLME* ILMLNDPKFNO; // 0x10
    ::LHBDMLAPLLP* NABLOINKCCC; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ACFBFHAOFFI; // 0x20
    ::MNGBPAKGEME* LGFABLFAJBI; // 0x28
    ::RPG::Client::FateRin::Logging::ILogger* JKCNFDEAMDJ; // 0x30
    ::RPG::Client::TextID BHIOBDFAHLD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FAODCLALLME*, ::RPG::Client::FateRin::Logging::ILogger*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FAODCLALLME* a1, ::RPG::Client::FateRin::Logging::ILogger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHEIPELCNLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAODCLALLME*, ::RPG::Client::FateRin::Logging::ILogger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHEIPELCNLH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1778B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::TextID a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHEIPELCNLH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHEIPELCNLH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OACBGCFADMP = ::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0x1778B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    ::System::String* OACBGCFADMP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHEIPELCNLH_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHEIPELCNLH_OACBGCFADMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGBKOEOLDNJ = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KGBKOEOLDNJ { static constexpr ::std::uintptr_t rva = 0x1778B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGBKOEOLDNJ"; using Fn = Fn_KGBKOEOLDNJ; };
    ::System::Void KGBKOEOLDNJ(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHEIPELCNLH_KGBKOEOLDNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHEIPELCNLH_KGBKOEOLDNJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHEIPELCNLH) == 0x48, "HHEIPELCNLH size mismatch");
static_assert(offsetof(HHEIPELCNLH, ILMLNDPKFNO) == 0x10, "HHEIPELCNLH.ILMLNDPKFNO offset mismatch");
static_assert(offsetof(HHEIPELCNLH, NABLOINKCCC) == 0x18, "HHEIPELCNLH.NABLOINKCCC offset mismatch");
static_assert(offsetof(HHEIPELCNLH, ACFBFHAOFFI) == 0x20, "HHEIPELCNLH.ACFBFHAOFFI offset mismatch");
static_assert(offsetof(HHEIPELCNLH, LGFABLFAJBI) == 0x28, "HHEIPELCNLH.LGFABLFAJBI offset mismatch");
static_assert(offsetof(HHEIPELCNLH, JKCNFDEAMDJ) == 0x30, "HHEIPELCNLH.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(HHEIPELCNLH, BHIOBDFAHLD) == 0x38, "HHEIPELCNLH.BHIOBDFAHLD offset mismatch");
UNITYSDK_DIAG_POP
