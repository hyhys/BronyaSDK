#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/Graphic.h"

#define RPG_CLIENT_AUILINERENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xD54E390)
#define RPG_CLIENT_AUILINERENDER_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xD54D620)
#define RPG_CLIENT_AUILINERENDER_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xD54D670)
#define RPG_CLIENT_AUILINERENDER_ODFMEADMDGO_OFFSET UNITYSDK_OFFSET(0xD54D8D0)
#define RPG_CLIENT_AUILINERENDER_AFMKJIIMBME_OFFSET UNITYSDK_OFFSET(0xD54E290)

namespace RPG::Client {
namespace offsets {
struct AUiLineRender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75784u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sprite = 0xA0u;
    static constexpr ::std::size_t kField_Texture = 0xA8u;
    static constexpr ::std::size_t kField_Points = 0xB0u;
    static constexpr ::std::size_t kField_BKKFOOOILFD = 0xB8u;
    static constexpr ::std::size_t kField_MIFNGIMKFDN = 0xBCu;
    static constexpr ::std::size_t kField_INMBPBJIIIO = 0xC0u;
    static constexpr ::std::size_t kField_Thickness = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD54E390u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0xD54D620u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xD54D670u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_ODFMEADMDGO = 0xD54D8D0u;
    static constexpr ::std::uintptr_t kRva_AFMKJIIMBME = 0xD54E290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AUiLineRender_TypeDefinitionIndex = 75784u;
#pragma pack(push, 1)
class AUiLineRender : public ::UnityEngine::UI::Graphic {
public:
    ::UnityEngine::Sprite* Sprite; // 0xA0
    ::UnityEngine::Texture* Texture; // 0xA8
    ::Il2CppList<::UnityEngine::Vector2>* Points; // 0xB0
    ::System::Single BKKFOOOILFD; // 0xB8
    ::System::Single MIFNGIMKFDN; // 0xBC
    ::UnityEngine::Vector2 INMBPBJIIIO; // 0xC0
    ::System::Single Thickness; // 0xC8
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD54E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINERENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINERENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0xD54D620u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINERENDER_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINERENDER_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xD54D670u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINERENDER_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINERENDER_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_ODFMEADMDGO = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_ODFMEADMDGO { static constexpr ::std::uintptr_t rva = 0xD54D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFMEADMDGO"; using Fn = Fn_ODFMEADMDGO; };
    ::System::Void ODFMEADMDGO(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Int32 a3, ::UnityEngine::UI::VertexHelper* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINERENDER_ODFMEADMDGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Int32, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINERENDER_ODFMEADMDGO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AFMKJIIMBME = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_AFMKJIIMBME { static constexpr ::std::uintptr_t rva = 0xD54E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMKJIIMBME"; using Fn = Fn_AFMKJIIMBME; };
    ::UnityEngine::Vector2 AFMKJIIMBME(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUILINERENDER_AFMKJIIMBME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUILINERENDER_AFMKJIIMBME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AUiLineRender) == 0xD0, "AUiLineRender size mismatch");
static_assert(offsetof(AUiLineRender, Sprite) == 0xA0, "AUiLineRender.Sprite offset mismatch");
static_assert(offsetof(AUiLineRender, Texture) == 0xA8, "AUiLineRender.Texture offset mismatch");
static_assert(offsetof(AUiLineRender, Points) == 0xB0, "AUiLineRender.Points offset mismatch");
static_assert(offsetof(AUiLineRender, BKKFOOOILFD) == 0xB8, "AUiLineRender.BKKFOOOILFD offset mismatch");
static_assert(offsetof(AUiLineRender, MIFNGIMKFDN) == 0xBC, "AUiLineRender.MIFNGIMKFDN offset mismatch");
static_assert(offsetof(AUiLineRender, INMBPBJIIIO) == 0xC0, "AUiLineRender.INMBPBJIIIO offset mismatch");
static_assert(offsetof(AUiLineRender, Thickness) == 0xC8, "AUiLineRender.Thickness offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
