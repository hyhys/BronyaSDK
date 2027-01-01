#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_IMAGESMOOTHMASK_CTOR_OFFSET UNITYSDK_OFFSET(0xE71AE40)
#define RPG_CLIENT_IMAGESMOOTHMASK_OLKEFPPGOIK_OFFSET UNITYSDK_OFFSET(0xE7194D0)
#define RPG_CLIENT_IMAGESMOOTHMASK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE719540)
#define RPG_CLIENT_IMAGESMOOTHMASK_MAEPJLFLMHO_OFFSET UNITYSDK_OFFSET(0xE719C40)
#define RPG_CLIENT_IMAGESMOOTHMASK_AWAKE_OFFSET UNITYSDK_OFFSET(0xE719D10)
#define RPG_CLIENT_IMAGESMOOTHMASK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE719D70)
#define RPG_CLIENT_IMAGESMOOTHMASK_LKCENCEPAHK_OFFSET UNITYSDK_OFFSET(0xE719BF0)
#define RPG_CLIENT_IMAGESMOOTHMASK_BJHBKFHPFLN_OFFSET UNITYSDK_OFFSET(0xE719A80)
#define RPG_CLIENT_IMAGESMOOTHMASK_DBDILPGCIAO_OFFSET UNITYSDK_OFFSET(0xE719E00)
#define RPG_CLIENT_IMAGESMOOTHMASK_GGCHLFELMLJ_OFFSET UNITYSDK_OFFSET(0xE719E90)
#define RPG_CLIENT_IMAGESMOOTHMASK_GENERATEUIQUADS_OFFSET UNITYSDK_OFFSET(0xE7184A0)
#define RPG_CLIENT_IMAGESMOOTHMASK_DCOJLAPFEJK_OFFSET UNITYSDK_OFFSET(0xE71A040)

