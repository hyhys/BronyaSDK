#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AMEJOLGMDJC_KJPBMOPALOM_OFFSET UNITYSDK_OFFSET(0x170965F0)
#define AMEJOLGMDJC_KJPBMOPALOM_OFFSET_2 UNITYSDK_OFFSET(0x17096850)
#define AMEJOLGMDJC_ICNHJNJFNBN_OFFSET UNITYSDK_OFFSET(0x17096AF0)
#define AMEJOLGMDJC_DAHOKFNGLCO_OFFSET UNITYSDK_OFFSET(0x17096BF0)

namespace offsets {
struct AMEJOLGMDJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KJPBMOPALOM = 0x170965F0u;
    static constexpr ::std::uintptr_t kRva_KJPBMOPALOM_2 = 0x17096850u;
    static constexpr ::std::uintptr_t kRva_ICNHJNJFNBN = 0x17096AF0u;
    static constexpr ::std::uintptr_t kRva_DAHOKFNGLCO = 0x17096BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMEJOLGMDJC_TypeDefinitionIndex = 64761u;
#pragma pack(push, 1)
class AMEJOLGMDJC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KJPBMOPALOM = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_KJPBMOPALOM { static constexpr ::std::uintptr_t rva = 0x170965F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPBMOPALOM"; using Fn = Fn_KJPBMOPALOM; };
    static ::System::Boolean KJPBMOPALOM(::UnityEngine::Ray a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEJOLGMDJC_KJPBMOPALOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEJOLGMDJC_KJPBMOPALOM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KJPBMOPALOM_2 = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, const ::MethodInfo*);
    struct Hook_KJPBMOPALOM_2 { static constexpr ::std::uintptr_t rva = 0x17096850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPBMOPALOM"; using Fn = Fn_KJPBMOPALOM_2; };
    static ::System::Boolean KJPBMOPALOM_2(::UnityEngine::Ray a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEJOLGMDJC_KJPBMOPALOM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEJOLGMDJC_KJPBMOPALOM_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ICNHJNJFNBN = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ICNHJNJFNBN { static constexpr ::std::uintptr_t rva = 0x17096AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNHJNJFNBN"; using Fn = Fn_ICNHJNJFNBN; };
    static ::UnityEngine::Vector2 ICNHJNJFNBN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEJOLGMDJC_ICNHJNJFNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEJOLGMDJC_ICNHJNJFNBN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DAHOKFNGLCO = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DAHOKFNGLCO { static constexpr ::std::uintptr_t rva = 0x17096BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAHOKFNGLCO"; using Fn = Fn_DAHOKFNGLCO; };
    static ::UnityEngine::Vector3 DAHOKFNGLCO(::UnityEngine::Vector2 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMEJOLGMDJC_DAHOKFNGLCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMEJOLGMDJC_DAHOKFNGLCO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMEJOLGMDJC) == 0x10, "AMEJOLGMDJC size mismatch");
UNITYSDK_DIAG_POP
