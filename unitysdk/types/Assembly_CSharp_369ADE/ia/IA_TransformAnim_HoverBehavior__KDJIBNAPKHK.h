#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_KDJIBNAPKHK_CTOR_OFFSET UNITYSDK_OFFSET(0xE70E740)

namespace RPG::Client {
namespace offsets {
struct IA_TransformAnim_HoverBehavior__KDJIBNAPKHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74036u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNLHCKELLBE = 0x10u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x18u;
    static constexpr ::std::size_t kField_PKKHOMMKEHJ = 0x20u;
    static constexpr ::std::size_t kField_KJLPJPHLAGC = 0x30u;
    static constexpr ::std::size_t kField_BCANAGEHIJH = 0x3Cu;
    static constexpr ::std::size_t kField_HCNJIBHDLJM = 0x48u;
    static constexpr ::std::size_t kField_IHOKNOKAHNE = 0x4Cu;
    static constexpr ::std::size_t kField_CPDBBEMHDGF = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE70E740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IA_TransformAnim_HoverBehavior__KDJIBNAPKHK_TypeDefinitionIndex = 74036u;
#pragma pack(push, 1)
class IA_TransformAnim_HoverBehavior__KDJIBNAPKHK : public ::Il2CppObject {
public:
    ::JCPHHMANKBM* CNLHCKELLBE; // 0x10
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x18
    ::UnityEngine::Quaternion PKKHOMMKEHJ; // 0x20
    ::UnityEngine::Vector3 KJLPJPHLAGC; // 0x30
    ::UnityEngine::Vector3 BCANAGEHIJH; // 0x3C
    ::System::Boolean HCNJIBHDLJM; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Quaternion IHOKNOKAHNE; // 0x4C
    ::UnityEngine::Vector3 CPDBBEMHDGF; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE70E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_KDJIBNAPKHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERBEHAVIOR_KDJIBNAPKHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK) == 0x68, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK size mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, CNLHCKELLBE) == 0x10, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.CNLHCKELLBE offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, DICDJJOJKGF) == 0x18, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.DICDJJOJKGF offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, PKKHOMMKEHJ) == 0x20, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.PKKHOMMKEHJ offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, KJLPJPHLAGC) == 0x30, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.KJLPJPHLAGC offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, BCANAGEHIJH) == 0x3C, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.BCANAGEHIJH offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, HCNJIBHDLJM) == 0x48, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.HCNJIBHDLJM offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, IHOKNOKAHNE) == 0x4C, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.IHOKNOKAHNE offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverBehavior__KDJIBNAPKHK, CPDBBEMHDGF) == 0x5C, "IA_TransformAnim_HoverBehavior__KDJIBNAPKHK.CPDBBEMHDGF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
