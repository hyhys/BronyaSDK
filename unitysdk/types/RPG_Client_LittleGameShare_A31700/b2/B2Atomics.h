#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICSTOREINT_OFFSET UNITYSDK_OFFSET(0x1E7BFA80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICLOADINT_OFFSET UNITYSDK_OFFSET(0x1E7BFA90)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICFETCHADDINT_OFFSET UNITYSDK_OFFSET(0x1E7BFAA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICCOMPAREEXCHANGEINT_OFFSET UNITYSDK_OFFSET(0x1E7BFAB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICSTOREU32_OFFSET UNITYSDK_OFFSET(0x1E7BFAC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICLOADU32_OFFSET UNITYSDK_OFFSET(0x1E7BFAD0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Atomics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38173u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2AtomicStoreInt = 0x1E7BFA80u;
    static constexpr ::std::uintptr_t kRva_b2AtomicLoadInt = 0x1E7BFA90u;
    static constexpr ::std::uintptr_t kRva_b2AtomicFetchAddInt = 0x1E7BFAA0u;
    static constexpr ::std::uintptr_t kRva_b2AtomicCompareExchangeInt = 0x1E7BFAB0u;
    static constexpr ::std::uintptr_t kRva_b2AtomicStoreU32 = 0x1E7BFAC0u;
    static constexpr ::std::uintptr_t kRva_b2AtomicLoadU32 = 0x1E7BFAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Atomics_TypeDefinitionIndex = 38173u;
#pragma pack(push, 1)
class B2Atomics : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2AtomicStoreInt = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2AtomicStoreInt { static constexpr ::std::uintptr_t rva = 0x1E7BFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AtomicStoreInt"; using Fn = Fn_b2AtomicStoreInt; };
    static ::System::Void b2AtomicStoreInt(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICSTOREINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICSTOREINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AtomicLoadInt = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, const ::MethodInfo*);
    struct Hook_b2AtomicLoadInt { static constexpr ::std::uintptr_t rva = 0x1E7BFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AtomicLoadInt"; using Fn = Fn_b2AtomicLoadInt; };
    static ::System::Int32 b2AtomicLoadInt(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICLOADINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICLOADINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AtomicFetchAddInt = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2AtomicFetchAddInt { static constexpr ::std::uintptr_t rva = 0x1E7BFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AtomicFetchAddInt"; using Fn = Fn_b2AtomicFetchAddInt; };
    static ::System::Int32 b2AtomicFetchAddInt(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICFETCHADDINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICFETCHADDINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AtomicCompareExchangeInt = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2AtomicCompareExchangeInt { static constexpr ::std::uintptr_t rva = 0x1E7BFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AtomicCompareExchangeInt"; using Fn = Fn_b2AtomicCompareExchangeInt; };
    static ::System::Boolean b2AtomicCompareExchangeInt(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICCOMPAREEXCHANGEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICCOMPAREEXCHANGEINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2AtomicStoreU32 = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicU32*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_b2AtomicStoreU32 { static constexpr ::std::uintptr_t rva = 0x1E7BFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AtomicStoreU32"; using Fn = Fn_b2AtomicStoreU32; };
    static ::System::Void b2AtomicStoreU32(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicU32* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICSTOREU32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicU32*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICSTOREU32_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AtomicLoadU32 = ::System::UInt32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicU32*, const ::MethodInfo*);
    struct Hook_b2AtomicLoadU32 { static constexpr ::std::uintptr_t rva = 0x1E7BFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AtomicLoadU32"; using Fn = Fn_b2AtomicLoadU32; };
    static ::System::UInt32 b2AtomicLoadU32(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicU32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICLOADU32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicU32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ATOMICS_B2ATOMICLOADU32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Atomics) == 0x10, "B2Atomics size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
