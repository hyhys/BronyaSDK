#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KMPPPEBNIBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CAE90)
#define KMPPPEBNIBC_ISPOINTINSIDELOCAL_OFFSET UNITYSDK_OFFSET(0xC4CADE0)

namespace offsets {
struct KMPPPEBNIBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77333u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4CAE90u;
    static constexpr ::std::uintptr_t kRva_IsPointInsideLocal = 0xC4CADE0u;
    static constexpr int kSlot_IsPointInsideLocal = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMPPPEBNIBC_TypeDefinitionIndex = 77333u;
#pragma pack(push, 1)
class KMPPPEBNIBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4CAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPPPEBNIBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPPPEBNIBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPointInsideLocal = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::NCHDFGJBFPN*, const ::MethodInfo*);
    struct Hook_IsPointInsideLocal { static constexpr ::std::uintptr_t rva = 0xC4CADE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPointInsideLocal"; using Fn = Fn_IsPointInsideLocal; };
    ::System::Boolean IsPointInsideLocal(::UnityEngine::Vector3 a1, ::NCHDFGJBFPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMPPPEBNIBC_ISPOINTINSIDELOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::NCHDFGJBFPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMPPPEBNIBC_ISPOINTINSIDELOCAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPointInsideLocal(::UnityEngine::Vector3 a1, ::NCHDFGJBFPN* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
