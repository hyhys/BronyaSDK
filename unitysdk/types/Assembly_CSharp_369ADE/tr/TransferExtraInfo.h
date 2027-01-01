#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRANSFEREXTRAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF76C810)

namespace RPG::Client {
namespace offsets {
struct TransferExtraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71323u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinalRotationTarget = 0x10u;
    static constexpr ::std::size_t kField_FixFinalRotation = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF76C810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransferExtraInfo_TypeDefinitionIndex = 71323u;
#pragma pack(push, 1)
class TransferExtraInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 FinalRotationTarget; // 0x10
    ::System::Boolean FixFinalRotation; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF76C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFEREXTRAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFEREXTRAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransferExtraInfo) == 0x20, "TransferExtraInfo size mismatch");
static_assert(offsetof(TransferExtraInfo, FinalRotationTarget) == 0x10, "TransferExtraInfo.FinalRotationTarget offset mismatch");
static_assert(offsetof(TransferExtraInfo, FixFinalRotation) == 0x1C, "TransferExtraInfo.FixFinalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
