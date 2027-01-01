#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define OJHGNKEBPHO_IALLMNNHOJA_OFFSET UNITYSDK_OFFSET(0xCFA47F0)
#define OJHGNKEBPHO_DECJJPDKPLJ_OFFSET UNITYSDK_OFFSET(0xCFA4AD0)
#define OJHGNKEBPHO_PAGJNLMPDJI_OFFSET UNITYSDK_OFFSET(0xCFA4B50)
#define OJHGNKEBPHO_HHJGEDJKENL_OFFSET UNITYSDK_OFFSET(0xCFA4BD0)
#define OJHGNKEBPHO_HMEOAFFMHNE_OFFSET UNITYSDK_OFFSET(0xCFA4C10)
#define OJHGNKEBPHO_HGOEOGBCLJG_OFFSET UNITYSDK_OFFSET(0xCFA4C60)

namespace offsets {
struct OJHGNKEBPHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54002u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BOLHAAMHGIM = 0x69740u;
    static constexpr ::std::uint32_t kStatic_JAENOPLFFHA = 0x151A0u;
    static constexpr ::std::uintptr_t kRva_IALLMNNHOJA = 0xCFA47F0u;
    static constexpr ::std::uintptr_t kRva_DECJJPDKPLJ = 0xCFA4AD0u;
    static constexpr ::std::uintptr_t kRva_PAGJNLMPDJI = 0xCFA4B50u;
    static constexpr ::std::uintptr_t kRva_HHJGEDJKENL = 0xCFA4BD0u;
    static constexpr ::std::uintptr_t kRva_HMEOAFFMHNE = 0xCFA4C10u;
    static constexpr ::std::uintptr_t kRva_HGOEOGBCLJG = 0xCFA4C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJHGNKEBPHO_TypeDefinitionIndex = 54002u;
#pragma pack(push, 1)
class OJHGNKEBPHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::RenderTexture** StaticGet_BOLHAAMHGIM() noexcept {
        return reinterpret_cast<::UnityEngine::RenderTexture**>(::Il2CppClass::GetStaticFieldFromIndex(OJHGNKEBPHO_TypeDefinitionIndex, 0x69740u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_JAENOPLFFHA() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(OJHGNKEBPHO_TypeDefinitionIndex, 0x151A0u));
    }
    using Fn_IALLMNNHOJA = ::UnityEngine::RenderTexture* (*)(const ::MethodInfo*);
    struct Hook_IALLMNNHOJA { static constexpr ::std::uintptr_t rva = 0xCFA47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALLMNNHOJA"; using Fn = Fn_IALLMNNHOJA; };
    static ::UnityEngine::RenderTexture* IALLMNNHOJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHGNKEBPHO_IALLMNNHOJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHGNKEBPHO_IALLMNNHOJA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DECJJPDKPLJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DECJJPDKPLJ { static constexpr ::std::uintptr_t rva = 0xCFA4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECJJPDKPLJ"; using Fn = Fn_DECJJPDKPLJ; };
    static ::System::Void DECJJPDKPLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHGNKEBPHO_DECJJPDKPLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHGNKEBPHO_DECJJPDKPLJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PAGJNLMPDJI = ::System::UInt64 (*)(::UnityEngine::Texture*, ::UnityEngine::Bounds, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGJNLMPDJI { static constexpr ::std::uintptr_t rva = 0xCFA4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGJNLMPDJI"; using Fn = Fn_PAGJNLMPDJI; };
    static ::System::UInt64 PAGJNLMPDJI(::UnityEngine::Texture* a1, ::UnityEngine::Bounds a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHGNKEBPHO_PAGJNLMPDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::UnityEngine::Texture*, ::UnityEngine::Bounds, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHGNKEBPHO_PAGJNLMPDJI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HHJGEDJKENL = ::System::Void (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_HHJGEDJKENL { static constexpr ::std::uintptr_t rva = 0xCFA4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHJGEDJKENL"; using Fn = Fn_HHJGEDJKENL; };
    static ::System::Void HHJGEDJKENL(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHGNKEBPHO_HHJGEDJKENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHGNKEBPHO_HHJGEDJKENL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMEOAFFMHNE = ::System::Void (*)(::UnityEngine::Terrain*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_HMEOAFFMHNE { static constexpr ::std::uintptr_t rva = 0xCFA4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMEOAFFMHNE"; using Fn = Fn_HMEOAFFMHNE; };
    static ::System::Void HMEOAFFMHNE(::UnityEngine::Terrain* a1, ::UnityEngine::Mesh* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHGNKEBPHO_HMEOAFFMHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Terrain*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHGNKEBPHO_HMEOAFFMHNE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HGOEOGBCLJG = ::System::Void (*)(::UnityEngine::Terrain*, const ::MethodInfo*);
    struct Hook_HGOEOGBCLJG { static constexpr ::std::uintptr_t rva = 0xCFA4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOEOGBCLJG"; using Fn = Fn_HGOEOGBCLJG; };
    static ::System::Void HGOEOGBCLJG(::UnityEngine::Terrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHGNKEBPHO_HGOEOGBCLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Terrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHGNKEBPHO_HGOEOGBCLJG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJHGNKEBPHO) == 0x10, "OJHGNKEBPHO size mismatch");
UNITYSDK_DIAG_POP
