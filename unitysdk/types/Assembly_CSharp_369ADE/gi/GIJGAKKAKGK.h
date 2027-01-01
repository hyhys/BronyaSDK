#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GIJGAKKAKGK_CTOR_OFFSET UNITYSDK_OFFSET(0x174D2030)
#define GIJGAKKAKGK_FBEFKEMJHGG_OFFSET UNITYSDK_OFFSET(0x174D1CB0)

namespace offsets {
struct GIJGAKKAKGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174D2030u;
    static constexpr ::std::uintptr_t kRva_FBEFKEMJHGG = 0x174D1CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIJGAKKAKGK_TypeDefinitionIndex = 77513u;
#pragma pack(push, 1)
class GIJGAKKAKGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174D2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJGAKKAKGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJGAKKAKGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBEFKEMJHGG = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_FBEFKEMJHGG { static constexpr ::std::uintptr_t rva = 0x174D1CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBEFKEMJHGG"; using Fn = Fn_FBEFKEMJHGG; };
    static ::System::Boolean FBEFKEMJHGG(::UnityEngine::Ray a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIJGAKKAKGK_FBEFKEMJHGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIJGAKKAKGK_FBEFKEMJHGG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIJGAKKAKGK) == 0x10, "GIJGAKKAKGK size mismatch");
UNITYSDK_DIAG_POP
