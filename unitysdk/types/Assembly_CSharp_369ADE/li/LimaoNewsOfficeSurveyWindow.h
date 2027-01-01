#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7A9AB0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsOfficeSurveyWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85058u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7A9AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsOfficeSurveyWindow_TypeDefinitionIndex = 85058u;
#pragma pack(push, 1)
class LimaoNewsOfficeSurveyWindow : public ::Sofa::BaseSofaWindow {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7A9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSOFFICESURVEYWINDOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsOfficeSurveyWindow) == 0x68, "LimaoNewsOfficeSurveyWindow size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
