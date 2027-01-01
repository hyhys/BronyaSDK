#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKGMBHNPJCL_KLPNDPNAIIO_OFFSET UNITYSDK_OFFSET(0xC74A150)
#define LKGMBHNPJCL_NAABEHOGIDN_OFFSET UNITYSDK_OFFSET(0xC74A220)
#define LKGMBHNPJCL_MEHLCEFMECA_OFFSET UNITYSDK_OFFSET(0xC74A650)
#define LKGMBHNPJCL_EIEJPIACCID_OFFSET UNITYSDK_OFFSET(0xC74AC00)
#define LKGMBHNPJCL_CMKHFDCCMJG_OFFSET UNITYSDK_OFFSET(0xC74A8A0)
#define LKGMBHNPJCL_ENGANBIOOGP_OFFSET UNITYSDK_OFFSET(0xC74AA60)
#define LKGMBHNPJCL_JLAMKFDJANF_OFFSET UNITYSDK_OFFSET(0xC74AB60)
#define LKGMBHNPJCL_CLHNBHIKNMA_OFFSET UNITYSDK_OFFSET(0xC74AE10)

namespace offsets {
struct LKGMBHNPJCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50839u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KLPNDPNAIIO = 0xC74A150u;
    static constexpr ::std::uintptr_t kRva_NAABEHOGIDN = 0xC74A220u;
    static constexpr ::std::uintptr_t kRva_MEHLCEFMECA = 0xC74A650u;
    static constexpr ::std::uintptr_t kRva_EIEJPIACCID = 0xC74AC00u;
    static constexpr ::std::uintptr_t kRva_CMKHFDCCMJG = 0xC74A8A0u;
    static constexpr ::std::uintptr_t kRva_ENGANBIOOGP = 0xC74AA60u;
    static constexpr ::std::uintptr_t kRva_JLAMKFDJANF = 0xC74AB60u;
    static constexpr ::std::uintptr_t kRva_CLHNBHIKNMA = 0xC74AE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGMBHNPJCL_TypeDefinitionIndex = 50839u;
#pragma pack(push, 1)
class LKGMBHNPJCL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KLPNDPNAIIO = ::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppList<::NJOOOHDMEJC>*, ::System::Single, const ::MethodInfo*);
    struct Hook_KLPNDPNAIIO { static constexpr ::std::uintptr_t rva = 0xC74A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPNDPNAIIO"; using Fn = Fn_KLPNDPNAIIO; };
    static ::System::Void KLPNDPNAIIO(::UnityEngine::Mesh* a1, ::Il2CppList<::NJOOOHDMEJC>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_KLPNDPNAIIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppList<::NJOOOHDMEJC>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_KLPNDPNAIIO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NAABEHOGIDN = ::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*);
    struct Hook_NAABEHOGIDN { static constexpr ::std::uintptr_t rva = 0xC74A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAABEHOGIDN"; using Fn = Fn_NAABEHOGIDN; };
    static ::System::Void NAABEHOGIDN(::UnityEngine::Mesh* a1, ::Il2CppList<::UnityEngine::Vector3>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_NAABEHOGIDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppList<::UnityEngine::Vector3>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_NAABEHOGIDN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEHLCEFMECA = ::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MEHLCEFMECA { static constexpr ::std::uintptr_t rva = 0xC74A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEHLCEFMECA"; using Fn = Fn_MEHLCEFMECA; };
    static ::UnityEngine::Vector3 MEHLCEFMECA(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_MEHLCEFMECA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_MEHLCEFMECA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EIEJPIACCID = ::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EIEJPIACCID { static constexpr ::std::uintptr_t rva = 0xC74AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEJPIACCID"; using Fn = Fn_EIEJPIACCID; };
    static ::UnityEngine::Vector3 EIEJPIACCID(::Il2CppList<::UnityEngine::Vector3>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_EIEJPIACCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Il2CppList<::UnityEngine::Vector3>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_EIEJPIACCID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CMKHFDCCMJG = ::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CMKHFDCCMJG { static constexpr ::std::uintptr_t rva = 0xC74A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMKHFDCCMJG"; using Fn = Fn_CMKHFDCCMJG; };
    static ::System::Void CMKHFDCCMJG(::Il2CppArray<::UnityEngine::Vector3>* a1, ::System::Int32 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_CMKHFDCCMJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_CMKHFDCCMJG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ENGANBIOOGP = ::System::Void (*)(::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ENGANBIOOGP { static constexpr ::std::uintptr_t rva = 0xC74AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGANBIOOGP"; using Fn = Fn_ENGANBIOOGP; };
    static ::System::Void ENGANBIOOGP(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_ENGANBIOOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_ENGANBIOOGP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JLAMKFDJANF = ::System::Void (*)(::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLAMKFDJANF { static constexpr ::std::uintptr_t rva = 0xC74AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLAMKFDJANF"; using Fn = Fn_JLAMKFDJANF; };
    static ::System::Void JLAMKFDJANF(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_JLAMKFDJANF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_JLAMKFDJANF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLHNBHIKNMA = ::System::Void (*)(::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLHNBHIKNMA { static constexpr ::std::uintptr_t rva = 0xC74AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLHNBHIKNMA"; using Fn = Fn_CLHNBHIKNMA; };
    static ::System::Void CLHNBHIKNMA(::Il2CppList<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGMBHNPJCL_CLHNBHIKNMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGMBHNPJCL_CLHNBHIKNMA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGMBHNPJCL) == 0x10, "LKGMBHNPJCL size mismatch");
UNITYSDK_DIAG_POP
