#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/te/TextureRegion.h"

#define EZYSLICE_TEXTUREREGIONEXTENSION_GETTEXTUREREGION_OFFSET UNITYSDK_OFFSET(0xB8C0AB0)
#define EZYSLICE_TEXTUREREGIONEXTENSION_GETTEXTUREREGION_OFFSET_2 UNITYSDK_OFFSET(0xB8C0B50)

namespace EzySlice {
namespace offsets {
struct TextureRegionExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48874u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetTextureRegion = 0xB8C0AB0u;
    static constexpr ::std::uintptr_t kRva_GetTextureRegion_2 = 0xB8C0B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextureRegionExtension_TypeDefinitionIndex = 48874u;
#pragma pack(push, 1)
class TextureRegionExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetTextureRegion = ::EzySlice::TextureRegion (*)(::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextureRegion { static constexpr ::std::uintptr_t rva = 0xB8C0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureRegion"; using Fn = Fn_GetTextureRegion; };
    static ::EzySlice::TextureRegion GetTextureRegion(::UnityEngine::Material* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGIONEXTENSION_GETTEXTUREREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::TextureRegion (*)(::UnityEngine::Material*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGIONEXTENSION_GETTEXTUREREGION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetTextureRegion_2 = ::EzySlice::TextureRegion (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextureRegion_2 { static constexpr ::std::uintptr_t rva = 0xB8C0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureRegion"; using Fn = Fn_GetTextureRegion_2; };
    static ::EzySlice::TextureRegion GetTextureRegion_2(::UnityEngine::Texture* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TEXTUREREGIONEXTENSION_GETTEXTUREREGION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::TextureRegion (*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TEXTUREREGIONEXTENSION_GETTEXTUREREGION_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextureRegionExtension) == 0x10, "TextureRegionExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
