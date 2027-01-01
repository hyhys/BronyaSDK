#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ed/EDPAHELFOKO.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define NGHFNHPJHJO_FACIEONNBEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E75ACF0)
#define NGHFNHPJHJO_FACIEONNBEP_OKLACFBFOCN_OFFSET UNITYSDK_OFFSET(0x1E75AD10)
#define NGHFNHPJHJO_FACIEONNBEP_KLCHHHGDPOL_OFFSET UNITYSDK_OFFSET(0x1E75AE70)
#define NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET UNITYSDK_OFFSET(0x1E75A390)
#define NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET_2 UNITYSDK_OFFSET(0x1E75A710)
#define NGHFNHPJHJO_FACIEONNBEP_CBOPKCILHDG_OFFSET UNITYSDK_OFFSET(0x1E75B1A0)
#define NGHFNHPJHJO_FACIEONNBEP_OILCBENDLJB_OFFSET UNITYSDK_OFFSET(0x1E75B150)

namespace offsets {
struct NGHFNHPJHJO__FACIEONNBEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38135u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGJCFIPECOP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E75ACF0u;
    static constexpr ::std::uintptr_t kRva_OKLACFBFOCN = 0x1E75AD10u;
    static constexpr int kSlot_OKLACFBFOCN = 4;
    static constexpr ::std::uintptr_t kRva_KLCHHHGDPOL = 0x1E75AE70u;
    static constexpr int kSlot_KLCHHHGDPOL = 5;
    static constexpr ::std::uintptr_t kRva_HIJHILKHPDA = 0x1E75A390u;
    static constexpr ::std::uintptr_t kRva_HIJHILKHPDA_2 = 0x1E75A710u;
    static constexpr ::std::uintptr_t kRva_CBOPKCILHDG = 0x1E75B1A0u;
    static constexpr int kSlot_CBOPKCILHDG = 6;
    static constexpr ::std::uintptr_t kRva_OILCBENDLJB = 0x1E75B150u;
    static constexpr int kSlot_OILCBENDLJB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHFNHPJHJO__FACIEONNBEP_TypeDefinitionIndex = 38135u;
#pragma pack(push, 1)
class NGHFNHPJHJO__FACIEONNBEP : public ::EDPAHELFOKO {
public:
    ::std::uint8_t MGJCFIPECOP[0x70]; // 0x20 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Manifold)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E75ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FACIEONNBEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FACIEONNBEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKLACFBFOCN = ::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKLACFBFOCN { static constexpr ::std::uintptr_t rva = 0x1E75AD10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKLACFBFOCN"; using Fn = Fn_OKLACFBFOCN; };
    ::RPG::MVector2 OKLACFBFOCN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FACIEONNBEP_OKLACFBFOCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FACIEONNBEP_OKLACFBFOCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::MVector2 CallVirtual_OKLACFBFOCN(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::MVector2>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KLCHHHGDPOL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KLCHHHGDPOL { static constexpr ::std::uintptr_t rva = 0x1E75AE70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KLCHHHGDPOL"; using Fn = Fn_KLCHHHGDPOL; };
    ::System::Single KLCHHHGDPOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FACIEONNBEP_KLCHHHGDPOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FACIEONNBEP_KLCHHHGDPOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KLCHHHGDPOL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HIJHILKHPDA = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_HIJHILKHPDA { static constexpr ::std::uintptr_t rva = 0x1E75A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJHILKHPDA"; using Fn = Fn_HIJHILKHPDA; };
    ::System::Boolean HIJHILKHPDA(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactBeginTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIJHILKHPDA_2 = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_HIJHILKHPDA_2 { static constexpr ::std::uintptr_t rva = 0x1E75A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJHILKHPDA"; using Fn = Fn_HIJHILKHPDA_2; };
    ::System::Boolean HIJHILKHPDA_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ContactEndTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FACIEONNBEP_HIJHILKHPDA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBOPKCILHDG = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_CBOPKCILHDG { static constexpr ::std::uintptr_t rva = 0x1E75B1A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CBOPKCILHDG"; using Fn = Fn_CBOPKCILHDG; };
    ::RPG::MVector2 CBOPKCILHDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FACIEONNBEP_CBOPKCILHDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FACIEONNBEP_CBOPKCILHDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector2 CallVirtual_CBOPKCILHDG() {
        return ::unitysdk::invoke_virtual<::RPG::MVector2>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OILCBENDLJB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OILCBENDLJB { static constexpr ::std::uintptr_t rva = 0x1E75B150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OILCBENDLJB"; using Fn = Fn_OILCBENDLJB; };
    ::System::Int32 OILCBENDLJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_FACIEONNBEP_OILCBENDLJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_FACIEONNBEP_OILCBENDLJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_OILCBENDLJB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHFNHPJHJO__FACIEONNBEP) == 0x90, "NGHFNHPJHJO__FACIEONNBEP size mismatch");
static_assert(offsetof(NGHFNHPJHJO__FACIEONNBEP, MGJCFIPECOP) == 0x20, "NGHFNHPJHJO__FACIEONNBEP.MGJCFIPECOP offset mismatch");
UNITYSDK_DIAG_POP
