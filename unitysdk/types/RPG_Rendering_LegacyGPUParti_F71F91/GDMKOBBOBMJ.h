#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define GDMKOBBOBMJ_MAONAMKFPNE_OFFSET UNITYSDK_OFFSET(0x20D3DC80)
#define GDMKOBBOBMJ_BADBDPELJHC_OFFSET UNITYSDK_OFFSET(0x20D3DF00)
#define GDMKOBBOBMJ_MBNJAMOAPCK_OFFSET UNITYSDK_OFFSET(0x20D3DF40)
#define GDMKOBBOBMJ_JKIDIEAGOBO_OFFSET UNITYSDK_OFFSET(0x20D3E070)
#define GDMKOBBOBMJ_AMABPJCAGKC_OFFSET UNITYSDK_OFFSET(0x20D3E240)
#define GDMKOBBOBMJ_EDKPCJHLFDJ_OFFSET UNITYSDK_OFFSET(0x20D3E420)
#define GDMKOBBOBMJ_BDBLFFICIDG_OFFSET UNITYSDK_OFFSET(0x20D3E610)
#define GDMKOBBOBMJ_ANDHIEMBENF_OFFSET UNITYSDK_OFFSET(0x20D3E7E0)
#define GDMKOBBOBMJ_HCNFKLEPLAD_OFFSET UNITYSDK_OFFSET(0x20D3EA50)
#define GDMKOBBOBMJ_DANAMGHFPEB_OFFSET UNITYSDK_OFFSET(0x20D3ECD0)
#define GDMKOBBOBMJ_IFHKMIEENHN_OFFSET UNITYSDK_OFFSET(0x20D3F1B0)

