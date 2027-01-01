#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CurveData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6BD080)
#define RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6BD090)
#define RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_START_OFFSET UNITYSDK_OFFSET(0xE6BCCA0)
#define RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE6BCE50)

namespace RPG::Client {
namespace offsets {
struct HDRPaperWhiteReferenceImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76110u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIODLMCBHLL = 0x18u;
    static constexpr ::std::size_t kField_PCANJIIKLDC = 0x20u;
    static constexpr ::std::size_t kField_curveParamsJson = 0x28u;
    static constexpr ::std::size_t kField_OHNILEIAFEB = 0x30u;
    static constexpr ::std::uint32_t kStatic_JANJLLAJLGF = 0x83F0u;
    static constexpr ::std::uint32_t kStatic_IOOLDFFILPI = 0x83F4u;
    static constexpr ::std::uint32_t kStatic_LHPECKJBPFB = 0x83F8u;
    static constexpr ::std::uint32_t kStatic_ILHCDFBNEHN = 0x83FCu;
    static constexpr ::std::uint32_t kStatic_ECMJLFALECH = 0x8400u;
    static constexpr ::std::uint32_t kStatic_CJLICPBKFGB = 0x8404u;
    static constexpr ::std::uint32_t kStatic_FMDDHMGJBPG = 0x8408u;
    static constexpr ::std::uint32_t kStatic_PEJDNHPLHKK = 0x840Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6BD080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6BD090u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE6BCCA0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE6BCE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDRPaperWhiteReferenceImage_TypeDefinitionIndex = 76110u;
#pragma pack(push, 1)
class HDRPaperWhiteReferenceImage : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Image* KIODLMCBHLL; // 0x18
    ::UnityEngine::Material* PCANJIIKLDC; // 0x20
    ::UnityEngine::TextAsset* curveParamsJson; // 0x28
    ::RPG::CustomRP::CurveData OHNILEIAFEB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_JANJLLAJLGF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x83F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IOOLDFFILPI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x83F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LHPECKJBPFB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x83F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ILHCDFBNEHN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x83FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ECMJLFALECH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x8400u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CJLICPBKFGB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x8404u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FMDDHMGJBPG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x8408u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PEJDNHPLHKK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRPaperWhiteReferenceImage_TypeDefinitionIndex, 0x840Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6BD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6BD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE6BCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE6BCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRPAPERWHITEREFERENCEIMAGE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDRPaperWhiteReferenceImage) == 0xA0, "HDRPaperWhiteReferenceImage size mismatch");
static_assert(offsetof(HDRPaperWhiteReferenceImage, KIODLMCBHLL) == 0x18, "HDRPaperWhiteReferenceImage.KIODLMCBHLL offset mismatch");
static_assert(offsetof(HDRPaperWhiteReferenceImage, PCANJIIKLDC) == 0x20, "HDRPaperWhiteReferenceImage.PCANJIIKLDC offset mismatch");
static_assert(offsetof(HDRPaperWhiteReferenceImage, curveParamsJson) == 0x28, "HDRPaperWhiteReferenceImage.curveParamsJson offset mismatch");
static_assert(offsetof(HDRPaperWhiteReferenceImage, OHNILEIAFEB) == 0x30, "HDRPaperWhiteReferenceImage.OHNILEIAFEB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
