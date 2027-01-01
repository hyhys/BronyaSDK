#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4735D0)
#define RPG_CLIENT_ROGUETOURNTUTORIALHELPER_ISINPERSONAGUIDE_OFFSET UNITYSDK_OFFSET(0xF472B10)
#define RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKINPERSONAGUIDEAREANUMBER_OFFSET UNITYSDK_OFFSET(0xF472E20)
#define RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKCURRENTROOMINDEX_OFFSET UNITYSDK_OFFSET(0xF4730E0)
#define RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKCURRENTROOMTYPEREFORGE_OFFSET UNITYSDK_OFFSET(0xF4732F0)

namespace RPG::Client {
namespace offsets {
struct RogueTournTutorialHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70957u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_GuideAreaIDs = 0x2640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4735D0u;
    static constexpr ::std::uintptr_t kRva_IsInPersonaGuide = 0xF472B10u;
    static constexpr ::std::uintptr_t kRva_CheckInPersonaGuideAreaNumber = 0xF472E20u;
    static constexpr ::std::uintptr_t kRva_CheckCurrentRoomIndex = 0xF4730E0u;
    static constexpr ::std::uintptr_t kRva_CheckCurrentRoomTypeReforge = 0xF4732F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTutorialHelper_TypeDefinitionIndex = 70957u;
#pragma pack(push, 1)
class RogueTournTutorialHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_m_GuideAreaIDs() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournTutorialHelper_TypeDefinitionIndex, 0x2640u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4735D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInPersonaGuide = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInPersonaGuide { static constexpr ::std::uintptr_t rva = 0xF472B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInPersonaGuide"; using Fn = Fn_IsInPersonaGuide; };
    static ::System::Boolean IsInPersonaGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTUTORIALHELPER_ISINPERSONAGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTUTORIALHELPER_ISINPERSONAGUIDE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckInPersonaGuideAreaNumber = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckInPersonaGuideAreaNumber { static constexpr ::std::uintptr_t rva = 0xF472E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInPersonaGuideAreaNumber"; using Fn = Fn_CheckInPersonaGuideAreaNumber; };
    static ::System::Boolean CheckInPersonaGuideAreaNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKINPERSONAGUIDEAREANUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKINPERSONAGUIDEAREANUMBER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckCurrentRoomIndex = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckCurrentRoomIndex { static constexpr ::std::uintptr_t rva = 0xF4730E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCurrentRoomIndex"; using Fn = Fn_CheckCurrentRoomIndex; };
    static ::System::Boolean CheckCurrentRoomIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKCURRENTROOMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKCURRENTROOMINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckCurrentRoomTypeReforge = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckCurrentRoomTypeReforge { static constexpr ::std::uintptr_t rva = 0xF4732F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCurrentRoomTypeReforge"; using Fn = Fn_CheckCurrentRoomTypeReforge; };
    static ::System::Boolean CheckCurrentRoomTypeReforge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKCURRENTROOMTYPEREFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTUTORIALHELPER_CHECKCURRENTROOMTYPEREFORGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTutorialHelper) == 0x10, "RogueTournTutorialHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
