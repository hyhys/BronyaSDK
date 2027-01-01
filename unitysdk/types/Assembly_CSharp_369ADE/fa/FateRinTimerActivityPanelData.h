#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2DD080)
#define RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2DD590)
#define RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_GETVIDEOIDCURRENTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xE2DD090)
#define RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CHECKANDMARKMISSINGVIDEO_OFFSET UNITYSDK_OFFSET(0xE2DD4B0)

namespace RPG::Client {
namespace offsets {
struct FateRinTimerActivityPanelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64199u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ActivityID = 0x14C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2DD080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2DD590u;
    static constexpr ::std::uintptr_t kRva_GetVideoIDCurrentLanguage = 0xE2DD090u;
    static constexpr ::std::uintptr_t kRva_CheckAndMarkMissingVideo = 0xE2DD4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinTimerActivityPanelData_TypeDefinitionIndex = 64199u;
#pragma pack(push, 1)
class FateRinTimerActivityPanelData : public ::RPG::Client::ActivityPanelData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ActivityID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinTimerActivityPanelData_TypeDefinitionIndex, 0x14C40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2DD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2DD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetVideoIDCurrentLanguage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetVideoIDCurrentLanguage { static constexpr ::std::uintptr_t rva = 0xE2DD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoIDCurrentLanguage"; using Fn = Fn_GetVideoIDCurrentLanguage; };
    ::System::UInt32 GetVideoIDCurrentLanguage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_GETVIDEOIDCURRENTLANGUAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_GETVIDEOIDCURRENTLANGUAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAndMarkMissingVideo = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckAndMarkMissingVideo { static constexpr ::std::uintptr_t rva = 0xE2DD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndMarkMissingVideo"; using Fn = Fn_CheckAndMarkMissingVideo; };
    ::System::Boolean CheckAndMarkMissingVideo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CHECKANDMARKMISSINGVIDEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERINTIMERACTIVITYPANELDATA_CHECKANDMARKMISSINGVIDEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinTimerActivityPanelData) == 0xA0, "FateRinTimerActivityPanelData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
