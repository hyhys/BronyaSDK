#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_AVATARPROPERTYDISPLAYUTILS_FORMATDISPLAYDATABYTYPE_OFFSET UNITYSDK_OFFSET(0xD95B230)

namespace RPG::Client {
namespace offsets {
struct AvatarPropertyDisplayUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FormatDisplayDataByType = 0xD95B230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPropertyDisplayUtils_TypeDefinitionIndex = 65487u;
#pragma pack(push, 1)
class AvatarPropertyDisplayUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FormatDisplayDataByType = ::System::String* (*)(::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FormatDisplayDataByType { static constexpr ::std::uintptr_t rva = 0xD95B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatDisplayDataByType"; using Fn = Fn_FormatDisplayDataByType; };
    static ::System::String* FormatDisplayDataByType(::RPG::GameCore::AvatarPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROPERTYDISPLAYUTILS_FORMATDISPLAYDATABYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROPERTYDISPLAYUTILS_FORMATDISPLAYDATABYTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPropertyDisplayUtils) == 0x10, "AvatarPropertyDisplayUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
