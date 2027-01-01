#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define JDMCHDDALJL_CTOR_OFFSET UNITYSDK_OFFSET(0xBFFFD10)
#define JDMCHDDALJL_INTERP_OFFSET UNITYSDK_OFFSET(0xBFFFD80)

namespace offsets {
struct JDMCHDDALJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFFFD10u;
    static constexpr ::std::uintptr_t kRva_Interp = 0xBFFFD80u;
    static constexpr int kSlot_Interp = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDMCHDDALJL_TypeDefinitionIndex = 77394u;
#pragma pack(push, 1)
class JDMCHDDALJL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFFFD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMCHDDALJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMCHDDALJL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Interp = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_Interp { static constexpr ::std::uintptr_t rva = 0xBFFFD80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Interp"; using Fn = Fn_Interp; };
    ::System::Void Interp(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDMCHDDALJL_INTERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDMCHDDALJL_INTERP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Interp(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
