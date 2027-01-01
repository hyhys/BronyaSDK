#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPSOUNDATTENUATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA47FC0)
#define RPG_GAMECORE_PROPSOUNDATTENUATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA47E20)

namespace RPG::GameCore {
namespace offsets {
struct PropSoundAttenuation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18345u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTPCName = 0x10u;
    static constexpr ::std::size_t kField_MaxRTPCValue = 0x18u;
    static constexpr ::std::size_t kField_MaxDistance = 0x1Cu;
    static constexpr ::std::size_t kField_ZeroDistance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA47FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA47E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSoundAttenuation_TypeDefinitionIndex = 18345u;
#pragma pack(push, 1)
class PropSoundAttenuation : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* RTPCName; // 0x10
    ::System::Single MaxRTPCValue; // 0x18
    ::System::Single MaxDistance; // 0x1C
    ::System::Single ZeroDistance; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA47FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSOUNDATTENUATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSOUNDATTENUATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSoundAttenuation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA47E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSoundAttenuation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSOUNDATTENUATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSoundAttenuation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSOUNDATTENUATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSoundAttenuation) == 0x28, "PropSoundAttenuation size mismatch");
static_assert(offsetof(PropSoundAttenuation, RTPCName) == 0x10, "PropSoundAttenuation.RTPCName offset mismatch");
static_assert(offsetof(PropSoundAttenuation, MaxRTPCValue) == 0x18, "PropSoundAttenuation.MaxRTPCValue offset mismatch");
static_assert(offsetof(PropSoundAttenuation, MaxDistance) == 0x1C, "PropSoundAttenuation.MaxDistance offset mismatch");
static_assert(offsetof(PropSoundAttenuation, ZeroDistance) == 0x20, "PropSoundAttenuation.ZeroDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
