#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARSKILLCOMMONROWWRAP_GETWRAPDATA_OFFSET UNITYSDK_OFFSET(0xFA29EC0)
#define RPG_GAMECORE_AVATARSKILLCOMMONROWWRAP_GETALLWRAPDATA_OFFSET UNITYSDK_OFFSET(0xFA2CB30)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkillCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWrapData = 0xFA29EC0u;
    static constexpr ::std::uintptr_t kRva_GetAllWrapData = 0xFA2CB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkillCommonRowWrap_TypeDefinitionIndex = 58903u;
#pragma pack(push, 1)
class AvatarSkillCommonRowWrap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWrapData = ::RPG::GameCore::IAvatarSkillCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::EAvatarSkillCommonRowWrap, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetWrapData { static constexpr ::std::uintptr_t rva = 0xFA29EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWrapData"; using Fn = Fn_GetWrapData; };
    static ::RPG::GameCore::IAvatarSkillCommonRowWrap* GetWrapData(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::EAvatarSkillCommonRowWrap a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLCOMMONROWWRAP_GETWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarSkillCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::EAvatarSkillCommonRowWrap, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLCOMMONROWWRAP_GETWRAPDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAllWrapData = ::Il2CppList<::RPG::GameCore::IAvatarSkillCommonRowWrap*>* (*)(::RPG::GameCore::EAvatarSkillCommonRowWrap, const ::MethodInfo*);
    struct Hook_GetAllWrapData { static constexpr ::std::uintptr_t rva = 0xFA2CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWrapData"; using Fn = Fn_GetAllWrapData; };
    static ::Il2CppList<::RPG::GameCore::IAvatarSkillCommonRowWrap*>* GetAllWrapData(::RPG::GameCore::EAvatarSkillCommonRowWrap a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKILLCOMMONROWWRAP_GETALLWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IAvatarSkillCommonRowWrap*>* (*)(::RPG::GameCore::EAvatarSkillCommonRowWrap, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKILLCOMMONROWWRAP_GETALLWRAPDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkillCommonRowWrap) == 0x10, "AvatarSkillCommonRowWrap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
