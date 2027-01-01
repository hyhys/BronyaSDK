#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fu/FullBodyBipedChain.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERSTOPFULLBODYCHAINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD67630)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCharacterStopFullBodyChainData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50717u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x10u;
    static constexpr ::std::size_t kField_BipedChain = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_CurveName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD67630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCharacterStopFullBodyChainData_TypeDefinitionIndex = 50717u;
#pragma pack(push, 1)
class BPCharacterStopFullBodyChainData : public ::Il2CppObject {
public:
    ::System::Boolean Enabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::FullBody::FullBodyBipedChain BipedChain; // 0x14
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* CurveName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD67630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERSTOPFULLBODYCHAINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERSTOPFULLBODYCHAINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCharacterStopFullBodyChainData) == 0x28, "BPCharacterStopFullBodyChainData size mismatch");
static_assert(offsetof(BPCharacterStopFullBodyChainData, Enabled) == 0x10, "BPCharacterStopFullBodyChainData.Enabled offset mismatch");
static_assert(offsetof(BPCharacterStopFullBodyChainData, BipedChain) == 0x14, "BPCharacterStopFullBodyChainData.BipedChain offset mismatch");
static_assert(offsetof(BPCharacterStopFullBodyChainData, Duration) == 0x18, "BPCharacterStopFullBodyChainData.Duration offset mismatch");
static_assert(offsetof(BPCharacterStopFullBodyChainData, CurveName) == 0x20, "BPCharacterStopFullBodyChainData.CurveName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
