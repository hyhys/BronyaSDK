#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define ENGOPHNEPNF_EKMJKHOHCKM_OFFSET UNITYSDK_OFFSET(0x16F84E30)
#define ENGOPHNEPNF_LGFAIJFAGIC_OFFSET UNITYSDK_OFFSET(0x16F85060)
#define ENGOPHNEPNF_CJPAMGDBNLC_OFFSET UNITYSDK_OFFSET(0x16F85170)
#define ENGOPHNEPNF_ADMHDBODEHI_OFFSET UNITYSDK_OFFSET(0x16F86170)
#define ENGOPHNEPNF_JPKIKKPCAOJ_OFFSET UNITYSDK_OFFSET(0x16F84F20)
#define ENGOPHNEPNF_KPOCEPGLHGB_OFFSET UNITYSDK_OFFSET(0x16F86D90)
#define ENGOPHNEPNF_PCLBLEOGKDI_OFFSET UNITYSDK_OFFSET(0x16F86E60)
#define ENGOPHNEPNF_HCCNOOIADOE_OFFSET UNITYSDK_OFFSET(0x16F86ED0)
#define ENGOPHNEPNF_BNPAOJKMDCM_OFFSET UNITYSDK_OFFSET(0x16F86F80)

namespace offsets {
struct ENGOPHNEPNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50939u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EKMJKHOHCKM = 0x16F84E30u;
    static constexpr ::std::uintptr_t kRva_LGFAIJFAGIC = 0x16F85060u;
    static constexpr ::std::uintptr_t kRva_CJPAMGDBNLC = 0x16F85170u;
    static constexpr ::std::uintptr_t kRva_ADMHDBODEHI = 0x16F86170u;
    static constexpr ::std::uintptr_t kRva_JPKIKKPCAOJ = 0x16F84F20u;
    static constexpr ::std::uintptr_t kRva_KPOCEPGLHGB = 0x16F86D90u;
    static constexpr ::std::uintptr_t kRva_PCLBLEOGKDI = 0x16F86E60u;
    static constexpr ::std::uintptr_t kRva_HCCNOOIADOE = 0x16F86ED0u;
    static constexpr ::std::uintptr_t kRva_BNPAOJKMDCM = 0x16F86F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENGOPHNEPNF_TypeDefinitionIndex = 50939u;
#pragma pack(push, 1)
class ENGOPHNEPNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EKMJKHOHCKM = ::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EKMJKHOHCKM { static constexpr ::std::uintptr_t rva = 0x16F84E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMJKHOHCKM"; using Fn = Fn_EKMJKHOHCKM; };
    static ::UnityEngine::Mesh* EKMJKHOHCKM(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_EKMJKHOHCKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_EKMJKHOHCKM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_LGFAIJFAGIC = ::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LGFAIJFAGIC { static constexpr ::std::uintptr_t rva = 0x16F85060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGFAIJFAGIC"; using Fn = Fn_LGFAIJFAGIC; };
    static ::UnityEngine::Mesh* LGFAIJFAGIC(::System::Single a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_LGFAIJFAGIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_LGFAIJFAGIC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CJPAMGDBNLC = ::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CJPAMGDBNLC { static constexpr ::std::uintptr_t rva = 0x16F85170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPAMGDBNLC"; using Fn = Fn_CJPAMGDBNLC; };
    static ::UnityEngine::Mesh* CJPAMGDBNLC(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::UnityEngine::Vector2 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_CJPAMGDBNLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_CJPAMGDBNLC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ADMHDBODEHI = ::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ADMHDBODEHI { static constexpr ::std::uintptr_t rva = 0x16F86170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMHDBODEHI"; using Fn = Fn_ADMHDBODEHI; };
    static ::UnityEngine::Mesh* ADMHDBODEHI(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::UnityEngine::Vector2 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_ADMHDBODEHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_ADMHDBODEHI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_JPKIKKPCAOJ = ::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JPKIKKPCAOJ { static constexpr ::std::uintptr_t rva = 0x16F84F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKIKKPCAOJ"; using Fn = Fn_JPKIKKPCAOJ; };
    static ::UnityEngine::Mesh* JPKIKKPCAOJ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, ::System::Boolean a7, ::UnityEngine::Vector2 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_JPKIKKPCAOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::System::Single, ::System::Single, ::System::Single, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::UnityEngine::Vector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_JPKIKKPCAOJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_KPOCEPGLHGB = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPOCEPGLHGB { static constexpr ::std::uintptr_t rva = 0x16F86D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOCEPGLHGB"; using Fn = Fn_KPOCEPGLHGB; };
    static ::System::Int32 KPOCEPGLHGB(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_KPOCEPGLHGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_KPOCEPGLHGB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PCLBLEOGKDI = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PCLBLEOGKDI { static constexpr ::std::uintptr_t rva = 0x16F86E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCLBLEOGKDI"; using Fn = Fn_PCLBLEOGKDI; };
    static ::System::Int32 PCLBLEOGKDI(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_PCLBLEOGKDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_PCLBLEOGKDI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HCCNOOIADOE = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_HCCNOOIADOE { static constexpr ::std::uintptr_t rva = 0x16F86ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCNOOIADOE"; using Fn = Fn_HCCNOOIADOE; };
    static ::System::Int32 HCCNOOIADOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_HCCNOOIADOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_HCCNOOIADOE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BNPAOJKMDCM = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_BNPAOJKMDCM { static constexpr ::std::uintptr_t rva = 0x16F86F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNPAOJKMDCM"; using Fn = Fn_BNPAOJKMDCM; };
    static ::System::Int32 BNPAOJKMDCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENGOPHNEPNF_BNPAOJKMDCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENGOPHNEPNF_BNPAOJKMDCM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENGOPHNEPNF) == 0x10, "ENGOPHNEPNF size mismatch");
UNITYSDK_DIAG_POP
