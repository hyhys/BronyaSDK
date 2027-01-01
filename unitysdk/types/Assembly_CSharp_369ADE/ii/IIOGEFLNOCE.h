#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIOGEFLNOCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE60E0)

namespace offsets {
struct IIOGEFLNOCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75056u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMBHJBAJJMF = 0x10u;
    static constexpr ::std::size_t kField_EGMMEEKIKMA = 0x18u;
    static constexpr ::std::size_t kField_AFKBNHEDIFB = 0x20u;
    static constexpr ::std::size_t kField_NEPPCIBOOAA = 0x28u;
    static constexpr ::std::size_t kField_IABIKOKLBLJ = 0x30u;
    static constexpr ::std::size_t kField_DFHKMAHPJIB = 0x38u;
    static constexpr ::std::size_t kField_IDJEEOFELEJ = 0x40u;
    static constexpr ::std::size_t kField_MJPMAPNJMNE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE60E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIOGEFLNOCE_TypeDefinitionIndex = 75056u;
#pragma pack(push, 1)
class IIOGEFLNOCE : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Text* IMBHJBAJJMF; // 0x10
    ::UnityEngine::Transform* EGMMEEKIKMA; // 0x18
    ::RPG::Client::MonsterHPBarStyle* AFKBNHEDIFB; // 0x20
    ::UnityEngine::Transform* NEPPCIBOOAA; // 0x28
    ::UnityEngine::UI::Text* IABIKOKLBLJ; // 0x30
    ::RPG::GameCore::LevelUIComponent* DFHKMAHPJIB; // 0x38
    ::HGKIKKOLLFA* IDJEEOFELEJ; // 0x40
    ::UnityEngine::Transform* MJPMAPNJMNE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIOGEFLNOCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIOGEFLNOCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIOGEFLNOCE) == 0x50, "IIOGEFLNOCE size mismatch");
static_assert(offsetof(IIOGEFLNOCE, IMBHJBAJJMF) == 0x10, "IIOGEFLNOCE.IMBHJBAJJMF offset mismatch");
static_assert(offsetof(IIOGEFLNOCE, EGMMEEKIKMA) == 0x18, "IIOGEFLNOCE.EGMMEEKIKMA offset mismatch");
static_assert(offsetof(IIOGEFLNOCE, AFKBNHEDIFB) == 0x20, "IIOGEFLNOCE.AFKBNHEDIFB offset mismatch");
static_assert(offsetof(IIOGEFLNOCE, NEPPCIBOOAA) == 0x28, "IIOGEFLNOCE.NEPPCIBOOAA offset mismatch");
static_assert(offsetof(IIOGEFLNOCE, IABIKOKLBLJ) == 0x30, "IIOGEFLNOCE.IABIKOKLBLJ offset mismatch");
static_assert(offsetof(IIOGEFLNOCE, DFHKMAHPJIB) == 0x38, "IIOGEFLNOCE.DFHKMAHPJIB offset mismatch");
static_assert(offsetof(IIOGEFLNOCE, IDJEEOFELEJ) == 0x40, "IIOGEFLNOCE.IDJEEOFELEJ offset mismatch");
static_assert(offsetof(IIOGEFLNOCE, MJPMAPNJMNE) == 0x48, "IIOGEFLNOCE.MJPMAPNJMNE offset mismatch");
UNITYSDK_DIAG_POP
