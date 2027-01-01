#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGEDATA_CHALLENGEOPENRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xF4970)

namespace RPG::Client {
namespace offsets {
struct ChallengeData__ChallengeOpenResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65706u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOpen = 0x0u;
    static constexpr ::std::size_t kField_DisableHintTextID = 0x8u;
    static constexpr ::std::size_t kField_Params = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeData__ChallengeOpenResult_TypeDefinitionIndex = 65706u;
#pragma pack(push, 1)
struct ChallengeData__ChallengeOpenResult {
    ::System::Boolean IsOpen; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::RPG::Client::TextID DisableHintTextID; // 0x8
    ::Il2CppArray<::Il2CppObject*>* Params; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::RPG::Client::TextID a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEDATA_CHALLENGEOPENRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEDATA_CHALLENGEOPENRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeData__ChallengeOpenResult) == 0x20, "ChallengeData__ChallengeOpenResult size mismatch");
static_assert(offsetof(ChallengeData__ChallengeOpenResult, IsOpen) == 0x0, "ChallengeData__ChallengeOpenResult.IsOpen offset mismatch");
static_assert(offsetof(ChallengeData__ChallengeOpenResult, DisableHintTextID) == 0x8, "ChallengeData__ChallengeOpenResult.DisableHintTextID offset mismatch");
static_assert(offsetof(ChallengeData__ChallengeOpenResult, Params) == 0x18, "ChallengeData__ChallengeOpenResult.Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
