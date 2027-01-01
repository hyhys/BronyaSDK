#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HKHAKEGOLDK_CTOR_OFFSET UNITYSDK_OFFSET(0x17815880)
#define HKHAKEGOLDK_CGEPGFHCEDD_OFFSET UNITYSDK_OFFSET(0x178151F0)
#define HKHAKEGOLDK_CBFCHPGOLLI_OFFSET UNITYSDK_OFFSET(0x17815350)
#define HKHAKEGOLDK_CLCBKHJJPDL_OFFSET UNITYSDK_OFFSET(0x178155D0)

namespace offsets {
struct HKHAKEGOLDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78157u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17815880u;
    static constexpr ::std::uintptr_t kRva_CGEPGFHCEDD = 0x178151F0u;
    static constexpr int kSlot_CGEPGFHCEDD = 4;
    static constexpr ::std::uintptr_t kRva_CBFCHPGOLLI = 0x17815350u;
    static constexpr int kSlot_CBFCHPGOLLI = 5;
    static constexpr ::std::uintptr_t kRva_CLCBKHJJPDL = 0x178155D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKHAKEGOLDK_TypeDefinitionIndex = 78157u;
#pragma pack(push, 1)
class HKHAKEGOLDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17815880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHAKEGOLDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHAKEGOLDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEPGFHCEDD = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo*, ::System::Single, const ::MethodInfo*);
    struct Hook_CGEPGFHCEDD { static constexpr ::std::uintptr_t rva = 0x178151F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CGEPGFHCEDD"; using Fn = Fn_CGEPGFHCEDD; };
    ::UnityEngine::Vector2 CGEPGFHCEDD(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHAKEGOLDK_CGEPGFHCEDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHAKEGOLDK_CGEPGFHCEDD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_CGEPGFHCEDD(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::RPG::Client::SequentialPanelContainer::SequentialPanelAnchorInfo* a4, ::System::Single a5) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_CBFCHPGOLLI = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::RPG::Client::SequentialPanelContainer::EdgeDirection, ::RPG::Client::SequentialPanelContainer::EdgeDirection, ::System::Single, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CBFCHPGOLLI { static constexpr ::std::uintptr_t rva = 0x17815350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBFCHPGOLLI"; using Fn = Fn_CBFCHPGOLLI; };
    ::UnityEngine::Vector2 CBFCHPGOLLI(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::RPG::Client::SequentialPanelContainer::EdgeDirection a4, ::RPG::Client::SequentialPanelContainer::EdgeDirection a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::Vector2 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHAKEGOLDK_CBFCHPGOLLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::UnityEngine::RectTransform*, ::RPG::Client::SequentialPanelContainer::EdgeDirection, ::RPG::Client::SequentialPanelContainer::EdgeDirection, ::System::Single, ::System::Single, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHAKEGOLDK_CBFCHPGOLLI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_CBFCHPGOLLI(::UnityEngine::RectTransform* a1, ::UnityEngine::RectTransform* a2, ::UnityEngine::RectTransform* a3, ::RPG::Client::SequentialPanelContainer::EdgeDirection a4, ::RPG::Client::SequentialPanelContainer::EdgeDirection a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::Vector2 a8) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_CLCBKHJJPDL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::SequentialPanelContainer::EdgeDirection, const ::MethodInfo*);
    struct Hook_CLCBKHJJPDL { static constexpr ::std::uintptr_t rva = 0x178155D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLCBKHJJPDL"; using Fn = Fn_CLCBKHJJPDL; };
    ::UnityEngine::Vector3 CLCBKHJJPDL(::UnityEngine::RectTransform* a1, ::RPG::Client::SequentialPanelContainer::EdgeDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHAKEGOLDK_CLCBKHJJPDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, ::RPG::Client::SequentialPanelContainer::EdgeDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHAKEGOLDK_CLCBKHJJPDL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKHAKEGOLDK) == 0x10, "HKHAKEGOLDK size mismatch");
UNITYSDK_DIAG_POP
