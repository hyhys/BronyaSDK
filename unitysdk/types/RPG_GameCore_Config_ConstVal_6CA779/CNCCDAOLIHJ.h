#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CNCCDAOLIHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC9DFC0)
#define CNCCDAOLIHJ_GET_CONSTKEYPREFIX_OFFSET UNITYSDK_OFFSET(0x1EC9E010)
#define CNCCDAOLIHJ_GET_FORCEREFLECTIONMAPPER_OFFSET UNITYSDK_OFFSET(0x1EC9E020)

namespace offsets {
struct CNCCDAOLIHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45668u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConstKeyPrefix_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ForceReflectionMapper_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC9DFC0u;
    static constexpr ::std::uintptr_t kRva_get_ConstKeyPrefix = 0x1EC9E010u;
    static constexpr ::std::uintptr_t kRva_get_ForceReflectionMapper = 0x1EC9E020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNCCDAOLIHJ_TypeDefinitionIndex = 45668u;
#pragma pack(push, 1)
class CNCCDAOLIHJ : public ::System::Attribute {
public:
    ::System::String* m_ConstKeyPrefix_k_u_BackingField; // 0x10
    ::System::Boolean m_ForceReflectionMapper_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC9DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCCDAOLIHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCCDAOLIHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ConstKeyPrefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstKeyPrefix { static constexpr ::std::uintptr_t rva = 0x1EC9E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstKeyPrefix"; using Fn = Fn_get_ConstKeyPrefix; };
    ::System::String* get_ConstKeyPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCCDAOLIHJ_GET_CONSTKEYPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCCDAOLIHJ_GET_CONSTKEYPREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceReflectionMapper = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceReflectionMapper { static constexpr ::std::uintptr_t rva = 0x1EC9E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceReflectionMapper"; using Fn = Fn_get_ForceReflectionMapper; };
    ::System::Boolean get_ForceReflectionMapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNCCDAOLIHJ_GET_FORCEREFLECTIONMAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNCCDAOLIHJ_GET_FORCEREFLECTIONMAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNCCDAOLIHJ) == 0x20, "CNCCDAOLIHJ size mismatch");
static_assert(offsetof(CNCCDAOLIHJ, m_ConstKeyPrefix_k_u_BackingField) == 0x10, "CNCCDAOLIHJ.m_ConstKeyPrefix_k_u_BackingField offset mismatch");
static_assert(offsetof(CNCCDAOLIHJ, m_ForceReflectionMapper_k_u_BackingField) == 0x18, "CNCCDAOLIHJ.m_ForceReflectionMapper_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
