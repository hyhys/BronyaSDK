#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RPGApplication__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Quit = 0x62840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGApplication__u_u_O_TypeDefinitionIndex = 72653u;
#pragma pack(push, 1)
class RPGApplication__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_Quit() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RPGApplication__u_u_O_TypeDefinitionIndex, 0x62840u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGApplication__u_u_O) == 0x10, "RPGApplication__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
