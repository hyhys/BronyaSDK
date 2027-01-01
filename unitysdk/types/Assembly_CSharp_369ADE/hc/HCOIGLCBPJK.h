#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXRendererHandle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXTag128.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HCOIGLCBPJK_ANKDBFOHPMH_OFFSET UNITYSDK_OFFSET(0x176DD4D0)
#define HCOIGLCBPJK_HILGLHGOPHA_OFFSET UNITYSDK_OFFSET(0x176DD740)
#define HCOIGLCBPJK_BMCCFCEFMDN_OFFSET UNITYSDK_OFFSET(0x176DE050)
#define HCOIGLCBPJK_KEBDIBEFLGM_OFFSET UNITYSDK_OFFSET(0x176DDB90)
#define HCOIGLCBPJK_PMDEEBFCAPG_OFFSET UNITYSDK_OFFSET(0x176DDB30)
#define HCOIGLCBPJK_MONKEIJOHKJ_OFFSET UNITYSDK_OFFSET(0x176DDD20)
#define HCOIGLCBPJK_KGJDDOHJLLO_OFFSET UNITYSDK_OFFSET(0x176DE470)

namespace offsets {
struct HCOIGLCBPJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ANKDBFOHPMH = 0x176DD4D0u;
    static constexpr ::std::uintptr_t kRva_HILGLHGOPHA = 0x176DD740u;
    static constexpr ::std::uintptr_t kRva_BMCCFCEFMDN = 0x176DE050u;
    static constexpr ::std::uintptr_t kRva_KEBDIBEFLGM = 0x176DDB90u;
    static constexpr ::std::uintptr_t kRva_PMDEEBFCAPG = 0x176DDB30u;
    static constexpr ::std::uintptr_t kRva_MONKEIJOHKJ = 0x176DDD20u;
    static constexpr ::std::uintptr_t kRva_KGJDDOHJLLO = 0x176DE470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCOIGLCBPJK_TypeDefinitionIndex = 53953u;
#pragma pack(push, 1)
class HCOIGLCBPJK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ANKDBFOHPMH = ::System::Boolean (*)(::RPG::SimpRTX::BakedSimpRTXAsset*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, const ::MethodInfo*);
    struct Hook_ANKDBFOHPMH { static constexpr ::std::uintptr_t rva = 0x176DD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKDBFOHPMH"; using Fn = Fn_ANKDBFOHPMH; };
    static ::System::Boolean ANKDBFOHPMH(::RPG::SimpRTX::BakedSimpRTXAsset* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOIGLCBPJK_ANKDBFOHPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::SimpRTX::BakedSimpRTXAsset*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOIGLCBPJK_ANKDBFOHPMH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HILGLHGOPHA = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, ::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_HILGLHGOPHA { static constexpr ::std::uintptr_t rva = 0x176DD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HILGLHGOPHA"; using Fn = Fn_HILGLHGOPHA; };
    static ::System::Void HILGLHGOPHA(::UnityEngine::Rendering::SimpRTXSDFRendererDesc* a1, ::UnityEngine::Rendering::SimpRTXTag128 a2, ::System::Int32 a3, ::UnityEngine::Matrix4x4* a4, ::UnityEngine::Vector4* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOIGLCBPJK_HILGLHGOPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXSDFRendererDesc*, ::UnityEngine::Rendering::SimpRTXTag128, ::System::Int32, ::UnityEngine::Matrix4x4*, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOIGLCBPJK_HILGLHGOPHA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BMCCFCEFMDN = ::System::Void (*)(::UnityEngine::Rendering::SimpRTXRendererHandle, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4*, ::UnityEngine::Rendering::SimpRTXRendererTransformDesc*, const ::MethodInfo*);
    struct Hook_BMCCFCEFMDN { static constexpr ::std::uintptr_t rva = 0x176DE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCCFCEFMDN"; using Fn = Fn_BMCCFCEFMDN; };
    static ::System::Void BMCCFCEFMDN(::UnityEngine::Rendering::SimpRTXRendererHandle a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Matrix4x4* a4, ::UnityEngine::Rendering::SimpRTXRendererTransformDesc* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOIGLCBPJK_BMCCFCEFMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::SimpRTXRendererHandle, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4*, ::UnityEngine::Rendering::SimpRTXRendererTransformDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOIGLCBPJK_BMCCFCEFMDN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KEBDIBEFLGM = ::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_KEBDIBEFLGM { static constexpr ::std::uintptr_t rva = 0x176DDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBDIBEFLGM"; using Fn = Fn_KEBDIBEFLGM; };
    static ::UnityEngine::Matrix4x4 KEBDIBEFLGM(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOIGLCBPJK_KEBDIBEFLGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOIGLCBPJK_KEBDIBEFLGM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PMDEEBFCAPG = ::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_PMDEEBFCAPG { static constexpr ::std::uintptr_t rva = 0x176DDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDEEBFCAPG"; using Fn = Fn_PMDEEBFCAPG; };
    static ::System::Void PMDEEBFCAPG(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOIGLCBPJK_PMDEEBFCAPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOIGLCBPJK_PMDEEBFCAPG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MONKEIJOHKJ = ::UnityEngine::Bounds (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_MONKEIJOHKJ { static constexpr ::std::uintptr_t rva = 0x176DDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONKEIJOHKJ"; using Fn = Fn_MONKEIJOHKJ; };
    static ::UnityEngine::Bounds MONKEIJOHKJ(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOIGLCBPJK_MONKEIJOHKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOIGLCBPJK_MONKEIJOHKJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KGJDDOHJLLO = ::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::System::Single, const ::MethodInfo*);
    struct Hook_KGJDDOHJLLO { static constexpr ::std::uintptr_t rva = 0x176DE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJDDOHJLLO"; using Fn = Fn_KGJDDOHJLLO; };
    static ::System::Boolean KGJDDOHJLLO(::UnityEngine::Matrix4x4* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOIGLCBPJK_KGJDDOHJLLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Matrix4x4*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOIGLCBPJK_KGJDDOHJLLO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCOIGLCBPJK) == 0x10, "HCOIGLCBPJK size mismatch");
UNITYSDK_DIAG_POP
