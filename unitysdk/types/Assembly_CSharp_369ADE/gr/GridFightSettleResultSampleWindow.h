#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_GRIDFIGHTSETTLERESULTSAMPLEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xF8C0070)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct GridFightSettleResultSampleWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76818u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabView = 0x90u;
    static constexpr ::std::size_t kField_m_BtnArrowLeft = 0x98u;
    static constexpr ::std::size_t kField_m_BtnArrowRight = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8C0070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSettleResultSampleWindow_TypeDefinitionIndex = 76818u;
#pragma pack(push, 1)
class GridFightSettleResultSampleWindow : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::RPG::Client::TabView* m_TabView; // 0x90
    ::UnityEngine::GameObject* m_BtnArrowLeft; // 0x98
    ::UnityEngine::GameObject* m_BtnArrowRight; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MEDCLDPMDAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8C0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MEDCLDPMDAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_GRIDFIGHTSETTLERESULTSAMPLEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEDCLDPMDAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_GRIDFIGHTSETTLERESULTSAMPLEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSettleResultSampleWindow) == 0xA8, "GridFightSettleResultSampleWindow size mismatch");
static_assert(offsetof(GridFightSettleResultSampleWindow, m_TabView) == 0x90, "GridFightSettleResultSampleWindow.m_TabView offset mismatch");
static_assert(offsetof(GridFightSettleResultSampleWindow, m_BtnArrowLeft) == 0x98, "GridFightSettleResultSampleWindow.m_BtnArrowLeft offset mismatch");
static_assert(offsetof(GridFightSettleResultSampleWindow, m_BtnArrowRight) == 0xA0, "GridFightSettleResultSampleWindow.m_BtnArrowRight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
