#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TOAST_POPUPQUEUEHELPER_ISSOFAWINDOW_OFFSET UNITYSDK_OFFSET(0xF713AC0)

namespace RPG::Client::Toast {
namespace offsets {
struct PopupQueueHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83684u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsSofaWindow = 0xF713AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PopupQueueHelper_TypeDefinitionIndex = 83684u;
#pragma pack(push, 1)
class PopupQueueHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsSofaWindow = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsSofaWindow { static constexpr ::std::uintptr_t rva = 0xF713AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSofaWindow"; using Fn = Fn_IsSofaWindow; };
    static ::System::Boolean IsSofaWindow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOAST_POPUPQUEUEHELPER_ISSOFAWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOAST_POPUPQUEUEHELPER_ISSOFAWINDOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PopupQueueHelper) == 0x10, "PopupQueueHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Toast
