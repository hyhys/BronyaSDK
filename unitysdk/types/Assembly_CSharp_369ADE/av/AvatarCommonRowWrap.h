#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarRowWrapperExtraParam.h"

#define RPG_GAMECORE_AVATARCOMMONROWWRAP_GETWRAPDATA_OFFSET UNITYSDK_OFFSET(0xFA18CE0)
#define RPG_GAMECORE_AVATARCOMMONROWWRAP_GETALLWRAPDATA_OFFSET UNITYSDK_OFFSET(0xFA191C0)
#define RPG_GAMECORE_AVATARCOMMONROWWRAP_GETAVATARINDEXNAME_OFFSET UNITYSDK_OFFSET(0xFA19C10)

namespace RPG::GameCore {
namespace offsets {
struct AvatarCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58892u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWrapData = 0xFA18CE0u;
    static constexpr ::std::uintptr_t kRva_GetAllWrapData = 0xFA191C0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarIndexName = 0xFA19C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarCommonRowWrap_TypeDefinitionIndex = 58892u;
#pragma pack(push, 1)
class AvatarCommonRowWrap : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWrapData = ::RPG::GameCore::IAvatarCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::EAvatarCommonRowWrap, ::System::Boolean, ::RPG::GameCore::AvatarRowWrapperExtraParam, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetWrapData { static constexpr ::std::uintptr_t rva = 0xFA18CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWrapData"; using Fn = Fn_GetWrapData; };
    static ::RPG::GameCore::IAvatarCommonRowWrap* GetWrapData(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::EAvatarCommonRowWrap a4, ::System::Boolean a5, ::RPG::GameCore::AvatarRowWrapperExtraParam a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCOMMONROWWRAP_GETWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarCommonRowWrap* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::EAvatarCommonRowWrap, ::System::Boolean, ::RPG::GameCore::AvatarRowWrapperExtraParam, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCOMMONROWWRAP_GETWRAPDATA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetAllWrapData = ::Il2CppList<::RPG::GameCore::IAvatarCommonRowWrap*>* (*)(::RPG::GameCore::EAvatarCommonRowWrap, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllWrapData { static constexpr ::std::uintptr_t rva = 0xFA191C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllWrapData"; using Fn = Fn_GetAllWrapData; };
    static ::Il2CppList<::RPG::GameCore::IAvatarCommonRowWrap*>* GetAllWrapData(::RPG::GameCore::EAvatarCommonRowWrap a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCOMMONROWWRAP_GETALLWRAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::IAvatarCommonRowWrap*>* (*)(::RPG::GameCore::EAvatarCommonRowWrap, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCOMMONROWWRAP_GETALLWRAPDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarIndexName = ::System::String* (*)(::RPG::GameCore::IAvatarCommonRowWrap*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAvatarIndexName { static constexpr ::std::uintptr_t rva = 0xFA19C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarIndexName"; using Fn = Fn_GetAvatarIndexName; };
    static ::System::String* GetAvatarIndexName(::RPG::GameCore::IAvatarCommonRowWrap* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARCOMMONROWWRAP_GETAVATARINDEXNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::IAvatarCommonRowWrap*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARCOMMONROWWRAP_GETAVATARINDEXNAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarCommonRowWrap) == 0x10, "AvatarCommonRowWrap size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
