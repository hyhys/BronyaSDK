#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MarbleModule__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68933u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OpenMarbleMatchPage = 0x52A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleModule__u_u_O_TypeDefinitionIndex = 68933u;
#pragma pack(push, 1)
class MarbleModule__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_OpenMarbleMatchPage() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MarbleModule__u_u_O_TypeDefinitionIndex, 0x52A90u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleModule__u_u_O) == 0x10, "MarbleModule__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