namespace RPG::Client {
namespace offsets {
struct ImageSmoothMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75839u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maskShader = 0x18u;
    static constexpr ::std::size_t kField_maskImage = 0x20u;
    static constexpr ::std::size_t kField_JGPEHEDMCMJ = 0x28u;
    static constexpr ::std::size_t kField_CEGKGKOKFOI = 0x30u;
    static constexpr ::std::size_t kField_AFBCCOAHKKA = 0x38u;
    static constexpr ::std::size_t kField_maskSlider = 0x40u;
    static constexpr ::std::size_t kField_isMaskSliderDash = 0x48u;
    static constexpr ::std::size_t kField_maskSliderDash = 0x50u;
    static constexpr ::std::size_t kField_coverRatio = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE71AE40u;
    static constexpr ::std::uintptr_t kRva_OLKEFPPGOIK = 0xE7194D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE719540u;
    static constexpr ::std::uintptr_t kRva_MAEPJLFLMHO = 0xE719C40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE719D10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE719D70u;
    static constexpr ::std::uintptr_t kRva_LKCENCEPAHK = 0xE719BF0u;
    static constexpr ::std::uintptr_t kRva_BJHBKFHPFLN = 0xE719A80u;
    static constexpr ::std::uintptr_t kRva_DBDILPGCIAO = 0xE719E00u;
    static constexpr ::std::uintptr_t kRva_GGCHLFELMLJ = 0xE719E90u;
    static constexpr ::std::uintptr_t kRva_GenerateUIQuads = 0xE7184A0u;
    static constexpr ::std::uintptr_t kRva_DCOJLAPFEJK = 0xE71A040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageSmoothMask_TypeDefinitionIndex = 75839u;
#pragma pack(push, 1)
class ImageSmoothMask : public ::UnityEngine::MonoBehaviour {
public:
    using FLAPCENEMOJ = ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ;
    ::UnityEngine::Shader* maskShader; // 0x18
    ::UnityEngine::UI::Image* maskImage; // 0x20
    ::RPG::Client::ImageForSmoothMask* JGPEHEDMCMJ; // 0x28
    ::UnityEngine::Material* CEGKGKOKFOI; // 0x30
    ::System::Int32 AFBCCOAHKKA; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::MonoMaskSlider* maskSlider; // 0x40
    ::System::Boolean isMaskSliderDash; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::Client::MonoMaskSliderDash* maskSliderDash; // 0x50
    ::System::Single coverRatio; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE71AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLKEFPPGOIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLKEFPPGOIK { static constexpr ::std::uintptr_t rva = 0xE7194D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLKEFPPGOIK"; using Fn = Fn_OLKEFPPGOIK; };
    ::System::Void OLKEFPPGOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_OLKEFPPGOIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_OLKEFPPGOIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE719540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAEPJLFLMHO = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MAEPJLFLMHO { static constexpr ::std::uintptr_t rva = 0xE719C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEPJLFLMHO"; using Fn = Fn_MAEPJLFLMHO; };
    ::System::Void MAEPJLFLMHO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_MAEPJLFLMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_MAEPJLFLMHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE719D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE719D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKCENCEPAHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKCENCEPAHK { static constexpr ::std::uintptr_t rva = 0xE719BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKCENCEPAHK"; using Fn = Fn_LKCENCEPAHK; };
    ::System::Void LKCENCEPAHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_LKCENCEPAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_LKCENCEPAHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHBKFHPFLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJHBKFHPFLN { static constexpr ::std::uintptr_t rva = 0xE719A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHBKFHPFLN"; using Fn = Fn_BJHBKFHPFLN; };
    ::System::Void BJHBKFHPFLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_BJHBKFHPFLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_BJHBKFHPFLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DBDILPGCIAO = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_DBDILPGCIAO { static constexpr ::std::uintptr_t rva = 0xE719E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDILPGCIAO"; using Fn = Fn_DBDILPGCIAO; };
    ::System::Void DBDILPGCIAO(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_DBDILPGCIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_DBDILPGCIAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGCHLFELMLJ = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_GGCHLFELMLJ { static constexpr ::std::uintptr_t rva = 0xE719E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCHLFELMLJ"; using Fn = Fn_GGCHLFELMLJ; };
    static ::Il2CppArray<::UnityEngine::Vector2>* GGCHLFELMLJ(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_GGCHLFELMLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_GGCHLFELMLJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GenerateUIQuads = ::Il2CppList<::Il2CppArray<::UnityEngine::UIVertex>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateUIQuads { static constexpr ::std::uintptr_t rva = 0xE7184A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateUIQuads"; using Fn = Fn_GenerateUIQuads; };
    ::Il2CppList<::Il2CppArray<::UnityEngine::UIVertex>*>* GenerateUIQuads(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_GENERATEUIQUADS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppArray<::UnityEngine::UIVertex>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_GENERATEUIQUADS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCOJLAPFEJK = ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>* (*)(::UnityEngine::UI::Image*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_DCOJLAPFEJK { static constexpr ::std::uintptr_t rva = 0xE71A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOJLAPFEJK"; using Fn = Fn_DCOJLAPFEJK; };
    static ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>* DCOJLAPFEJK(::UnityEngine::UI::Image* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_DCOJLAPFEJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>* (*)(::UnityEngine::UI::Image*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_DCOJLAPFEJK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageSmoothMask) == 0x60, "ImageSmoothMask size mismatch");
static_assert(offsetof(ImageSmoothMask, maskShader) == 0x18, "ImageSmoothMask.maskShader offset mismatch");
static_assert(offsetof(ImageSmoothMask, maskImage) == 0x20, "ImageSmoothMask.maskImage offset mismatch");
static_assert(offsetof(ImageSmoothMask, JGPEHEDMCMJ) == 0x28, "ImageSmoothMask.JGPEHEDMCMJ offset mismatch");
static_assert(offsetof(ImageSmoothMask, CEGKGKOKFOI) == 0x30, "ImageSmoothMask.CEGKGKOKFOI offset mismatch");
static_assert(offsetof(ImageSmoothMask, AFBCCOAHKKA) == 0x38, "ImageSmoothMask.AFBCCOAHKKA offset mismatch");
static_assert(offsetof(ImageSmoothMask, maskSlider) == 0x40, "ImageSmoothMask.maskSlider offset mismatch");
static_assert(offsetof(ImageSmoothMask, isMaskSliderDash) == 0x48, "ImageSmoothMask.isMaskSliderDash offset mismatch");
static_assert(offsetof(ImageSmoothMask, maskSliderDash) == 0x50, "ImageSmoothMask.maskSliderDash offset mismatch");
static_assert(offsetof(ImageSmoothMask, coverRatio) == 0x58, "ImageSmoothMask.coverRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
