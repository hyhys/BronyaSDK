#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_FATETIMERACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E98F0)
#define RPG_CLIENT_FATETIMERACTIVITYPANELDATA_GETVIDEOIDCURRENTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE2E9900)
#define RPG_CLIENT_FATETIMERACTIVITYPANELDATA_CHECKANDMARKMISSINGVIDEO_OFFSET UNITYSDK_OFFSET(0xE2E9D20)

namespace RPG::Client {
namespace offsets {
struct FateTimerActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64200u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E98F0u;
    static constexpr ::std::uintptr_t kRva_GetVideoIDCurrentLanguage = 0xE2E9900u;
    static constexpr ::std::uintptr_t kRva_CheckAndMarkMissingVideo = 0xE2E9D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTimerActivityPanelData_TypeDefinitionIndex = 64200u;
#pragma pack(push, 1)
class FateTimerActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETIMERACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETIMERACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVideoIDCurrentLanguage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVideoIDCurrentLanguage { static constexpr ::std::uintptr_t rva = 0xE2E9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoIDCurrentLanguage"; using Fn = Fn_GetVideoIDCurrentLanguage; };
    ::System::UInt32 GetVideoIDCurrentLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETIMERACTIVITYPANELDATA_GETVIDEOIDCURRENTLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETIMERACTIVITYPANELDATA_GETVIDEOIDCURRENTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAndMarkMissingVideo = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckAndMarkMissingVideo { static constexpr ::std::uintptr_t rva = 0xE2E9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndMarkMissingVideo"; using Fn = Fn_CheckAndMarkMissingVideo; };
    ::System::Boolean CheckAndMarkMissingVideo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETIMERACTIVITYPANELDATA_CHECKANDMARKMISSINGVIDEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETIMERACTIVITYPANELDATA_CHECKANDMARKMISSINGVIDEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTimerActivityPanelData) == 0xA0, "FateTimerActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
