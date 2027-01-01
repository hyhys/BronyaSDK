#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERTESTLINECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x178DA0A0)
#define HIPPLENBUILDERTESTLINECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0x178D8810)
#define HIPPLENBUILDERTESTLINECONTROLLER_ONPIN_OFFSET UNITYSDK_OFFSET(0x178D9910)
#define HIPPLENBUILDERTESTLINECONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x178DA060)
#define HIPPLENBUILDERTESTLINECONTROLLER_ACPJOLFKMGF_OFFSET UNITYSDK_OFFSET(0x178D9410)

namespace offsets {
struct HipplenBuilderTestLineController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49086u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TestTitleText = 0x18u;
    static constexpr ::std::size_t kField_TestItemLayout = 0x20u;
    static constexpr ::std::size_t kField_TestItemPrefab = 0x28u;
    static constexpr ::std::size_t kField_isPinned = 0x30u;
    static constexpr ::std::size_t kField_YetColor = 0x34u;
    static constexpr ::std::size_t kField_PassColor = 0x44u;
    static constexpr ::std::size_t kField_LockedColor = 0x54u;
    static constexpr ::std::size_t kField_FailedColor = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178DA0A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x178D8810u;
    static constexpr ::std::uintptr_t kRva_OnPin = 0x178D9910u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x178DA060u;
    static constexpr ::std::uintptr_t kRva_ACPJOLFKMGF = 0x178D9410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderTestLineController_TypeDefinitionIndex = 49086u;
#pragma pack(push, 1)
class HipplenBuilderTestLineController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* TestTitleText; // 0x18
    ::UnityEngine::UI::HorizontalLayoutGroup* TestItemLayout; // 0x20
    ::UnityEngine::GameObject* TestItemPrefab; // 0x28
    ::System::Boolean isPinned; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Color YetColor; // 0x34
    ::UnityEngine::Color PassColor; // 0x44
    ::UnityEngine::Color LockedColor; // 0x54
    ::UnityEngine::Color FailedColor; // 0x64
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178DA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTLINECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTLINECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x178D8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::String* a1, ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTLINECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::HipplenBuilderTestModule__DJIICLIILAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTLINECONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPin { static constexpr ::std::uintptr_t rva = 0x178D9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPin"; using Fn = Fn_OnPin; };
    ::System::Void OnPin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTLINECONTROLLER_ONPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTLINECONTROLLER_ONPIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x178DA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTLINECONTROLLER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTLINECONTROLLER_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACPJOLFKMGF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::HipplenBuilderTestModule__DJIICLIILAM__TestStatus, const ::MethodInfo*);
    struct Hook_ACPJOLFKMGF { static constexpr ::std::uintptr_t rva = 0x178D9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPJOLFKMGF"; using Fn = Fn_ACPJOLFKMGF; };
    ::System::Void ACPJOLFKMGF(::UnityEngine::GameObject* a1, ::HipplenBuilderTestModule__DJIICLIILAM__TestStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTLINECONTROLLER_ACPJOLFKMGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::HipplenBuilderTestModule__DJIICLIILAM__TestStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTLINECONTROLLER_ACPJOLFKMGF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderTestLineController) == 0x78, "HipplenBuilderTestLineController size mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, TestTitleText) == 0x18, "HipplenBuilderTestLineController.TestTitleText offset mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, TestItemLayout) == 0x20, "HipplenBuilderTestLineController.TestItemLayout offset mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, TestItemPrefab) == 0x28, "HipplenBuilderTestLineController.TestItemPrefab offset mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, isPinned) == 0x30, "HipplenBuilderTestLineController.isPinned offset mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, YetColor) == 0x34, "HipplenBuilderTestLineController.YetColor offset mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, PassColor) == 0x44, "HipplenBuilderTestLineController.PassColor offset mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, LockedColor) == 0x54, "HipplenBuilderTestLineController.LockedColor offset mismatch");
static_assert(offsetof(HipplenBuilderTestLineController, FailedColor) == 0x64, "HipplenBuilderTestLineController.FailedColor offset mismatch");
UNITYSDK_DIAG_POP
