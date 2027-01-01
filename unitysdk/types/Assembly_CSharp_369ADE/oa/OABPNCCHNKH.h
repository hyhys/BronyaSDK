#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define OABPNCCHNKH_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDC820)
#define OABPNCCHNKH_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCDDC7A0)
#define OABPNCCHNKH_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xCDDC7B0)

namespace offsets {
struct OABPNCCHNKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77391u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENMIPOPKOOL = 0x18u;
    static constexpr ::std::size_t kField_PJKFLONMKED = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDC820u;
    static constexpr ::std::uintptr_t kRva_get_value = 0xCDDC7A0u;
    static constexpr int kSlot_get_value = 10;
    static constexpr ::std::uintptr_t kRva_set_value = 0xCDDC7B0u;
    static constexpr int kSlot_set_value = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OABPNCCHNKH_TypeDefinitionIndex = 77391u;
#pragma pack(push, 1)
class OABPNCCHNKH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::System::Single ENMIPOPKOOL; // 0x18
    ::System::Single PJKFLONMKED; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABPNCCHNKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABPNCCHNKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_value = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0xCDDC7A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::UnityEngine::Vector2 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABPNCCHNKH_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABPNCCHNKH_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_value = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_value { static constexpr ::std::uintptr_t rva = 0xCDDC7B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_value"; using Fn = Fn_set_value; };
    ::System::Void set_value(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OABPNCCHNKH_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OABPNCCHNKH_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_value(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OABPNCCHNKH) == 0x20, "OABPNCCHNKH size mismatch");
static_assert(offsetof(OABPNCCHNKH, ENMIPOPKOOL) == 0x18, "OABPNCCHNKH.ENMIPOPKOOL offset mismatch");
static_assert(offsetof(OABPNCCHNKH, PJKFLONMKED) == 0x1C, "OABPNCCHNKH.PJKFLONMKED offset mismatch");
UNITYSDK_DIAG_POP
