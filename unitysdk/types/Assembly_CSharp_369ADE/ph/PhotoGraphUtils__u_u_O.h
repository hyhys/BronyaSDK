#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphUtils__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72623u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_u_OnRequestPermission = 0x36EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphUtils__u_u_O_TypeDefinitionIndex = 72623u;
#pragma pack(push, 1)
class PhotoGraphUtils__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_u_OnRequestPermission() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(PhotoGraphUtils__u_u_O_TypeDefinitionIndex, 0x36EE0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphUtils__u_u_O) == 0x10, "PhotoGraphUtils__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
