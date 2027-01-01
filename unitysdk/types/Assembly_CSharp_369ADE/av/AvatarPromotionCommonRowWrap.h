#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARPROMOTIONCOMMONROWWRAP_GETWRAPDATA_OFFSET UNITYSDK_OFFSET(0xFA23890)
#define RPG_GAMECORE_AVATARPROMOTIONCOMMONROWWRAP_GETALLWRAPDATA_OFFSET UNITYSDK_OFFSET(0xFA23B10)

namespace RPG::GameCore {
namespace offsets {
struct AvatarPromotionCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWrapData = 0xFA23890u;
    static constexpr ::std::uintptr_t kRva_GetAllWrapData = 0xFA23B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPromotionCommonRowWrap_TypeDefinitionIndex = 58898u;
#pragma pack(push, 1)
class AvatarPromotionCommonRowWrap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWrapData = ::RPG::GameCore::IAvatarPromotionCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::EAvatarPromotionCommonRowWrap, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetWrapData { static constexpr ::std::uintptr_t rva = 0xFA23890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWrapData"; using Fn = Fn_GetWrapData; };
    static ::RPG::GameCore::IAvatarPromotionCommonRowWrap* GetWrapData(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::EAvatarPromotionCommonRowWrap a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROMOTIONCOMMONROWWRAP_GETWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarPromotionCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::EAvatarPromotionCommonRowWrap, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROMOTIONCOMMONROWWRAP_GETWRAPDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAllWrapData = ::Il2CppList<::RPG::GameCore::IAvatarPromotionCommonRowWrap*>* (*)(::RPG::GameCore::EAvatarPromotionCommonRowWrap, const ::MethodInfo*);
    struct Hook_GetAllWrapData { static constexpr ::std::uintptr_t rva = 0xFA23B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWrapData"; using Fn = Fn_GetAllWrapData; };
    static ::Il2CppList<::RPG::GameCore::IAvatarPromotionCommonRowWrap*>* GetAllWrapData(::RPG::GameCore::EAvatarPromotionCommonRowWrap a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARPROMOTIONCOMMONROWWRAP_GETALLWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IAvatarPromotionCommonRowWrap*>* (*)(::RPG::GameCore::EAvatarPromotionCommonRowWrap, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARPROMOTIONCOMMONROWWRAP_GETALLWRAPDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPromotionCommonRowWrap) == 0x10, "AvatarPromotionCommonRowWrap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
