#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB872A0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB86FD0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEB851F0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CFHFDPPMKCP_OFFSET UNITYSDK_OFFSET(0xEB872B0)

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovementManager__StateSaver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71698u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_movementHandlers = 0x10u;
    static constexpr ::std::uint32_t kStatic_cachedMapDef = 0x6BFB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB872A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB86FD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEB851F0u;
    static constexpr ::std::uintptr_t kRva_CFHFDPPMKCP = 0xEB872B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovementManager__StateSaver_TypeDefinitionIndex = 71698u;
#pragma pack(push, 1)
class MonoCurveMovementManager__StateSaver : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::MonoCurveMovementManager__StateSaver__u_u_O;
    ::Il2CppList<::RPG::Client::MonoCurveMovementManager__StateInfo>* movementHandlers; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MapDef** StaticGet_cachedMapDef() noexcept {
        return reinterpret_cast<::RPG::Client::MapDef**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveMovementManager__StateSaver_TypeDefinitionIndex, 0x6BFB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB872A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB86FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEB851F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CFHFDPPMKCP = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFHFDPPMKCP { static constexpr ::std::uintptr_t rva = 0xEB872B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFHFDPPMKCP"; using Fn = Fn_CFHFDPPMKCP; };
    static ::System::Void CFHFDPPMKCP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CFHFDPPMKCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_STATESAVER_CFHFDPPMKCP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovementManager__StateSaver) == 0x18, "MonoCurveMovementManager__StateSaver size mismatch");
static_assert(offsetof(MonoCurveMovementManager__StateSaver, movementHandlers) == 0x10, "MonoCurveMovementManager__StateSaver.movementHandlers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
