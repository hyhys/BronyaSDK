#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE3630)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDBE3640)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceEntranceViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Repository = 0x10u;
    static constexpr ::std::size_t kField_m_SwitchService = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE3630u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBE3640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceEntranceViewModel__Factory_TypeDefinitionIndex = 87041u;
#pragma pack(push, 1)
class ChallengeTierceEntranceViewModel__Factory : public ::Il2CppObject {
public:
    ::NHCHDKJLNBJ* m_Repository; // 0x10
    ::HKJEGBONDGA* m_SwitchService; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::HKJEGBONDGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHCHDKJLNBJ* a1, ::HKJEGBONDGA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::HKJEGBONDGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBE3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceEntranceViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEENTRANCEVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceEntranceViewModel__Factory) == 0x20, "ChallengeTierceEntranceViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel__Factory, m_Repository) == 0x10, "ChallengeTierceEntranceViewModel__Factory.m_Repository offset mismatch");
static_assert(offsetof(ChallengeTierceEntranceViewModel__Factory, m_SwitchService) == 0x18, "ChallengeTierceEntranceViewModel__Factory.m_SwitchService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
