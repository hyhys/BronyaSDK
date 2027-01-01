#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xD5AD7A0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleReadyHintDialogWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5AD7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleReadyHintDialogWindow_TypeDefinitionIndex = 88319u;
#pragma pack(push, 1)
class BangbooBattleReadyHintDialogWindow : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5AD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::COIGCAIHDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEREADYHINTDIALOGWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::ActivityBangboo::View
