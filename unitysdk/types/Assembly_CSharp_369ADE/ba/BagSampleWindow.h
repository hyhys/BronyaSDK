#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_BAGSAMPLEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BD200)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct BagSampleWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76789u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ListView = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BD200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BagSampleWindow_TypeDefinitionIndex = 76789u;
#pragma pack(push, 1)
class BagSampleWindow : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::RPG::Client::ListView* m_ListView; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CEIKEECFCBI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CEIKEECFCBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGSAMPLEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEIKEECFCBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGSAMPLEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BagSampleWindow) == 0x98, "BagSampleWindow size mismatch");
static_assert(offsetof(BagSampleWindow, m_ListView) == 0x90, "BagSampleWindow.m_ListView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
