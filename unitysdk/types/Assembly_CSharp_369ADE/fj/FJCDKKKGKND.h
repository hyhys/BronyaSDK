#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define FJCDKKKGKND_CTOR_OFFSET UNITYSDK_OFFSET(0x172112B0)
#define FJCDKKKGKND_GET_SOURCEOBJECT_OFFSET UNITYSDK_OFFSET(0x172110D0)
#define FJCDKKKGKND_SET_SOURCEOBJECT_OFFSET UNITYSDK_OFFSET(0x172110E0)
#define FJCDKKKGKND_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x172110F0)

namespace offsets {
struct FJCDKKKGKND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50748u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEDIEOINCDK = 0x10u;
    static constexpr ::std::size_t kField_m_SourceObject_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172112B0u;
    static constexpr ::std::uintptr_t kRva_get_SourceObject = 0x172110D0u;
    static constexpr ::std::uintptr_t kRva_set_SourceObject = 0x172110E0u;
    static constexpr ::std::uintptr_t kRva_OnGraphStart = 0x172110F0u;
    static constexpr int kSlot_OnGraphStart = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJCDKKKGKND_TypeDefinitionIndex = 50748u;
#pragma pack(push, 1)
class FJCDKKKGKND : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    using ILHAJABAIGE = ::FJCDKKKGKND__ILHAJABAIGE;
    ::Il2CppDictionary<::System::String*, ::FJCDKKKGKND__ILHAJABAIGE>* GEDIEOINCDK; // 0x10
    ::UnityEngine::GameObject* m_SourceObject_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172112B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJCDKKKGKND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJCDKKKGKND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceObject { static constexpr ::std::uintptr_t rva = 0x172110D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceObject"; using Fn = Fn_get_SourceObject; };
    ::UnityEngine::GameObject* get_SourceObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJCDKKKGKND_GET_SOURCEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJCDKKKGKND_GET_SOURCEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_SourceObject { static constexpr ::std::uintptr_t rva = 0x172110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceObject"; using Fn = Fn_set_SourceObject; };
    ::System::Void set_SourceObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJCDKKKGKND_SET_SOURCEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJCDKKKGKND_SET_SOURCEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGraphStart = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStart { static constexpr ::std::uintptr_t rva = 0x172110F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnGraphStart"; using Fn = Fn_OnGraphStart; };
    ::System::Void OnGraphStart(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJCDKKKGKND_ONGRAPHSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJCDKKKGKND_ONGRAPHSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStart(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJCDKKKGKND) == 0x20, "FJCDKKKGKND size mismatch");
static_assert(offsetof(FJCDKKKGKND, GEDIEOINCDK) == 0x10, "FJCDKKKGKND.GEDIEOINCDK offset mismatch");
static_assert(offsetof(FJCDKKKGKND, m_SourceObject_k_u_BackingField) == 0x18, "FJCDKKKGKND.m_SourceObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
