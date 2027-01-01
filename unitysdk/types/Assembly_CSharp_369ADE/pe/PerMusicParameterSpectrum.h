#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERMUSICPARAMETERSPECTRUM_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA7CD0)

namespace RPG::Client {
namespace offsets {
struct PerMusicParameterSpectrum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74018u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerMusicValue0 = 0x10u;
    static constexpr ::std::size_t kField_StateParamsList = 0x18u;
    static constexpr ::std::size_t kField_OldStateParam = 0x20u;
    static constexpr ::std::size_t kField_NewStateParam = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA7CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerMusicParameterSpectrum_TypeDefinitionIndex = 74018u;
#pragma pack(push, 1)
class PerMusicParameterSpectrum : public ::Il2CppObject {
public:
    ::System::Int32 PerMusicValue0; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::RPG::Client::PerStateParamSpectrum*>* StateParamsList; // 0x18
    ::RPG::Client::PerStateParamSpectrum* OldStateParam; // 0x20
    ::RPG::Client::PerStateParamSpectrum* NewStateParam; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERMUSICPARAMETERSPECTRUM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERMUSICPARAMETERSPECTRUM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerMusicParameterSpectrum) == 0x30, "PerMusicParameterSpectrum size mismatch");
static_assert(offsetof(PerMusicParameterSpectrum, PerMusicValue0) == 0x10, "PerMusicParameterSpectrum.PerMusicValue0 offset mismatch");
static_assert(offsetof(PerMusicParameterSpectrum, StateParamsList) == 0x18, "PerMusicParameterSpectrum.StateParamsList offset mismatch");
static_assert(offsetof(PerMusicParameterSpectrum, OldStateParam) == 0x20, "PerMusicParameterSpectrum.OldStateParam offset mismatch");
static_assert(offsetof(PerMusicParameterSpectrum, NewStateParam) == 0x28, "PerMusicParameterSpectrum.NewStateParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
