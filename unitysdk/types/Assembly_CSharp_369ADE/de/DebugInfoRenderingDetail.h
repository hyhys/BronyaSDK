#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define DEBUGINFORENDERINGDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x144F85F0)

namespace offsets {
struct DebugInfoRenderingDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49457u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CADPOAAKDIK = 0x18u;
    static constexpr ::std::size_t kField_FBEAIHNNHNJ = 0x19u;
    static constexpr ::std::size_t kField_CHLOFFEMIJJ = 0x1Au;
    static constexpr ::std::size_t kField_GKEFCADOBBH = 0x1Cu;
    static constexpr ::std::size_t kField_FFOJGGOBKCF = 0x20u;
    static constexpr ::std::size_t kField_BHNMPCDFDAG = 0x24u;
    static constexpr ::std::size_t kField_IOOKHJCLAGF = 0x28u;
    static constexpr ::std::size_t kField_FDMBMMDAOHE = 0x30u;
    static constexpr ::std::uint32_t kStatic_showMode = 0x169B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F85F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugInfoRenderingDetail_TypeDefinitionIndex = 49457u;
#pragma pack(push, 1)
class DebugInfoRenderingDetail : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean CADPOAAKDIK; // 0x18
    ::System::Boolean FBEAIHNNHNJ; // 0x19
    ::System::Boolean CHLOFFEMIJJ; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Single GKEFCADOBBH; // 0x1C
    ::System::Single FFOJGGOBKCF; // 0x20
    ::System::Single BHNMPCDFDAG; // 0x24
    ::UnityEngine::UI::Text* IOOKHJCLAGF; // 0x28
    ::UnityEngine::UI::Text* FDMBMMDAOHE; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_showMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DebugInfoRenderingDetail_TypeDefinitionIndex, 0x169B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEBUGINFORENDERINGDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEBUGINFORENDERINGDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugInfoRenderingDetail) == 0x38, "DebugInfoRenderingDetail size mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, CADPOAAKDIK) == 0x18, "DebugInfoRenderingDetail.CADPOAAKDIK offset mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, FBEAIHNNHNJ) == 0x19, "DebugInfoRenderingDetail.FBEAIHNNHNJ offset mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, CHLOFFEMIJJ) == 0x1A, "DebugInfoRenderingDetail.CHLOFFEMIJJ offset mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, GKEFCADOBBH) == 0x1C, "DebugInfoRenderingDetail.GKEFCADOBBH offset mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, FFOJGGOBKCF) == 0x20, "DebugInfoRenderingDetail.FFOJGGOBKCF offset mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, BHNMPCDFDAG) == 0x24, "DebugInfoRenderingDetail.BHNMPCDFDAG offset mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, IOOKHJCLAGF) == 0x28, "DebugInfoRenderingDetail.IOOKHJCLAGF offset mismatch");
static_assert(offsetof(DebugInfoRenderingDetail, FDMBMMDAOHE) == 0x30, "DebugInfoRenderingDetail.FDMBMMDAOHE offset mismatch");
UNITYSDK_DIAG_POP
