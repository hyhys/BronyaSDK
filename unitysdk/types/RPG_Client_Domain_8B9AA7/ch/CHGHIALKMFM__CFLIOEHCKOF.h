#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CHGHIALKMFM_CFLIOEHCKOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E510A40)
#define CHGHIALKMFM_CFLIOEHCKOF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E509BA0)

namespace offsets {
struct CHGHIALKMFM__CFLIOEHCKOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43424u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDHHCNLNPJE = 0x10u;
    static constexpr ::std::size_t kField_GLBMJMPEFHF = 0x18u;
    static constexpr ::std::size_t kField_PDDEAIKFMOP = 0x20u;
    static constexpr ::std::size_t kField_OMGDJHLGMGB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E510A40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E509BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGHIALKMFM__CFLIOEHCKOF_TypeDefinitionIndex = 43424u;
#pragma pack(push, 1)
class CHGHIALKMFM__CFLIOEHCKOF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::CHGHIALKMFM__CFLIOEHCKOF__u_u_c_u_DisplayClass5_0;
    ::GBFJKGKIIKD* IDHHCNLNPJE; // 0x10
    ::JJEHILJOIEK* GLBMJMPEFHF; // 0x18
    ::BAELLFLPIPF* PDDEAIKFMOP; // 0x20
    ::KJALACAGLNJ* OMGDJHLGMGB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJALACAGLNJ*, ::BAELLFLPIPF*, ::JJEHILJOIEK*, ::GBFJKGKIIKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E510A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJALACAGLNJ* a1, ::BAELLFLPIPF* a2, ::JJEHILJOIEK* a3, ::GBFJKGKIIKD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_CFLIOEHCKOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJALACAGLNJ*, ::BAELLFLPIPF*, ::JJEHILJOIEK*, ::GBFJKGKIIKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_CFLIOEHCKOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CHGHIALKMFM* (*)(void*, ::PIIOAKOEACN*, ::PJPPGJEDCOG*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E509BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CHGHIALKMFM* BPLPBPMEODA(::PIIOAKOEACN* a1, ::PJPPGJEDCOG* a2, ::UnityEngine::Vector2Int a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGHIALKMFM_CFLIOEHCKOF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, ::PIIOAKOEACN*, ::PJPPGJEDCOG*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGHIALKMFM_CFLIOEHCKOF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGHIALKMFM__CFLIOEHCKOF) == 0x30, "CHGHIALKMFM__CFLIOEHCKOF size mismatch");
static_assert(offsetof(CHGHIALKMFM__CFLIOEHCKOF, IDHHCNLNPJE) == 0x10, "CHGHIALKMFM__CFLIOEHCKOF.IDHHCNLNPJE offset mismatch");
static_assert(offsetof(CHGHIALKMFM__CFLIOEHCKOF, GLBMJMPEFHF) == 0x18, "CHGHIALKMFM__CFLIOEHCKOF.GLBMJMPEFHF offset mismatch");
static_assert(offsetof(CHGHIALKMFM__CFLIOEHCKOF, PDDEAIKFMOP) == 0x20, "CHGHIALKMFM__CFLIOEHCKOF.PDDEAIKFMOP offset mismatch");
static_assert(offsetof(CHGHIALKMFM__CFLIOEHCKOF, OMGDJHLGMGB) == 0x28, "CHGHIALKMFM__CFLIOEHCKOF.OMGDJHLGMGB offset mismatch");
UNITYSDK_DIAG_POP
