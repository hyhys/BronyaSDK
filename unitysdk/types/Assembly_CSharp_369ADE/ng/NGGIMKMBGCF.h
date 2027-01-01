#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NGGIMKMBGCF_EIMGKGMKPHB_OFFSET UNITYSDK_OFFSET(0xCC28380)
#define NGGIMKMBGCF_NOKLNMBGACJ_OFFSET UNITYSDK_OFFSET(0xCC28E90)
#define NGGIMKMBGCF_NBGGOIFJODO_OFFSET UNITYSDK_OFFSET(0xCC290B0)
#define NGGIMKMBGCF_IOPDFCEDBNM_OFFSET UNITYSDK_OFFSET(0xCC28F10)
#define NGGIMKMBGCF_FADJACNBDPJ_OFFSET UNITYSDK_OFFSET(0xCC29120)
#define NGGIMKMBGCF_GEOEJAENDKC_OFFSET UNITYSDK_OFFSET(0xCC29440)

namespace offsets {
struct NGGIMKMBGCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EIMGKGMKPHB = 0xCC28380u;
    static constexpr ::std::uintptr_t kRva_NOKLNMBGACJ = 0xCC28E90u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO = 0xCC290B0u;
    static constexpr ::std::uintptr_t kRva_IOPDFCEDBNM = 0xCC28F10u;
    static constexpr ::std::uintptr_t kRva_FADJACNBDPJ = 0xCC29120u;
    static constexpr ::std::uintptr_t kRva_GEOEJAENDKC = 0xCC29440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGGIMKMBGCF_TypeDefinitionIndex = 49446u;
#pragma pack(push, 1)
class NGGIMKMBGCF : public ::Il2CppObject {
public:
    using u_u_c = ::NGGIMKMBGCF__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EIMGKGMKPHB = ::Il2CppObject* (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EIMGKGMKPHB { static constexpr ::std::uintptr_t rva = 0xCC28380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMGKGMKPHB"; using Fn = Fn_EIMGKGMKPHB; };
    static ::Il2CppObject* EIMGKGMKPHB(::Il2CppList<::UnityEngine::Vector2>* a1, ::System::Boolean a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGIMKMBGCF_EIMGKGMKPHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppList<::UnityEngine::Vector2>*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGIMKMBGCF_EIMGKGMKPHB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NOKLNMBGACJ = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NOKLNMBGACJ { static constexpr ::std::uintptr_t rva = 0xCC28E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKLNMBGACJ"; using Fn = Fn_NOKLNMBGACJ; };
    static ::UnityEngine::Vector2 NOKLNMBGACJ(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGIMKMBGCF_NOKLNMBGACJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGIMKMBGCF_NOKLNMBGACJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBGGOIFJODO = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO { static constexpr ::std::uintptr_t rva = 0xCC290B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO; };
    static ::System::Single NBGGOIFJODO(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGIMKMBGCF_NBGGOIFJODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGIMKMBGCF_NBGGOIFJODO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IOPDFCEDBNM = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IOPDFCEDBNM { static constexpr ::std::uintptr_t rva = 0xCC28F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOPDFCEDBNM"; using Fn = Fn_IOPDFCEDBNM; };
    static ::System::Single IOPDFCEDBNM(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGIMKMBGCF_IOPDFCEDBNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGIMKMBGCF_IOPDFCEDBNM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FADJACNBDPJ = ::System::Boolean (*)(::Il2CppObject*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_FADJACNBDPJ { static constexpr ::std::uintptr_t rva = 0xCC29120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FADJACNBDPJ"; using Fn = Fn_FADJACNBDPJ; };
    static ::System::Boolean FADJACNBDPJ(::Il2CppObject* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGIMKMBGCF_FADJACNBDPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGIMKMBGCF_FADJACNBDPJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GEOEJAENDKC = ::System::Double (*)(::System::Double, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_GEOEJAENDKC { static constexpr ::std::uintptr_t rva = 0xCC29440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOEJAENDKC"; using Fn = Fn_GEOEJAENDKC; };
    static ::System::Double GEOEJAENDKC(::System::Double a1, ::System::Double a2, ::System::Double a3, ::System::Double a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGGIMKMBGCF_GEOEJAENDKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::System::Double, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGGIMKMBGCF_GEOEJAENDKC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGGIMKMBGCF) == 0x10, "NGGIMKMBGCF size mismatch");
UNITYSDK_DIAG_POP
