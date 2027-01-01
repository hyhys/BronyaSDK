#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fu/FullBodyBipedChain.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYCHAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7B950)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStopFullBodyChainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49848u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_BipedChain = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_CurveName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7B950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStopFullBodyChainData_TypeDefinitionIndex = 49848u;
#pragma pack(push, 1)
class CharacterStopFullBodyChainData : public ::Il2CppObject {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::FullBody::FullBodyBipedChain BipedChain; // 0x14
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* CurveName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYCHAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYCHAINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStopFullBodyChainData) == 0x28, "CharacterStopFullBodyChainData size mismatch");
static_assert(offsetof(CharacterStopFullBodyChainData, Enabled) == 0x10, "CharacterStopFullBodyChainData.Enabled offset mismatch");
static_assert(offsetof(CharacterStopFullBodyChainData, BipedChain) == 0x14, "CharacterStopFullBodyChainData.BipedChain offset mismatch");
static_assert(offsetof(CharacterStopFullBodyChainData, Duration) == 0x18, "CharacterStopFullBodyChainData.Duration offset mismatch");
static_assert(offsetof(CharacterStopFullBodyChainData, CurveName) == 0x20, "CharacterStopFullBodyChainData.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
