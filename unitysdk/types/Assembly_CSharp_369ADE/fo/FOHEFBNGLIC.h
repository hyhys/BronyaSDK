#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define FOHEFBNGLIC_CTOR_OFFSET UNITYSDK_OFFSET(0x17316710)
#define FOHEFBNGLIC_GET_URL_OFFSET UNITYSDK_OFFSET(0x173166D0)
#define FOHEFBNGLIC_SET_URL_OFFSET UNITYSDK_OFFSET(0x173166E0)
#define FOHEFBNGLIC_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x173166F0)
#define FOHEFBNGLIC_SET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x17316700)

namespace offsets {
struct FOHEFBNGLIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49652u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__url_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__isDirty_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17316710u;
    static constexpr ::std::uintptr_t kRva_get_url = 0x173166D0u;
    static constexpr ::std::uintptr_t kRva_set_url = 0x173166E0u;
    static constexpr ::std::uintptr_t kRva_get_isDirty = 0x173166F0u;
    static constexpr ::std::uintptr_t kRva_set_isDirty = 0x17316700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHEFBNGLIC_TypeDefinitionIndex = 49652u;
#pragma pack(push, 1)
class FOHEFBNGLIC : public ::UnityEngine::PropertyAttribute {
public:
    ::System::String* _url_k_u_BackingField; // 0x10
    ::System::Boolean _isDirty_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17316710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHEFBNGLIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHEFBNGLIC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_url = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_url { static constexpr ::std::uintptr_t rva = 0x173166D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_url"; using Fn = Fn_get_url; };
    ::System::String* get_url(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHEFBNGLIC_GET_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHEFBNGLIC_GET_URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_url = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_url { static constexpr ::std::uintptr_t rva = 0x173166E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_url"; using Fn = Fn_set_url; };
    ::System::Void set_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHEFBNGLIC_SET_URL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHEFBNGLIC_SET_URL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDirty { static constexpr ::std::uintptr_t rva = 0x173166F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDirty"; using Fn = Fn_get_isDirty; };
    ::System::Boolean get_isDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHEFBNGLIC_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHEFBNGLIC_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isDirty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isDirty { static constexpr ::std::uintptr_t rva = 0x17316700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isDirty"; using Fn = Fn_set_isDirty; };
    ::System::Void set_isDirty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHEFBNGLIC_SET_ISDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHEFBNGLIC_SET_ISDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOHEFBNGLIC) == 0x20, "FOHEFBNGLIC size mismatch");
static_assert(offsetof(FOHEFBNGLIC, _url_k_u_BackingField) == 0x10, "FOHEFBNGLIC._url_k_u_BackingField offset mismatch");
static_assert(offsetof(FOHEFBNGLIC, _isDirty_k_u_BackingField) == 0x18, "FOHEFBNGLIC._isDirty_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
