#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBEOIDJHJMG_CTOR_OFFSET UNITYSDK_OFFSET(0x170CAE10)
#define FBEOIDJHJMG_GET_SOURCECANDIDATEPROVIDER_OFFSET UNITYSDK_OFFSET(0x170CAE50)
#define FBEOIDJHJMG_GET_SOURCESELECTOR_OFFSET UNITYSDK_OFFSET(0x170CAE60)
#define FBEOIDJHJMG_GET_TARGETCANDIDATEPROVIDER_OFFSET UNITYSDK_OFFSET(0x170CAE70)
#define FBEOIDJHJMG_GET_TARGETSELECTOR_OFFSET UNITYSDK_OFFSET(0x170CAE80)
#define FBEOIDJHJMG_GET_PRECONDITION_OFFSET UNITYSDK_OFFSET(0x170CAE90)
#define FBEOIDJHJMG_TRYBUILDPLAN_OFFSET UNITYSDK_OFFSET(0x170CAEA0)
#define FBEOIDJHJMG_GHJDJJOKEPE_OFFSET UNITYSDK_OFFSET(0x170CB730)
#define FBEOIDJHJMG_NFKMMJMFANC_OFFSET UNITYSDK_OFFSET(0x170CB780)

namespace offsets {
struct FBEOIDJHJMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81645u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDADPGAAKNI = 0x10u;
    static constexpr ::std::size_t kField_m_SourceCandidateProvider_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_m_TargetSelector_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SourceSelector_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TargetCandidateProvider_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_GMOJMIHGJHL = 0x40u;
    static constexpr ::std::size_t kField_m_Precondition_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CAE10u;
    static constexpr ::std::uintptr_t kRva_get_SourceCandidateProvider = 0x170CAE50u;
    static constexpr int kSlot_get_SourceCandidateProvider = 4;
    static constexpr ::std::uintptr_t kRva_get_SourceSelector = 0x170CAE60u;
    static constexpr int kSlot_get_SourceSelector = 5;
    static constexpr ::std::uintptr_t kRva_get_TargetCandidateProvider = 0x170CAE70u;
    static constexpr int kSlot_get_TargetCandidateProvider = 6;
    static constexpr ::std::uintptr_t kRva_get_TargetSelector = 0x170CAE80u;
    static constexpr int kSlot_get_TargetSelector = 7;
    static constexpr ::std::uintptr_t kRva_get_Precondition = 0x170CAE90u;
    static constexpr int kSlot_get_Precondition = 8;
    static constexpr ::std::uintptr_t kRva_TryBuildPlan = 0x170CAEA0u;
    static constexpr int kSlot_TryBuildPlan = 9;
    static constexpr ::std::uintptr_t kRva_GHJDJJOKEPE = 0x170CB730u;
    static constexpr int kSlot_GHJDJJOKEPE = 11;
    static constexpr ::std::uintptr_t kRva_NFKMMJMFANC = 0x170CB780u;
    static constexpr int kSlot_NFKMMJMFANC = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBEOIDJHJMG_TypeDefinitionIndex = 81645u;
#pragma pack(push, 1)
class FBEOIDJHJMG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass16_0 = ::FBEOIDJHJMG__u_u_c_u_DisplayClass16_0;
    ::LPHINGPIEAJ* EDADPGAAKNI; // 0x10
    ::Il2CppObject* m_SourceCandidateProvider_k_u_BackingField; // 0x18
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x20
    ::Il2CppObject* m_TargetSelector_k_u_BackingField; // 0x28
    ::Il2CppObject* m_SourceSelector_k_u_BackingField; // 0x30
    ::Il2CppObject* m_TargetCandidateProvider_k_u_BackingField; // 0x38
    ::BBPBANMMLMF* GMOJMIHGJHL; // 0x40
    ::Il2CppObject* m_Precondition_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::BBPBANMMLMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::BBPBANMMLMF* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::BBPBANMMLMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_SourceCandidateProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceCandidateProvider { static constexpr ::std::uintptr_t rva = 0x170CAE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SourceCandidateProvider"; using Fn = Fn_get_SourceCandidateProvider; };
    ::Il2CppObject* get_SourceCandidateProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_GET_SOURCECANDIDATEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_GET_SOURCECANDIDATEPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SourceCandidateProvider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SourceSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceSelector { static constexpr ::std::uintptr_t rva = 0x170CAE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SourceSelector"; using Fn = Fn_get_SourceSelector; };
    ::Il2CppObject* get_SourceSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_GET_SOURCESELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_GET_SOURCESELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SourceSelector() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TargetCandidateProvider = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetCandidateProvider { static constexpr ::std::uintptr_t rva = 0x170CAE70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TargetCandidateProvider"; using Fn = Fn_get_TargetCandidateProvider; };
    ::Il2CppObject* get_TargetCandidateProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_GET_TARGETCANDIDATEPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_GET_TARGETCANDIDATEPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TargetCandidateProvider() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TargetSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSelector { static constexpr ::std::uintptr_t rva = 0x170CAE80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_TargetSelector"; using Fn = Fn_get_TargetSelector; };
    ::Il2CppObject* get_TargetSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_GET_TARGETSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_GET_TARGETSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TargetSelector() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Precondition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Precondition { static constexpr ::std::uintptr_t rva = 0x170CAE90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Precondition"; using Fn = Fn_get_Precondition; };
    ::Il2CppObject* get_Precondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_GET_PRECONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_GET_PRECONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Precondition() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TryBuildPlan = ::System::Boolean (*)(void*, ::EAGPPDDBBIM*, ::IIDHAJDAMDE**, const ::MethodInfo*);
    struct Hook_TryBuildPlan { static constexpr ::std::uintptr_t rva = 0x170CAEA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TryBuildPlan"; using Fn = Fn_TryBuildPlan; };
    ::System::Boolean TryBuildPlan(::EAGPPDDBBIM* a1, ::IIDHAJDAMDE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_TRYBUILDPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EAGPPDDBBIM*, ::IIDHAJDAMDE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_TRYBUILDPLAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryBuildPlan(::EAGPPDDBBIM* a1, ::IIDHAJDAMDE** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_GHJDJJOKEPE = ::LPHINGPIEAJ* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_GHJDJJOKEPE { static constexpr ::std::uintptr_t rva = 0x170CB730u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GHJDJJOKEPE"; using Fn = Fn_GHJDJJOKEPE; };
    ::LPHINGPIEAJ* GHJDJJOKEPE(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_GHJDJJOKEPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_GHJDJJOKEPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LPHINGPIEAJ* CallVirtual_GHJDJJOKEPE(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::LPHINGPIEAJ*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_NFKMMJMFANC = ::FKFGNAHIOPO* (*)(void*, const ::MethodInfo*);
    struct Hook_NFKMMJMFANC { static constexpr ::std::uintptr_t rva = 0x170CB780u; static constexpr int slot = 12; static constexpr ::std::string_view name = "NFKMMJMFANC"; using Fn = Fn_NFKMMJMFANC; };
    ::FKFGNAHIOPO* NFKMMJMFANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEOIDJHJMG_NFKMMJMFANC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKFGNAHIOPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEOIDJHJMG_NFKMMJMFANC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FKFGNAHIOPO* CallVirtual_NFKMMJMFANC() {
        return ::unitysdk::invoke_virtual<::FKFGNAHIOPO*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBEOIDJHJMG) == 0x50, "FBEOIDJHJMG size mismatch");
static_assert(offsetof(FBEOIDJHJMG, EDADPGAAKNI) == 0x10, "FBEOIDJHJMG.EDADPGAAKNI offset mismatch");
static_assert(offsetof(FBEOIDJHJMG, m_SourceCandidateProvider_k_u_BackingField) == 0x18, "FBEOIDJHJMG.m_SourceCandidateProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(FBEOIDJHJMG, PDENFEFCAGN) == 0x20, "FBEOIDJHJMG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FBEOIDJHJMG, m_TargetSelector_k_u_BackingField) == 0x28, "FBEOIDJHJMG.m_TargetSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(FBEOIDJHJMG, m_SourceSelector_k_u_BackingField) == 0x30, "FBEOIDJHJMG.m_SourceSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(FBEOIDJHJMG, m_TargetCandidateProvider_k_u_BackingField) == 0x38, "FBEOIDJHJMG.m_TargetCandidateProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(FBEOIDJHJMG, GMOJMIHGJHL) == 0x40, "FBEOIDJHJMG.GMOJMIHGJHL offset mismatch");
static_assert(offsetof(FBEOIDJHJMG, m_Precondition_k_u_BackingField) == 0x48, "FBEOIDJHJMG.m_Precondition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