namespace offsets {
struct GDMKOBBOBMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DOHGLABBEHK = 0x78F10u;
    static constexpr ::std::uint32_t kStatic_KDFOABICELI = 0x16960u;
    static constexpr ::std::uint32_t kStatic_HOKJFPBANII = 0x16978u;
    static constexpr ::std::uintptr_t kRva_MAONAMKFPNE = 0x20D3DC80u;
    static constexpr ::std::uintptr_t kRva_BADBDPELJHC = 0x20D3DF00u;
    static constexpr ::std::uintptr_t kRva_MBNJAMOAPCK = 0x20D3DF40u;
    static constexpr ::std::uintptr_t kRva_JKIDIEAGOBO = 0x20D3E070u;
    static constexpr ::std::uintptr_t kRva_AMABPJCAGKC = 0x20D3E240u;
    static constexpr ::std::uintptr_t kRva_EDKPCJHLFDJ = 0x20D3E420u;
    static constexpr ::std::uintptr_t kRva_BDBLFFICIDG = 0x20D3E610u;
    static constexpr ::std::uintptr_t kRva_ANDHIEMBENF = 0x20D3E7E0u;
    static constexpr ::std::uintptr_t kRva_HCNFKLEPLAD = 0x20D3EA50u;
    static constexpr ::std::uintptr_t kRva_DANAMGHFPEB = 0x20D3ECD0u;
    static constexpr ::std::uintptr_t kRva_IFHKMIEENHN = 0x20D3F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDMKOBBOBMJ_TypeDefinitionIndex = 45812u;
#pragma pack(push, 1)
class GDMKOBBOBMJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::BoxCollider** StaticGet_DOHGLABBEHK() noexcept {
        return reinterpret_cast<::UnityEngine::BoxCollider**>(::Il2CppClass::GetStaticFieldFromIndex(GDMKOBBOBMJ_TypeDefinitionIndex, 0x78F10u));
    }
    [[nodiscard]] static ::UnityEngine::Ray* StaticGet_KDFOABICELI() noexcept {
        return reinterpret_cast<::UnityEngine::Ray*>(::Il2CppClass::GetStaticFieldFromIndex(GDMKOBBOBMJ_TypeDefinitionIndex, 0x16960u));
    }
    [[nodiscard]] static ::UnityEngine::RaycastHit* StaticGet_HOKJFPBANII() noexcept {
        return reinterpret_cast<::UnityEngine::RaycastHit*>(::Il2CppClass::GetStaticFieldFromIndex(GDMKOBBOBMJ_TypeDefinitionIndex, 0x16978u));
    }
    using Fn_MAONAMKFPNE = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_MAONAMKFPNE { static constexpr ::std::uintptr_t rva = 0x20D3DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAONAMKFPNE"; using Fn = Fn_MAONAMKFPNE; };
    static ::UnityEngine::Matrix4x4 MAONAMKFPNE(::UnityEngine::Transform* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_MAONAMKFPNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_MAONAMKFPNE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BADBDPELJHC = ::System::Single (*)(::SingleFloatCurveBundle*, ::System::Single, const ::MethodInfo*);
    struct Hook_BADBDPELJHC { static constexpr ::std::uintptr_t rva = 0x20D3DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADBDPELJHC"; using Fn = Fn_BADBDPELJHC; };
    static ::System::Single BADBDPELJHC(::SingleFloatCurveBundle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_BADBDPELJHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::SingleFloatCurveBundle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_BADBDPELJHC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBNJAMOAPCK = ::System::Single (*)(::FloatCurveBundle*, ::System::Single, const ::MethodInfo*);
    struct Hook_MBNJAMOAPCK { static constexpr ::std::uintptr_t rva = 0x20D3DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNJAMOAPCK"; using Fn = Fn_MBNJAMOAPCK; };
    static ::System::Single MBNJAMOAPCK(::FloatCurveBundle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_MBNJAMOAPCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::FloatCurveBundle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_MBNJAMOAPCK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKIDIEAGOBO = ::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*);
    struct Hook_JKIDIEAGOBO { static constexpr ::std::uintptr_t rva = 0x20D3E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIDIEAGOBO"; using Fn = Fn_JKIDIEAGOBO; };
    static ::UnityEngine::Vector4 JKIDIEAGOBO(::FloatCurveBundle* a1, ::FloatCurveBundle* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_JKIDIEAGOBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_JKIDIEAGOBO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AMABPJCAGKC = ::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*);
    struct Hook_AMABPJCAGKC { static constexpr ::std::uintptr_t rva = 0x20D3E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMABPJCAGKC"; using Fn = Fn_AMABPJCAGKC; };
    static ::UnityEngine::Vector4 AMABPJCAGKC(::FloatCurveBundle* a1, ::FloatCurveBundle* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_AMABPJCAGKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_AMABPJCAGKC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EDKPCJHLFDJ = ::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*);
    struct Hook_EDKPCJHLFDJ { static constexpr ::std::uintptr_t rva = 0x20D3E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDKPCJHLFDJ"; using Fn = Fn_EDKPCJHLFDJ; };
    static ::UnityEngine::Vector4 EDKPCJHLFDJ(::FloatCurveBundle* a1, ::FloatCurveBundle* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_EDKPCJHLFDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_EDKPCJHLFDJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BDBLFFICIDG = ::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*);
    struct Hook_BDBLFFICIDG { static constexpr ::std::uintptr_t rva = 0x20D3E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBLFFICIDG"; using Fn = Fn_BDBLFFICIDG; };
    static ::UnityEngine::Vector4 BDBLFFICIDG(::FloatCurveBundle* a1, ::FloatCurveBundle* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_BDBLFFICIDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::FloatCurveBundle*, ::FloatCurveBundle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_BDBLFFICIDG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ANDHIEMBENF = ::UnityEngine::Vector3 (*)(::Vector3CurveBundle*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANDHIEMBENF { static constexpr ::std::uintptr_t rva = 0x20D3E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANDHIEMBENF"; using Fn = Fn_ANDHIEMBENF; };
    static ::UnityEngine::Vector3 ANDHIEMBENF(::Vector3CurveBundle* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_ANDHIEMBENF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Vector3CurveBundle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_ANDHIEMBENF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCNFKLEPLAD = ::UnityEngine::Vector4 (*)(::Vector3CurveBundle*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HCNFKLEPLAD { static constexpr ::std::uintptr_t rva = 0x20D3EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNFKLEPLAD"; using Fn = Fn_HCNFKLEPLAD; };
    static ::UnityEngine::Vector4 HCNFKLEPLAD(::Vector3CurveBundle* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_HCNFKLEPLAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::Vector3CurveBundle*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_HCNFKLEPLAD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DANAMGHFPEB = ::UnityEngine::Texture3D* (*)(::UnityEngine::TextAsset*, const ::MethodInfo*);
    struct Hook_DANAMGHFPEB { static constexpr ::std::uintptr_t rva = 0x20D3ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DANAMGHFPEB"; using Fn = Fn_DANAMGHFPEB; };
    static ::UnityEngine::Texture3D* DANAMGHFPEB(::UnityEngine::TextAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_DANAMGHFPEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture3D* (*)(::UnityEngine::TextAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_DANAMGHFPEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFHKMIEENHN = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IFHKMIEENHN { static constexpr ::std::uintptr_t rva = 0x20D3F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHKMIEENHN"; using Fn = Fn_IFHKMIEENHN; };
    static ::System::Single IFHKMIEENHN(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDMKOBBOBMJ_IFHKMIEENHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDMKOBBOBMJ_IFHKMIEENHN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDMKOBBOBMJ) == 0x10, "GDMKOBBOBMJ size mismatch");
UNITYSDK_DIAG_POP
