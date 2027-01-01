#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Mutex.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E811340)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2CREATEMUTEX_OFFSET UNITYSDK_OFFSET(0x1E8112B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2DESTROYMUTEX_OFFSET UNITYSDK_OFFSET(0x1E8112C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2LOCKMUTEX_OFFSET UNITYSDK_OFFSET(0x1E8112D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2UNLOCKMUTEX_OFFSET UNITYSDK_OFFSET(0x1E811310)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Mutexes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E811340u;
    static constexpr ::std::uintptr_t kRva_b2CreateMutex = 0x1E8112B0u;
    static constexpr ::std::uintptr_t kRva_b2DestroyMutex = 0x1E8112C0u;
    static constexpr ::std::uintptr_t kRva_b2LockMutex = 0x1E8112D0u;
    static constexpr ::std::uintptr_t kRva_b2UnlockMutex = 0x1E811310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Mutexes_TypeDefinitionIndex = 38310u;
#pragma pack(push, 1)
class B2Mutexes : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E811340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_b2CreateMutex = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex (*)(const ::MethodInfo*);
    struct Hook_b2CreateMutex { static constexpr ::std::uintptr_t rva = 0x1E8112B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateMutex"; using Fn = Fn_b2CreateMutex; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex b2CreateMutex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2CREATEMUTEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2CREATEMUTEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DestroyMutex = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex*, const ::MethodInfo*);
    struct Hook_b2DestroyMutex { static constexpr ::std::uintptr_t rva = 0x1E8112C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyMutex"; using Fn = Fn_b2DestroyMutex; };
    static ::System::Void b2DestroyMutex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2DESTROYMUTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2DESTROYMUTEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2LockMutex = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex*, const ::MethodInfo*);
    struct Hook_b2LockMutex { static constexpr ::std::uintptr_t rva = 0x1E8112D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2LockMutex"; using Fn = Fn_b2LockMutex; };
    static ::System::Void b2LockMutex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2LOCKMUTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2LOCKMUTEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2UnlockMutex = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex*, const ::MethodInfo*);
    struct Hook_b2UnlockMutex { static constexpr ::std::uintptr_t rva = 0x1E811310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2UnlockMutex"; using Fn = Fn_b2UnlockMutex; };
    static ::System::Void b2UnlockMutex(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2UNLOCKMUTEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Mutex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MUTEXES_B2UNLOCKMUTEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Mutexes) == 0x10, "B2Mutexes size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
