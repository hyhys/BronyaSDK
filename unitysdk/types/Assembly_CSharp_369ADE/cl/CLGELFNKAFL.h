#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CLGELFNKAFL_CTOR_OFFSET UNITYSDK_OFFSET(0xED4E620)
#define CLGELFNKAFL_GET_ALIAS_OFFSET UNITYSDK_OFFSET(0xED4E600)
#define CLGELFNKAFL_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xED4E610)

namespace offsets {
struct CLGELFNKAFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Alias_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ComponentType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4E620u;
    static constexpr ::std::uintptr_t kRva_get_Alias = 0xED4E600u;
    static constexpr ::std::uintptr_t kRva_get_ComponentType = 0xED4E610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLGELFNKAFL_TypeDefinitionIndex = 50968u;
#pragma pack(push, 1)
class CLGELFNKAFL : public ::System::Attribute {
public:
    ::System::String* m_Alias_k_u_BackingField; // 0x10
    ::System::Type* m_ComponentType_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGELFNKAFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGELFNKAFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Alias = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Alias { static constexpr ::std::uintptr_t rva = 0xED4E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Alias"; using Fn = Fn_get_Alias; };
    ::System::String* get_Alias(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGELFNKAFL_GET_ALIAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGELFNKAFL_GET_ALIAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComponentType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComponentType { static constexpr ::std::uintptr_t rva = 0xED4E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComponentType"; using Fn = Fn_get_ComponentType; };
    ::System::Type* get_ComponentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGELFNKAFL_GET_COMPONENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGELFNKAFL_GET_COMPONENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLGELFNKAFL) == 0x20, "CLGELFNKAFL size mismatch");
static_assert(offsetof(CLGELFNKAFL, m_Alias_k_u_BackingField) == 0x10, "CLGELFNKAFL.m_Alias_k_u_BackingField offset mismatch");
static_assert(offsetof(CLGELFNKAFL, m_ComponentType_k_u_BackingField) == 0x18, "CLGELFNKAFL.m_ComponentType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
