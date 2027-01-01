#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_CANAKGGKBAH_OFFSET UNITYSDK_OFFSET(0xF886850)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_EMDGGCLHAIL_OFFSET UNITYSDK_OFFSET(0xF886740)
#define RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_OOPPBAGEKAF_OFFSET UNITYSDK_OFFSET(0xF886940)

namespace RPG::Client {
namespace offsets {
struct UIPageTurnBehavior__KJHOOJCKGPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74249u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CANAKGGKBAH = 0xF886850u;
    static constexpr ::std::uintptr_t kRva_EMDGGCLHAIL = 0xF886740u;
    static constexpr ::std::uintptr_t kRva_OOPPBAGEKAF = 0xF886940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPageTurnBehavior__KJHOOJCKGPP_TypeDefinitionIndex = 74249u;
#pragma pack(push, 1)
class UIPageTurnBehavior__KJHOOJCKGPP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CANAKGGKBAH = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CANAKGGKBAH { static constexpr ::std::uintptr_t rva = 0xF886850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CANAKGGKBAH"; using Fn = Fn_CANAKGGKBAH; };
    static ::System::Void CANAKGGKBAH(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_CANAKGGKBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_CANAKGGKBAH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMDGGCLHAIL = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EMDGGCLHAIL { static constexpr ::std::uintptr_t rva = 0xF886740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMDGGCLHAIL"; using Fn = Fn_EMDGGCLHAIL; };
    static ::System::Void EMDGGCLHAIL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_EMDGGCLHAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_EMDGGCLHAIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OOPPBAGEKAF = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OOPPBAGEKAF { static constexpr ::std::uintptr_t rva = 0xF886940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOPPBAGEKAF"; using Fn = Fn_OOPPBAGEKAF; };
    static ::System::Void OOPPBAGEKAF(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_OOPPBAGEKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPAGETURNBEHAVIOR_KJHOOJCKGPP_OOPPBAGEKAF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPageTurnBehavior__KJHOOJCKGPP) == 0x10, "UIPageTurnBehavior__KJHOOJCKGPP size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
