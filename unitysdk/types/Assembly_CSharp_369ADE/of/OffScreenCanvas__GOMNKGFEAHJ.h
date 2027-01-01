#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEE2C420)
#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_HABJKLPECBB_OFFSET UNITYSDK_OFFSET(0xEE2C760)
#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_DLFKFJOLDCF_OFFSET UNITYSDK_OFFSET(0xEE2C810)
#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_LEAEJLELMLM_OFFSET UNITYSDK_OFFSET(0xEE2C8F0)
#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_MHHIGEOPHOI_OFFSET UNITYSDK_OFFSET(0xEE2BA10)
#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_EABHINGMBDH_OFFSET UNITYSDK_OFFSET(0xEE2C970)
#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_EKFKIPLFMCM_OFFSET UNITYSDK_OFFSET(0xEE2C9D0)
#define RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xEE2CA60)

namespace RPG::Client {
namespace offsets {
struct OffScreenCanvas__GOMNKGFEAHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75914u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKAPOOKNFAD = 0x10u;
    static constexpr ::std::size_t kField_CDBIPMEMHOI = 0x18u;
    static constexpr ::std::size_t kField_GAAEMCFPMMD = 0x20u;
    static constexpr ::std::size_t kField_AEEANFPMKGM = 0x28u;
    static constexpr ::std::size_t kField_DJCKHMEJAJM = 0x30u;
    static constexpr ::std::size_t kField_JEKBNHEILCN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE2C420u;
    static constexpr ::std::uintptr_t kRva_HABJKLPECBB = 0xEE2C760u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF = 0xEE2C810u;
    static constexpr ::std::uintptr_t kRva_LEAEJLELMLM = 0xEE2C8F0u;
    static constexpr ::std::uintptr_t kRva_MHHIGEOPHOI = 0xEE2BA10u;
    static constexpr ::std::uintptr_t kRva_EABHINGMBDH = 0xEE2C970u;
    static constexpr ::std::uintptr_t kRva_EKFKIPLFMCM = 0xEE2C9D0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xEE2CA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OffScreenCanvas__GOMNKGFEAHJ_TypeDefinitionIndex = 75914u;
#pragma pack(push, 1)
class OffScreenCanvas__GOMNKGFEAHJ : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* OKAPOOKNFAD; // 0x10
    ::UnityEngine::MeshFilter* CDBIPMEMHOI; // 0x18
    ::UnityEngine::Canvas* GAAEMCFPMMD; // 0x20
    ::UnityEngine::MeshRenderer* AEEANFPMKGM; // 0x28
    ::UnityEngine::CanvasRenderer* DJCKHMEJAJM; // 0x30
    ::System::Boolean JEKBNHEILCN; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE2C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::UnityEngine::Transform* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HABJKLPECBB = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_HABJKLPECBB { static constexpr ::std::uintptr_t rva = 0xEE2C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABJKLPECBB"; using Fn = Fn_HABJKLPECBB; };
    ::System::Void HABJKLPECBB(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_HABJKLPECBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_HABJKLPECBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF { static constexpr ::std::uintptr_t rva = 0xEE2C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF; };
    ::System::Void DLFKFJOLDCF(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_DLFKFJOLDCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_DLFKFJOLDCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEAEJLELMLM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LEAEJLELMLM { static constexpr ::std::uintptr_t rva = 0xEE2C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEAEJLELMLM"; using Fn = Fn_LEAEJLELMLM; };
    ::System::Void LEAEJLELMLM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_LEAEJLELMLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_LEAEJLELMLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHHIGEOPHOI = ::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*);
    struct Hook_MHHIGEOPHOI { static constexpr ::std::uintptr_t rva = 0xEE2BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHIGEOPHOI"; using Fn = Fn_MHHIGEOPHOI; };
    ::System::Void MHHIGEOPHOI(::UnityEngine::Mesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_MHHIGEOPHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_MHHIGEOPHOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EABHINGMBDH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EABHINGMBDH { static constexpr ::std::uintptr_t rva = 0xEE2C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EABHINGMBDH"; using Fn = Fn_EABHINGMBDH; };
    ::System::Void EABHINGMBDH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_EABHINGMBDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_EABHINGMBDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKFKIPLFMCM = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EKFKIPLFMCM { static constexpr ::std::uintptr_t rva = 0xEE2C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFKIPLFMCM"; using Fn = Fn_EKFKIPLFMCM; };
    ::System::Void EKFKIPLFMCM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_EKFKIPLFMCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_EKFKIPLFMCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xEE2CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFSCREENCANVAS_GOMNKGFEAHJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OffScreenCanvas__GOMNKGFEAHJ) == 0x40, "OffScreenCanvas__GOMNKGFEAHJ size mismatch");
static_assert(offsetof(OffScreenCanvas__GOMNKGFEAHJ, OKAPOOKNFAD) == 0x10, "OffScreenCanvas__GOMNKGFEAHJ.OKAPOOKNFAD offset mismatch");
static_assert(offsetof(OffScreenCanvas__GOMNKGFEAHJ, CDBIPMEMHOI) == 0x18, "OffScreenCanvas__GOMNKGFEAHJ.CDBIPMEMHOI offset mismatch");
static_assert(offsetof(OffScreenCanvas__GOMNKGFEAHJ, GAAEMCFPMMD) == 0x20, "OffScreenCanvas__GOMNKGFEAHJ.GAAEMCFPMMD offset mismatch");
static_assert(offsetof(OffScreenCanvas__GOMNKGFEAHJ, AEEANFPMKGM) == 0x28, "OffScreenCanvas__GOMNKGFEAHJ.AEEANFPMKGM offset mismatch");
static_assert(offsetof(OffScreenCanvas__GOMNKGFEAHJ, DJCKHMEJAJM) == 0x30, "OffScreenCanvas__GOMNKGFEAHJ.DJCKHMEJAJM offset mismatch");
static_assert(offsetof(OffScreenCanvas__GOMNKGFEAHJ, JEKBNHEILCN) == 0x38, "OffScreenCanvas__GOMNKGFEAHJ.JEKBNHEILCN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
