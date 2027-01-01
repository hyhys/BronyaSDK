#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/UIVertex.h"

#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE71AB80)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE71ABB0)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_AMJOFJCNIKO_OFFSET UNITYSDK_OFFSET(0xE71A8E0)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_IAHFHFFCJDN_OFFSET UNITYSDK_OFFSET(0xE71A850)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_NBDLFAFMAJE_OFFSET UNITYSDK_OFFSET(0xE71AC00)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_IAHFHFFCJDN_OFFSET_2 UNITYSDK_OFFSET(0xE71AE70)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_OFGJJHAOMIN_OFFSET UNITYSDK_OFFSET(0xE71B350)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CCEDIPLGIJH_OFFSET UNITYSDK_OFFSET(0xE71B570)
#define RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CDECIEDADLM_OFFSET UNITYSDK_OFFSET(0xE71B790)

namespace RPG::Client {
namespace offsets {
struct ImageSmoothMask__FLAPCENEMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75840u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLDGKLJHKKC = 0x10u;
    static constexpr ::std::size_t kField_ENMIPOPKOOL = 0x18u;
    static constexpr ::std::size_t kField_PJKFLONMKED = 0x20u;
    static constexpr ::std::size_t kField_BAHCBDGHMDB = 0x28u;
    static constexpr ::std::size_t kField_LJFMIKFCOLC = 0x30u;
    static constexpr ::std::size_t kField_ADOBBEOGHGO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE71AB80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE71ABB0u;
    static constexpr ::std::uintptr_t kRva_AMJOFJCNIKO = 0xE71A8E0u;
    static constexpr ::std::uintptr_t kRva_IAHFHFFCJDN = 0xE71A850u;
    static constexpr ::std::uintptr_t kRva_NBDLFAFMAJE = 0xE71AC00u;
    static constexpr ::std::uintptr_t kRva_IAHFHFFCJDN_2 = 0xE71AE70u;
    static constexpr ::std::uintptr_t kRva_OFGJJHAOMIN = 0xE71B350u;
    static constexpr ::std::uintptr_t kRva_CCEDIPLGIJH = 0xE71B570u;
    static constexpr ::std::uintptr_t kRva_CDECIEDADLM = 0xE71B790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageSmoothMask__FLAPCENEMOJ_TypeDefinitionIndex = 75840u;
#pragma pack(push, 1)
class ImageSmoothMask__FLAPCENEMOJ : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 BLDGKLJHKKC; // 0x10
    ::UnityEngine::Vector2 ENMIPOPKOOL; // 0x18
    ::UnityEngine::Vector2 PJKFLONMKED; // 0x20
    ::UnityEngine::Vector2 BAHCBDGHMDB; // 0x28
    ::UnityEngine::Vector2 LJFMIKFCOLC; // 0x30
    ::UnityEngine::Vector2 ADOBBEOGHGO; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE71AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector2 a5, ::UnityEngine::Vector2 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE71ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMJOFJCNIKO = ::Il2CppArray<::UnityEngine::UIVertex>* (*)(void*, ::UnityEngine::UIVertex, const ::MethodInfo*);
    struct Hook_AMJOFJCNIKO { static constexpr ::std::uintptr_t rva = 0xE71A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMJOFJCNIKO"; using Fn = Fn_AMJOFJCNIKO; };
    ::Il2CppArray<::UnityEngine::UIVertex>* AMJOFJCNIKO(::UnityEngine::UIVertex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_AMJOFJCNIKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::UIVertex>* (*)(void*, ::UnityEngine::UIVertex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_AMJOFJCNIKO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAHFHFFCJDN = ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>*, const ::MethodInfo*);
    struct Hook_IAHFHFFCJDN { static constexpr ::std::uintptr_t rva = 0xE71A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHFHFFCJDN"; using Fn = Fn_IAHFHFFCJDN; };
    ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* IAHFHFFCJDN(::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* a1, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_IAHFHFFCJDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_IAHFHFFCJDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBDLFAFMAJE = ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>*, const ::MethodInfo*);
    struct Hook_NBDLFAFMAJE { static constexpr ::std::uintptr_t rva = 0xE71AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDLFAFMAJE"; using Fn = Fn_NBDLFAFMAJE; };
    ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* NBDLFAFMAJE(::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* a1, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_NBDLFAFMAJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_NBDLFAFMAJE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAHFHFFCJDN_2 = ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IAHFHFFCJDN_2 { static constexpr ::std::uintptr_t rva = 0xE71AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHFHFFCJDN"; using Fn = Fn_IAHFHFFCJDN_2; };
    ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* IAHFHFFCJDN_2(::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* a1, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_IAHFHFFCJDN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*, ::Il2CppList<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_IAHFHFFCJDN_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OFGJJHAOMIN = ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_OFGJJHAOMIN { static constexpr ::std::uintptr_t rva = 0xE71B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGJJHAOMIN"; using Fn = Fn_OFGJJHAOMIN; };
    ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* OFGJJHAOMIN(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_OFGJJHAOMIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_OFGJJHAOMIN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CCEDIPLGIJH = ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCEDIPLGIJH { static constexpr ::std::uintptr_t rva = 0xE71B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCEDIPLGIJH"; using Fn = Fn_CCEDIPLGIJH; };
    ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* CCEDIPLGIJH(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CCEDIPLGIJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CCEDIPLGIJH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDECIEDADLM = ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_CDECIEDADLM { static constexpr ::std::uintptr_t rva = 0xE71B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDECIEDADLM"; using Fn = Fn_CDECIEDADLM; };
    ::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* CDECIEDADLM(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CDECIEDADLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ImageSmoothMask__FLAPCENEMOJ* (*)(void*, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IMAGESMOOTHMASK_FLAPCENEMOJ_CDECIEDADLM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageSmoothMask__FLAPCENEMOJ) == 0x40, "ImageSmoothMask__FLAPCENEMOJ size mismatch");
static_assert(offsetof(ImageSmoothMask__FLAPCENEMOJ, BLDGKLJHKKC) == 0x10, "ImageSmoothMask__FLAPCENEMOJ.BLDGKLJHKKC offset mismatch");
static_assert(offsetof(ImageSmoothMask__FLAPCENEMOJ, ENMIPOPKOOL) == 0x18, "ImageSmoothMask__FLAPCENEMOJ.ENMIPOPKOOL offset mismatch");
static_assert(offsetof(ImageSmoothMask__FLAPCENEMOJ, PJKFLONMKED) == 0x20, "ImageSmoothMask__FLAPCENEMOJ.PJKFLONMKED offset mismatch");
static_assert(offsetof(ImageSmoothMask__FLAPCENEMOJ, BAHCBDGHMDB) == 0x28, "ImageSmoothMask__FLAPCENEMOJ.BAHCBDGHMDB offset mismatch");
static_assert(offsetof(ImageSmoothMask__FLAPCENEMOJ, LJFMIKFCOLC) == 0x30, "ImageSmoothMask__FLAPCENEMOJ.LJFMIKFCOLC offset mismatch");
static_assert(offsetof(ImageSmoothMask__FLAPCENEMOJ, ADOBBEOGHGO) == 0x38, "ImageSmoothMask__FLAPCENEMOJ.ADOBBEOGHGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
