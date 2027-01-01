#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/pk/PKBGGJPKDKM.h"

#define NGHFNHPJHJO_MNBJCHMLJCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E75AD00)
#define NGHFNHPJHJO_MNBJCHMLJCN_HIJHILKHPDA_OFFSET UNITYSDK_OFFSET(0x1E75A5E0)
#define NGHFNHPJHJO_MNBJCHMLJCN_HIJHILKHPDA_OFFSET_2 UNITYSDK_OFFSET(0x1E75AA50)

namespace offsets {
struct NGHFNHPJHJO__MNBJCHMLJCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38136u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E75AD00u;
    static constexpr ::std::uintptr_t kRva_HIJHILKHPDA = 0x1E75A5E0u;
    static constexpr ::std::uintptr_t kRva_HIJHILKHPDA_2 = 0x1E75AA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHFNHPJHJO__MNBJCHMLJCN_TypeDefinitionIndex = 38136u;
#pragma pack(push, 1)
class NGHFNHPJHJO__MNBJCHMLJCN : public ::PKBGGJPKDKM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E75AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_MNBJCHMLJCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_MNBJCHMLJCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIJHILKHPDA = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorBeginTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_HIJHILKHPDA { static constexpr ::std::uintptr_t rva = 0x1E75A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJHILKHPDA"; using Fn = Fn_HIJHILKHPDA; };
    ::System::Boolean HIJHILKHPDA(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorBeginTouchEvent* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_MNBJCHMLJCN_HIJHILKHPDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorBeginTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_MNBJCHMLJCN_HIJHILKHPDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIJHILKHPDA_2 = ::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEndTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*);
    struct Hook_HIJHILKHPDA_2 { static constexpr ::std::uintptr_t rva = 0x1E75AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIJHILKHPDA"; using Fn = Fn_HIJHILKHPDA_2; };
    ::System::Boolean HIJHILKHPDA_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEndTouchEvent* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHFNHPJHJO_MNBJCHMLJCN_HIJHILKHPDA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SensorEndTouchEvent*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHFNHPJHJO_MNBJCHMLJCN_HIJHILKHPDA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHFNHPJHJO__MNBJCHMLJCN) == 0x20, "NGHFNHPJHJO__MNBJCHMLJCN size mismatch");
UNITYSDK_DIAG_POP
