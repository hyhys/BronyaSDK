#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::QA {
namespace offsets {
struct QAManager__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54015u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__3_u_u_OnCmdGmTalkScNotify = 0x77BC0u;
    static constexpr ::std::uint32_t kStatic__0_u_SendMessage = 0x77BC8u;
    static constexpr ::std::uint32_t kStatic__1_u_u_OnLogMessageReceivedThreaded = 0x77BD0u;
    static constexpr ::std::uint32_t kStatic__2_u_u_IsSendLastErrorMessageSuccess = 0x77BD8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QAManager__u_u_O_TypeDefinitionIndex = 54015u;
#pragma pack(push, 1)
class QAManager__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RspHandler** StaticGet__3_u_u_OnCmdGmTalkScNotify() noexcept {
        return reinterpret_cast<::RPG::Client::RspHandler**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager__u_u_O_TypeDefinitionIndex, 0x77BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__0_u_SendMessage() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager__u_u_O_TypeDefinitionIndex, 0x77BC8u));
    }
    [[nodiscard]] static ::UnityEngine::Application__LogCallback** StaticGet__1_u_u_OnLogMessageReceivedThreaded() noexcept {
        return reinterpret_cast<::UnityEngine::Application__LogCallback**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager__u_u_O_TypeDefinitionIndex, 0x77BD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__2_u_u_IsSendLastErrorMessageSuccess() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(QAManager__u_u_O_TypeDefinitionIndex, 0x77BD8u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QAManager__u_u_O) == 0x10, "QAManager__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA
