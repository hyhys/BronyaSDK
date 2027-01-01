#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BKDEDNJCIMG_CCTOR_OFFSET UNITYSDK_OFFSET(0xC815980)
#define BKDEDNJCIMG_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0xC815250)
#define BKDEDNJCIMG_NBKMCMJICBP_OFFSET UNITYSDK_OFFSET(0xC815410)

namespace offsets {
struct BKDEDNJCIMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LIEMGOHMCCD = 0x5FC70u;
    static constexpr ::std::uint32_t kStatic_GLKDBNONLAD = 0x5FC78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC815980u;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG = 0xC815250u;
    static constexpr ::std::uintptr_t kRva_NBKMCMJICBP = 0xC815410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKDEDNJCIMG_TypeDefinitionIndex = 81348u;
#pragma pack(push, 1)
class BKDEDNJCIMG : public ::Il2CppObject {
public:
    using IPLOLODKAKK = ::BKDEDNJCIMG__IPLOLODKAKK;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_LIEMGOHMCCD() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(BKDEDNJCIMG_TypeDefinitionIndex, 0x5FC70u));
    }
    [[nodiscard]] static ::BKDEDNJCIMG__IPLOLODKAKK** StaticGet_GLKDBNONLAD() noexcept {
        return reinterpret_cast<::BKDEDNJCIMG__IPLOLODKAKK**>(::Il2CppClass::GetStaticFieldFromIndex(BKDEDNJCIMG_TypeDefinitionIndex, 0x5FC78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC815980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKDEDNJCIMG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKDEDNJCIMG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MNPFDFDBMNG = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::System::Single, ::PAIBKBFBNJN*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG { static constexpr ::std::uintptr_t rva = 0xC815250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG; };
    static ::System::Boolean MNPFDFDBMNG(::UnityEngine::Camera* a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::PAIBKBFBNJN* a4, ::System::Boolean a5, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind* a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKDEDNJCIMG_MNPFDFDBMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::System::Single, ::PAIBKBFBNJN*, ::System::Boolean, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKDEDNJCIMG_MNPFDFDBMNG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NBKMCMJICBP = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::System::Single, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_NBKMCMJICBP { static constexpr ::std::uintptr_t rva = 0xC815410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKMCMJICBP"; using Fn = Fn_NBKMCMJICBP; };
    static ::System::Boolean NBKMCMJICBP(::UnityEngine::Camera* a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind* a4, ::System::Int32* a5, ::System::Boolean* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKDEDNJCIMG_NBKMCMJICBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, ::System::Single, ::RPG::Client::LittleGame::ComicDessert::ComicDessertDropZoneKind*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKDEDNJCIMG_NBKMCMJICBP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKDEDNJCIMG) == 0x10, "BKDEDNJCIMG size mismatch");
UNITYSDK_DIAG_POP
