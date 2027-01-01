#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JCPHHMANKBM_CTOR_OFFSET UNITYSDK_OFFSET(0xBFCE180)
#define JCPHHMANKBM_FEAKJONHHDL_OFFSET UNITYSDK_OFFSET(0xBFCDA20)

namespace offsets {
struct JCPHHMANKBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77137u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x10u;
    static constexpr ::std::size_t kField_EDLHLKAFDFA = 0x18u;
    static constexpr ::std::size_t kField_GMAEEGJGDJH = 0x24u;
    static constexpr ::std::size_t kField_LBJIJPLBKDF = 0x30u;
    static constexpr ::std::size_t kField_DNFLHFPODGF = 0x3Cu;
    static constexpr ::std::size_t kField_NIAEHDLDOJO = 0x48u;
    static constexpr ::std::size_t kField_EJMDKHOJILJ = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFCE180u;
    static constexpr ::std::uintptr_t kRva_FEAKJONHHDL = 0xBFCDA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCPHHMANKBM_TypeDefinitionIndex = 77137u;
#pragma pack(push, 1)
class JCPHHMANKBM : public ::Il2CppObject {
public:
    ::RPG::GameCore::DriftComponentData* FJCAKOIDONG; // 0x10
    ::UnityEngine::Vector3 EDLHLKAFDFA; // 0x18
    ::UnityEngine::Vector3 GMAEEGJGDJH; // 0x24
    ::UnityEngine::Vector3 LBJIJPLBKDF; // 0x30
    ::UnityEngine::Vector3 DNFLHFPODGF; // 0x3C
    ::UnityEngine::Vector3 NIAEHDLDOJO; // 0x48
    ::System::Single EJMDKHOJILJ; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFCE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPHHMANKBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPHHMANKBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEAKJONHHDL = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FEAKJONHHDL { static constexpr ::std::uintptr_t rva = 0xBFCDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEAKJONHHDL"; using Fn = Fn_FEAKJONHHDL; };
    ::System::Void FEAKJONHHDL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPHHMANKBM_FEAKJONHHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPHHMANKBM_FEAKJONHHDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCPHHMANKBM) == 0x58, "JCPHHMANKBM size mismatch");
static_assert(offsetof(JCPHHMANKBM, FJCAKOIDONG) == 0x10, "JCPHHMANKBM.FJCAKOIDONG offset mismatch");
static_assert(offsetof(JCPHHMANKBM, EDLHLKAFDFA) == 0x18, "JCPHHMANKBM.EDLHLKAFDFA offset mismatch");
static_assert(offsetof(JCPHHMANKBM, GMAEEGJGDJH) == 0x24, "JCPHHMANKBM.GMAEEGJGDJH offset mismatch");
static_assert(offsetof(JCPHHMANKBM, LBJIJPLBKDF) == 0x30, "JCPHHMANKBM.LBJIJPLBKDF offset mismatch");
static_assert(offsetof(JCPHHMANKBM, DNFLHFPODGF) == 0x3C, "JCPHHMANKBM.DNFLHFPODGF offset mismatch");
static_assert(offsetof(JCPHHMANKBM, NIAEHDLDOJO) == 0x48, "JCPHHMANKBM.NIAEHDLDOJO offset mismatch");
static_assert(offsetof(JCPHHMANKBM, EJMDKHOJILJ) == 0x54, "JCPHHMANKBM.EJMDKHOJILJ offset mismatch");
UNITYSDK_DIAG_POP
