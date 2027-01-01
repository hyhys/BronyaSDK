#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fp/FPBBBGGNCIF.h"

#define OMJJEHEKIAF_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2FE50)
#define OMJJEHEKIAF_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0x20E2FF40)
#define OMJJEHEKIAF_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x20E30010)
#define OMJJEHEKIAF_GET_BINDINGENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x20E30020)
#define OMJJEHEKIAF_DAAEHAEHGCA_OFFSET UNITYSDK_OFFSET(0x20E30060)
#define OMJJEHEKIAF_PEMOEMHMHCA_OFFSET UNITYSDK_OFFSET(0x20E30180)
#define OMJJEHEKIAF_AMLOOAGFONH_OFFSET UNITYSDK_OFFSET(0x20E30230)
#define OMJJEHEKIAF_GHCLMLNBMND_OFFSET UNITYSDK_OFFSET(0x20E30280)
#define OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET UNITYSDK_OFFSET(0x20E302D0)
#define OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET_2 UNITYSDK_OFFSET(0x20E303C0)

namespace offsets {
struct OMJJEHEKIAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45909u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Scheduler_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LMOCIAGOJKN = 0x18u;
    static constexpr ::std::size_t kField_m_BindingEnvironment_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2FE50u;
    static constexpr ::std::uintptr_t kRva_FOEGMPIAPDG = 0x20E2FF40u;
    static constexpr ::std::uintptr_t kRva_get_Scheduler = 0x20E30010u;
    static constexpr ::std::uintptr_t kRva_get_BindingEnvironment = 0x20E30020u;
    static constexpr ::std::uintptr_t kRva_DAAEHAEHGCA = 0x20E30060u;
    static constexpr ::std::uintptr_t kRva_PEMOEMHMHCA = 0x20E30180u;
    static constexpr ::std::uintptr_t kRva_AMLOOAGFONH = 0x20E30230u;
    static constexpr ::std::uintptr_t kRva_GHCLMLNBMND = 0x20E30280u;
    static constexpr ::std::uintptr_t kRva_GLMJNKCPKGJ = 0x20E302D0u;
    static constexpr ::std::uintptr_t kRva_GLMJNKCPKGJ_2 = 0x20E303C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMJJEHEKIAF_TypeDefinitionIndex = 45909u;
#pragma pack(push, 1)
class OMJJEHEKIAF : public ::Il2CppObject {
public:
    ::EFIPIADGOOL* m_Scheduler_k_u_BackingField; // 0x10
    ::PGLLCPNEHDO* LMOCIAGOJKN; // 0x18
    ::FPBBBGGNCIF m_BindingEnvironment_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PGLLCPNEHDO*, ::EFIPIADGOOL*, ::FPBBBGGNCIF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PGLLCPNEHDO* a1, ::EFIPIADGOOL* a2, ::FPBBBGGNCIF a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGLLCPNEHDO*, ::EFIPIADGOOL*, ::FPBBBGGNCIF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FOEGMPIAPDG = ::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*);
    struct Hook_FOEGMPIAPDG { static constexpr ::std::uintptr_t rva = 0x20E2FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEGMPIAPDG"; using Fn = Fn_FOEGMPIAPDG; };
    ::BOJOBHMEEIH* FOEGMPIAPDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_FOEGMPIAPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOJOBHMEEIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_FOEGMPIAPDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scheduler = ::EFIPIADGOOL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scheduler { static constexpr ::std::uintptr_t rva = 0x20E30010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scheduler"; using Fn = Fn_get_Scheduler; };
    ::EFIPIADGOOL* get_Scheduler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_GET_SCHEDULER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFIPIADGOOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_GET_SCHEDULER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindingEnvironment = ::FPBBBGGNCIF (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingEnvironment { static constexpr ::std::uintptr_t rva = 0x20E30020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindingEnvironment"; using Fn = Fn_get_BindingEnvironment; };
    ::FPBBBGGNCIF get_BindingEnvironment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_GET_BINDINGENVIRONMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FPBBBGGNCIF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_GET_BINDINGENVIRONMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DAAEHAEHGCA = ::PCBOLBDCNMI* (*)(void*, const ::MethodInfo*);
    struct Hook_DAAEHAEHGCA { static constexpr ::std::uintptr_t rva = 0x20E30060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAEHAEHGCA"; using Fn = Fn_DAAEHAEHGCA; };
    ::PCBOLBDCNMI* DAAEHAEHGCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_DAAEHAEHGCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCBOLBDCNMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_DAAEHAEHGCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEMOEMHMHCA = ::OEIKFPLBOMH* (*)(void*, const ::MethodInfo*);
    struct Hook_PEMOEMHMHCA { static constexpr ::std::uintptr_t rva = 0x20E30180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMOEMHMHCA"; using Fn = Fn_PEMOEMHMHCA; };
    ::OEIKFPLBOMH* PEMOEMHMHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_PEMOEMHMHCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEIKFPLBOMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_PEMOEMHMHCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMLOOAGFONH = ::KOBADEHAFCH* (*)(void*, const ::MethodInfo*);
    struct Hook_AMLOOAGFONH { static constexpr ::std::uintptr_t rva = 0x20E30230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLOOAGFONH"; using Fn = Fn_AMLOOAGFONH; };
    ::KOBADEHAFCH* AMLOOAGFONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_AMLOOAGFONH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOBADEHAFCH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_AMLOOAGFONH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHCLMLNBMND = ::PDDPHPDCGGB* (*)(void*, const ::MethodInfo*);
    struct Hook_GHCLMLNBMND { static constexpr ::std::uintptr_t rva = 0x20E30280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCLMLNBMND"; using Fn = Fn_GHCLMLNBMND; };
    ::PDDPHPDCGGB* GHCLMLNBMND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_GHCLMLNBMND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDDPHPDCGGB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_GHCLMLNBMND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLMJNKCPKGJ = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLMJNKCPKGJ { static constexpr ::std::uintptr_t rva = 0x20E302D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMJNKCPKGJ"; using Fn = Fn_GLMJNKCPKGJ; };
    ::Il2CppObject* GLMJNKCPKGJ(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLMJNKCPKGJ_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLMJNKCPKGJ_2 { static constexpr ::std::uintptr_t rva = 0x20E303C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLMJNKCPKGJ"; using Fn = Fn_GLMJNKCPKGJ_2; };
    ::Il2CppObject* GLMJNKCPKGJ_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMJJEHEKIAF) == 0x78, "OMJJEHEKIAF size mismatch");
static_assert(offsetof(OMJJEHEKIAF, m_Scheduler_k_u_BackingField) == 0x10, "OMJJEHEKIAF.m_Scheduler_k_u_BackingField offset mismatch");
static_assert(offsetof(OMJJEHEKIAF, LMOCIAGOJKN) == 0x18, "OMJJEHEKIAF.LMOCIAGOJKN offset mismatch");
static_assert(offsetof(OMJJEHEKIAF, m_BindingEnvironment_k_u_BackingField) == 0x20, "OMJJEHEKIAF.m_BindingEnvironment_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
