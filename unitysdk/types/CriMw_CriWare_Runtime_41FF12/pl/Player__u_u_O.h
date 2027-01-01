#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare::CriMana {
namespace offsets {
struct Player__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41860u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__1_u_CuePointCallbackFromNative = 0x2A320u;
    static constexpr ::std::uint32_t kStatic__0_u_SubtitleCallbackFromNative = 0x2A328u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Player__u_u_O_TypeDefinitionIndex = 41860u;
#pragma pack(push, 1)
class Player__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate** StaticGet__1_u_CuePointCallbackFromNative() noexcept {
        return reinterpret_cast<::CriWare::CriMana::Player__CuePointCallbackFromNativeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(Player__u_u_O_TypeDefinitionIndex, 0x2A320u));
    }
    [[nodiscard]] static ::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate** StaticGet__0_u_SubtitleCallbackFromNative() noexcept {
        return reinterpret_cast<::CriWare::CriMana::Player__SubtitleCallbackFromNativeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(Player__u_u_O_TypeDefinitionIndex, 0x2A328u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Player__u_u_O) == 0x10, "Player__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana
