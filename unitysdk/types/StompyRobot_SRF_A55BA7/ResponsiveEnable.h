#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/ResponsiveBase.h"

#define SRF_UI_RESPONSIVEENABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2B8B0)
#define SRF_UI_RESPONSIVEENABLE_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F2B630)

namespace SRF::UI {
namespace offsets {
struct ResponsiveEnable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37070u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Entries = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2B8B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F2B630u;
    static constexpr int kSlot_Refresh = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResponsiveEnable_TypeDefinitionIndex = 37070u;
#pragma pack(push, 1)
class ResponsiveEnable : public ::SRF::UI::ResponsiveBase {
public:
    using Modes = ::SRF::UI::ResponsiveEnable__Modes;
    using Entry = ::SRF::UI::ResponsiveEnable__Entry;
    ::Il2CppArray<::SRF::UI::ResponsiveEnable__Entry>* Entries; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEENABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEENABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F2B630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_RESPONSIVEENABLE_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_RESPONSIVEENABLE_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResponsiveEnable) == 0x58, "ResponsiveEnable size mismatch");
static_assert(offsetof(ResponsiveEnable, Entries) == 0x50, "ResponsiveEnable.Entries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
