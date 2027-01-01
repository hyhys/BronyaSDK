#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IOOIEOKJKMM__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63518u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_DeleteDelayUploadReplayData = 0x77B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOOIEOKJKMM__u_u_O_TypeDefinitionIndex = 63518u;
#pragma pack(push, 1)
class IOOIEOKJKMM__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_DeleteDelayUploadReplayData() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(IOOIEOKJKMM__u_u_O_TypeDefinitionIndex, 0x77B40u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOOIEOKJKMM__u_u_O) == 0x10, "IOOIEOKJKMM__u_u_O size mismatch");
UNITYSDK_DIAG_POP
