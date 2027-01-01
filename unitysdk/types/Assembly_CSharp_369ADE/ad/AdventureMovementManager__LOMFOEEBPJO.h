#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_CTOR_OFFSET UNITYSDK_OFFSET(0xF9F1D00)
#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xF9F0CA0)
#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9F1DE0)
#define RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0xF9EC9C0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureMovementManager__LOMFOEEBPJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59456u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x10u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x18u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x28u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9F1D00u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xF9F0CA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9F1DE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0xF9EC9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureMovementManager__LOMFOEEBPJO_TypeDefinitionIndex = 59456u;
#pragma pack(push, 1)
class AdventureMovementManager__LOMFOEEBPJO : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x10
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x18
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x28
    ::System::Int32 GDBJDAOOCOH; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9F1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xF9F0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9F1DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0xF9EC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMOVEMENTMANAGER_LOMFOEEBPJO_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureMovementManager__LOMFOEEBPJO) == 0x38, "AdventureMovementManager__LOMFOEEBPJO size mismatch");
static_assert(offsetof(AdventureMovementManager__LOMFOEEBPJO, DICDJJOJKGF) == 0x10, "AdventureMovementManager__LOMFOEEBPJO.DICDJJOJKGF offset mismatch");
static_assert(offsetof(AdventureMovementManager__LOMFOEEBPJO, NMELCPIOKNO) == 0x18, "AdventureMovementManager__LOMFOEEBPJO.NMELCPIOKNO offset mismatch");
static_assert(offsetof(AdventureMovementManager__LOMFOEEBPJO, BBFOLEOPPPL) == 0x28, "AdventureMovementManager__LOMFOEEBPJO.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(AdventureMovementManager__LOMFOEEBPJO, GDBJDAOOCOH) == 0x34, "AdventureMovementManager__LOMFOEEBPJO.GDBJDAOOCOH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
