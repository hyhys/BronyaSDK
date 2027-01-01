#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOASTMIRACLEBROKENPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E1630)

namespace RPG::Client {
namespace offsets {
struct RogueToastMiracleBrokenParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiracleID = 0x10u;
    static constexpr ::std::size_t kField_HintID = 0x14u;
    static constexpr ::std::size_t kField_BrokenChangeMiracleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E1630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueToastMiracleBrokenParam_TypeDefinitionIndex = 70163u;
#pragma pack(push, 1)
class RogueToastMiracleBrokenParam : public ::Il2CppObject {
public:
    ::System::UInt32 MiracleID; // 0x10
    ::System::UInt32 HintID; // 0x14
    ::System::UInt32 BrokenChangeMiracleID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOASTMIRACLEBROKENPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOASTMIRACLEBROKENPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueToastMiracleBrokenParam) == 0x20, "RogueToastMiracleBrokenParam size mismatch");
static_assert(offsetof(RogueToastMiracleBrokenParam, MiracleID) == 0x10, "RogueToastMiracleBrokenParam.MiracleID offset mismatch");
static_assert(offsetof(RogueToastMiracleBrokenParam, HintID) == 0x14, "RogueToastMiracleBrokenParam.HintID offset mismatch");
static_assert(offsetof(RogueToastMiracleBrokenParam, BrokenChangeMiracleID) == 0x18, "RogueToastMiracleBrokenParam.BrokenChangeMiracleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
