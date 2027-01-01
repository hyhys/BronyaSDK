#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define JKKPKNKKFBI_CTOR_OFFSET UNITYSDK_OFFSET(0xC134B30)
#define JKKPKNKKFBI_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0xC134780)
#define JKKPKNKKFBI_OOGBIKEGJPH_OFFSET UNITYSDK_OFFSET(0xC134980)
#define JKKPKNKKFBI_OKJFHINKGOM_OFFSET UNITYSDK_OFFSET(0xC1347E0)

namespace offsets {
struct JKKPKNKKFBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC134B30u;
    static constexpr ::std::uintptr_t kRva_OnGraphStop = 0xC134780u;
    static constexpr int kSlot_OnGraphStop = 14;
    static constexpr ::std::uintptr_t kRva_OOGBIKEGJPH = 0xC134980u;
    static constexpr ::std::uintptr_t kRva_OKJFHINKGOM = 0xC1347E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKKPKNKKFBI_TypeDefinitionIndex = 50698u;
#pragma pack(push, 1)
class JKKPKNKKFBI : public ::UnityEngine::Playables::PlayableBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC134B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKPKNKKFBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKPKNKKFBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGraphStop = ::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*);
    struct Hook_OnGraphStop { static constexpr ::std::uintptr_t rva = 0xC134780u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnGraphStop"; using Fn = Fn_OnGraphStop; };
    ::System::Void OnGraphStop(::UnityEngine::Playables::Playable a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKPKNKKFBI_ONGRAPHSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::Playable, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKPKNKKFBI_ONGRAPHSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnGraphStop(::UnityEngine::Playables::Playable a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_OOGBIKEGJPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOGBIKEGJPH { static constexpr ::std::uintptr_t rva = 0xC134980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGBIKEGJPH"; using Fn = Fn_OOGBIKEGJPH; };
    ::System::Void OOGBIKEGJPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKPKNKKFBI_OOGBIKEGJPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKPKNKKFBI_OOGBIKEGJPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKJFHINKGOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKJFHINKGOM { static constexpr ::std::uintptr_t rva = 0xC1347E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKJFHINKGOM"; using Fn = Fn_OKJFHINKGOM; };
    ::System::Void OKJFHINKGOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKKPKNKKFBI_OKJFHINKGOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKKPKNKKFBI_OKJFHINKGOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKKPKNKKFBI) == 0x10, "JKKPKNKKFBI size mismatch");
UNITYSDK_DIAG_POP
