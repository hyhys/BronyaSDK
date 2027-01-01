#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_TOASTPAGEBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3FA30)
#define RPGTOOLS_TIMELINE_TOASTPAGEBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFE3F9C0)

namespace RPGTools::Timeline {
namespace offsets {
struct ToastPageBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50314u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3FA30u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFE3F9C0u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastPageBehaviour_TypeDefinitionIndex = 50314u;
#pragma pack(push, 1)
class ToastPageBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPG::GameCore::ToastPage* config; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TOASTPAGEBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TOASTPAGEBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFE3F9C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TOASTPAGEBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TOASTPAGEBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastPageBehaviour) == 0x28, "ToastPageBehaviour size mismatch");
static_assert(offsetof(ToastPageBehaviour, config) == 0x20, "ToastPageBehaviour.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
