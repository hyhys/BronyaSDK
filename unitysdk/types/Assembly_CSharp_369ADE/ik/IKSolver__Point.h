#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVER_POINT_CTOR_OFFSET UNITYSDK_OFFSET(0xE390600)
#define RPG_CLIENT_FULLBODY_IKSOLVER_POINT_LLNAPPLEBEL_OFFSET UNITYSDK_OFFSET(0xE390880)
#define RPG_CLIENT_FULLBODY_IKSOLVER_POINT_EALGLOMCMFI_OFFSET UNITYSDK_OFFSET(0xE390940)
#define RPG_CLIENT_FULLBODY_IKSOLVER_POINT_IHFLIADAOPB_OFFSET UNITYSDK_OFFSET(0xE390AB0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_POINT_DELOIPBNBAA_OFFSET UNITYSDK_OFFSET(0xE390B30)
#define RPG_CLIENT_FULLBODY_IKSOLVER_POINT_NJFMINMGOHK_OFFSET UNITYSDK_OFFSET(0xE390BB0)
#define RPG_CLIENT_FULLBODY_IKSOLVER_POINT_IGIOPOOIIOD_OFFSET UNITYSDK_OFFSET(0xE390C70)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolver__Point_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77648u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x10u;
    static constexpr ::std::size_t kField_weight = 0x18u;
    static constexpr ::std::size_t kField_solverPosition = 0x1Cu;
    static constexpr ::std::size_t kField_solverRotation = 0x28u;
    static constexpr ::std::size_t kField_defaultLocalPosition = 0x38u;
    static constexpr ::std::size_t kField_defaultLocalRotation = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE390600u;
    static constexpr ::std::uintptr_t kRva_LLNAPPLEBEL = 0xE390880u;
    static constexpr ::std::uintptr_t kRva_EALGLOMCMFI = 0xE390940u;
    static constexpr ::std::uintptr_t kRva_IHFLIADAOPB = 0xE390AB0u;
    static constexpr ::std::uintptr_t kRva_DELOIPBNBAA = 0xE390B30u;
    static constexpr ::std::uintptr_t kRva_NJFMINMGOHK = 0xE390BB0u;
    static constexpr ::std::uintptr_t kRva_IGIOPOOIIOD = 0xE390C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver__Point_TypeDefinitionIndex = 77648u;
#pragma pack(push, 1)
class IKSolver__Point : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* transform; // 0x10
    ::System::Single weight; // 0x18
    ::UnityEngine::Vector3 solverPosition; // 0x1C
    ::UnityEngine::Quaternion solverRotation; // 0x28
    ::UnityEngine::Vector3 defaultLocalPosition; // 0x38
    ::UnityEngine::Quaternion defaultLocalRotation; // 0x44
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE390600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_POINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_POINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLNAPPLEBEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLNAPPLEBEL { static constexpr ::std::uintptr_t rva = 0xE390880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNAPPLEBEL"; using Fn = Fn_LLNAPPLEBEL; };
    ::System::Void LLNAPPLEBEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_POINT_LLNAPPLEBEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_POINT_LLNAPPLEBEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EALGLOMCMFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EALGLOMCMFI { static constexpr ::std::uintptr_t rva = 0xE390940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EALGLOMCMFI"; using Fn = Fn_EALGLOMCMFI; };
    ::System::Void EALGLOMCMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_POINT_EALGLOMCMFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_POINT_EALGLOMCMFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHFLIADAOPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHFLIADAOPB { static constexpr ::std::uintptr_t rva = 0xE390AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFLIADAOPB"; using Fn = Fn_IHFLIADAOPB; };
    ::System::Void IHFLIADAOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_POINT_IHFLIADAOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_POINT_IHFLIADAOPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DELOIPBNBAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DELOIPBNBAA { static constexpr ::std::uintptr_t rva = 0xE390B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELOIPBNBAA"; using Fn = Fn_DELOIPBNBAA; };
    ::System::Void DELOIPBNBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_POINT_DELOIPBNBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_POINT_DELOIPBNBAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJFMINMGOHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJFMINMGOHK { static constexpr ::std::uintptr_t rva = 0xE390BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJFMINMGOHK"; using Fn = Fn_NJFMINMGOHK; };
    ::System::Void NJFMINMGOHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_POINT_NJFMINMGOHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_POINT_NJFMINMGOHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGIOPOOIIOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGIOPOOIIOD { static constexpr ::std::uintptr_t rva = 0xE390C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGIOPOOIIOD"; using Fn = Fn_IGIOPOOIIOD; };
    ::System::Void IGIOPOOIIOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVER_POINT_IGIOPOOIIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVER_POINT_IGIOPOOIIOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver__Point) == 0x58, "IKSolver__Point size mismatch");
static_assert(offsetof(IKSolver__Point, transform) == 0x10, "IKSolver__Point.transform offset mismatch");
static_assert(offsetof(IKSolver__Point, weight) == 0x18, "IKSolver__Point.weight offset mismatch");
static_assert(offsetof(IKSolver__Point, solverPosition) == 0x1C, "IKSolver__Point.solverPosition offset mismatch");
static_assert(offsetof(IKSolver__Point, solverRotation) == 0x28, "IKSolver__Point.solverRotation offset mismatch");
static_assert(offsetof(IKSolver__Point, defaultLocalPosition) == 0x38, "IKSolver__Point.defaultLocalPosition offset mismatch");
static_assert(offsetof(IKSolver__Point, defaultLocalRotation) == 0x44, "IKSolver__Point.defaultLocalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
