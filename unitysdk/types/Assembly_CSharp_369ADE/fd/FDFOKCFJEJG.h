#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FDFOKCFJEJG_PMDPEIANNLF_OFFSET UNITYSDK_OFFSET(0x171144D0)
#define FDFOKCFJEJG_FNKBCCEPHOJ_OFFSET UNITYSDK_OFFSET(0x17114630)
#define FDFOKCFJEJG_CLMKAOKPNME_OFFSET UNITYSDK_OFFSET(0x171147E0)
#define FDFOKCFJEJG_CNOHOCHJEHM_OFFSET UNITYSDK_OFFSET(0x17114920)

namespace offsets {
struct FDFOKCFJEJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49887u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PMDPEIANNLF = 0x171144D0u;
    static constexpr ::std::uintptr_t kRva_FNKBCCEPHOJ = 0x17114630u;
    static constexpr ::std::uintptr_t kRva_CLMKAOKPNME = 0x171147E0u;
    static constexpr ::std::uintptr_t kRva_CNOHOCHJEHM = 0x17114920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDFOKCFJEJG_TypeDefinitionIndex = 49887u;
#pragma pack(push, 1)
class FDFOKCFJEJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PMDPEIANNLF = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_PMDPEIANNLF { static constexpr ::std::uintptr_t rva = 0x171144D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDPEIANNLF"; using Fn = Fn_PMDPEIANNLF; };
    static ::UnityEngine::Vector3 PMDPEIANNLF(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFOKCFJEJG_PMDPEIANNLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFOKCFJEJG_PMDPEIANNLF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FNKBCCEPHOJ = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_FNKBCCEPHOJ { static constexpr ::std::uintptr_t rva = 0x17114630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNKBCCEPHOJ"; using Fn = Fn_FNKBCCEPHOJ; };
    static ::UnityEngine::Vector3 FNKBCCEPHOJ(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFOKCFJEJG_FNKBCCEPHOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFOKCFJEJG_FNKBCCEPHOJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CLMKAOKPNME = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*);
    struct Hook_CLMKAOKPNME { static constexpr ::std::uintptr_t rva = 0x171147E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLMKAOKPNME"; using Fn = Fn_CLMKAOKPNME; };
    static ::UnityEngine::Vector3 CLMKAOKPNME(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFOKCFJEJG_CLMKAOKPNME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFOKCFJEJG_CLMKAOKPNME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CNOHOCHJEHM = ::Il2CppObject* (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CNOHOCHJEHM { static constexpr ::std::uintptr_t rva = 0x17114920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNOHOCHJEHM"; using Fn = Fn_CNOHOCHJEHM; };
    static ::Il2CppObject* CNOHOCHJEHM(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Vector3* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFOKCFJEJG_CNOHOCHJEHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFOKCFJEJG_CNOHOCHJEHM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDFOKCFJEJG) == 0x10, "FDFOKCFJEJG size mismatch");
UNITYSDK_DIAG_POP
