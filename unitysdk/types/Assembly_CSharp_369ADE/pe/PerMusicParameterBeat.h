#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERMUSICPARAMETERBEAT_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA79B0)

namespace RPG::Client {
namespace offsets {
struct PerMusicParameterBeat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73995u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PerMusicValue0 = 0x10u;
    static constexpr ::std::size_t kField_StateParamsList = 0x18u;
    static constexpr ::std::size_t kField_OldStateParam = 0x20u;
    static constexpr ::std::size_t kField_NewStateParam = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA79B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerMusicParameterBeat_TypeDefinitionIndex = 73995u;
#pragma pack(push, 1)
class PerMusicParameterBeat : public ::Il2CppObject {
public:
    ::System::Single PerMusicValue0; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::RPG::Client::PerStateParamBeat*>* StateParamsList; // 0x18
    ::RPG::Client::PerStateParamBeat* OldStateParam; // 0x20
    ::RPG::Client::PerStateParamBeat* NewStateParam; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERMUSICPARAMETERBEAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERMUSICPARAMETERBEAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerMusicParameterBeat) == 0x30, "PerMusicParameterBeat size mismatch");
static_assert(offsetof(PerMusicParameterBeat, PerMusicValue0) == 0x10, "PerMusicParameterBeat.PerMusicValue0 offset mismatch");
static_assert(offsetof(PerMusicParameterBeat, StateParamsList) == 0x18, "PerMusicParameterBeat.StateParamsList offset mismatch");
static_assert(offsetof(PerMusicParameterBeat, OldStateParam) == 0x20, "PerMusicParameterBeat.OldStateParam offset mismatch");
static_assert(offsetof(PerMusicParameterBeat, NewStateParam) == 0x28, "PerMusicParameterBeat.NewStateParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
