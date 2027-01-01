#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJCINPHMKLC_FEEKKEIPJMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853DE0)
#define AJCINPHMKLC_FEEKKEIPJMF_CCDHHGIDFCJ_OFFSET UNITYSDK_OFFSET(0x1E853E50)
#define AJCINPHMKLC_FEEKKEIPJMF_NGDEACEALEI_OFFSET UNITYSDK_OFFSET(0x1E853F00)
#define AJCINPHMKLC_FEEKKEIPJMF_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E853F80)
#define AJCINPHMKLC_FEEKKEIPJMF_GET_HIERARCHY_OFFSET UNITYSDK_OFFSET(0x1E853F90)
#define AJCINPHMKLC_FEEKKEIPJMF_NHOFAGDOCAD_OFFSET UNITYSDK_OFFSET(0x1E853A30)

namespace offsets {
struct AJCINPHMKLC__FEEKKEIPJMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45324u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_HMDHKLKHAHF = 0x18u;
    static constexpr ::std::size_t kField_BBJJAHBGEMH = 0x20u;
    static constexpr ::std::size_t kField_m_Hierarchy_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_DGINAJJKBCC = 0x30u;
    static constexpr ::std::size_t kField_HKCPADNMIKJ = 0x38u;
    static constexpr ::std::size_t kField_DBHBGLKHNCO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E853DE0u;
    static constexpr ::std::uintptr_t kRva_CCDHHGIDFCJ = 0x1E853E50u;
    static constexpr ::std::uintptr_t kRva_NGDEACEALEI = 0x1E853F00u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E853F80u;
    static constexpr ::std::uintptr_t kRva_get_Hierarchy = 0x1E853F90u;
    static constexpr ::std::uintptr_t kRva_NHOFAGDOCAD = 0x1E853A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJCINPHMKLC__FEEKKEIPJMF_TypeDefinitionIndex = 45324u;
#pragma pack(push, 1)
class AJCINPHMKLC__FEEKKEIPJMF : public ::Il2CppObject {
public:
    ::IDIOHPHCEGC* m_Context_k_u_BackingField; // 0x10
    ::Il2CppList<::System::Int32>* HMDHKLKHAHF; // 0x18
    ::AJCINPHMKLC* BBJJAHBGEMH; // 0x20
    ::CMHBBAKMJLI* m_Hierarchy_k_u_BackingField; // 0x28
    ::Il2CppObject* DGINAJJKBCC; // 0x30
    ::Il2CppList<::System::Int32>* HKCPADNMIKJ; // 0x38
    ::System::Int32 DBHBGLKHNCO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E853DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_FEEKKEIPJMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_FEEKKEIPJMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCDHHGIDFCJ = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CCDHHGIDFCJ { static constexpr ::std::uintptr_t rva = 0x1E853E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCDHHGIDFCJ"; using Fn = Fn_CCDHHGIDFCJ; };
    ::Il2CppList<::System::Int32>* CCDHHGIDFCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_FEEKKEIPJMF_CCDHHGIDFCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_FEEKKEIPJMF_CCDHHGIDFCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGDEACEALEI = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_NGDEACEALEI { static constexpr ::std::uintptr_t rva = 0x1E853F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGDEACEALEI"; using Fn = Fn_NGDEACEALEI; };
    ::System::Void NGDEACEALEI(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_FEEKKEIPJMF_NGDEACEALEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_FEEKKEIPJMF_NGDEACEALEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Context = ::IDIOHPHCEGC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E853F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::IDIOHPHCEGC* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_FEEKKEIPJMF_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDIOHPHCEGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_FEEKKEIPJMF_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hierarchy = ::CMHBBAKMJLI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hierarchy { static constexpr ::std::uintptr_t rva = 0x1E853F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hierarchy"; using Fn = Fn_get_Hierarchy; };
    ::CMHBBAKMJLI* get_Hierarchy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_FEEKKEIPJMF_GET_HIERARCHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMHBBAKMJLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_FEEKKEIPJMF_GET_HIERARCHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHOFAGDOCAD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHOFAGDOCAD { static constexpr ::std::uintptr_t rva = 0x1E853A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOFAGDOCAD"; using Fn = Fn_NHOFAGDOCAD; };
    ::System::Int32 NHOFAGDOCAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCINPHMKLC_FEEKKEIPJMF_NHOFAGDOCAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCINPHMKLC_FEEKKEIPJMF_NHOFAGDOCAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJCINPHMKLC__FEEKKEIPJMF) == 0x48, "AJCINPHMKLC__FEEKKEIPJMF size mismatch");
static_assert(offsetof(AJCINPHMKLC__FEEKKEIPJMF, m_Context_k_u_BackingField) == 0x10, "AJCINPHMKLC__FEEKKEIPJMF.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(AJCINPHMKLC__FEEKKEIPJMF, HMDHKLKHAHF) == 0x18, "AJCINPHMKLC__FEEKKEIPJMF.HMDHKLKHAHF offset mismatch");
static_assert(offsetof(AJCINPHMKLC__FEEKKEIPJMF, BBJJAHBGEMH) == 0x20, "AJCINPHMKLC__FEEKKEIPJMF.BBJJAHBGEMH offset mismatch");
static_assert(offsetof(AJCINPHMKLC__FEEKKEIPJMF, m_Hierarchy_k_u_BackingField) == 0x28, "AJCINPHMKLC__FEEKKEIPJMF.m_Hierarchy_k_u_BackingField offset mismatch");
static_assert(offsetof(AJCINPHMKLC__FEEKKEIPJMF, DGINAJJKBCC) == 0x30, "AJCINPHMKLC__FEEKKEIPJMF.DGINAJJKBCC offset mismatch");
static_assert(offsetof(AJCINPHMKLC__FEEKKEIPJMF, HKCPADNMIKJ) == 0x38, "AJCINPHMKLC__FEEKKEIPJMF.HKCPADNMIKJ offset mismatch");
static_assert(offsetof(AJCINPHMKLC__FEEKKEIPJMF, DBHBGLKHNCO) == 0x40, "AJCINPHMKLC__FEEKKEIPJMF.DBHBGLKHNCO offset mismatch");
UNITYSDK_DIAG_POP
