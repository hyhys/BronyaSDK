#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ec/ECurveObjectLogicState.h"

#define RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_CTOR_OFFSET UNITYSDK_OFFSET(0xEB81EB0)
#define RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_KGJKEJANMPD_OFFSET UNITYSDK_OFFSET(0xEB81C70)
#define RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_CAGCHKJHMPD_OFFSET UNITYSDK_OFFSET(0xEB81DC0)
#define RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_OBCCGHMKFHK_OFFSET UNITYSDK_OFFSET(0xEB81D20)

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovableObjectLogic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x10u;
    static constexpr ::std::size_t kField_load = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB81EB0u;
    static constexpr ::std::uintptr_t kRva_KGJKEJANMPD = 0xEB81C70u;
    static constexpr ::std::uintptr_t kRva_CAGCHKJHMPD = 0xEB81DC0u;
    static constexpr ::std::uintptr_t kRva_OBCCGHMKFHK = 0xEB81D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovableObjectLogic_TypeDefinitionIndex = 71689u;
#pragma pack(push, 1)
class MonoCurveMovableObjectLogic : public ::Il2CppObject {
public:
    ::RPG::GameCore::ECurveObjectLogicState state; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::MonoCurveObjectLogic_Load* load; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB81EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJKEJANMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KGJKEJANMPD { static constexpr ::std::uintptr_t rva = 0xEB81C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJKEJANMPD"; using Fn = Fn_KGJKEJANMPD; };
    ::System::Boolean KGJKEJANMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_KGJKEJANMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_KGJKEJANMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CAGCHKJHMPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CAGCHKJHMPD { static constexpr ::std::uintptr_t rva = 0xEB81DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAGCHKJHMPD"; using Fn = Fn_CAGCHKJHMPD; };
    ::System::Boolean CAGCHKJHMPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_CAGCHKJHMPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_CAGCHKJHMPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBCCGHMKFHK = ::JAFALACGKMC* (*)(void*, const ::MethodInfo*);
    struct Hook_OBCCGHMKFHK { static constexpr ::std::uintptr_t rva = 0xEB81D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCCGHMKFHK"; using Fn = Fn_OBCCGHMKFHK; };
    ::JAFALACGKMC* OBCCGHMKFHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_OBCCGHMKFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAFALACGKMC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEOBJECTLOGIC_OBCCGHMKFHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovableObjectLogic) == 0x20, "MonoCurveMovableObjectLogic size mismatch");
static_assert(offsetof(MonoCurveMovableObjectLogic, state) == 0x10, "MonoCurveMovableObjectLogic.state offset mismatch");
static_assert(offsetof(MonoCurveMovableObjectLogic, load) == 0x18, "MonoCurveMovableObjectLogic.load offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
