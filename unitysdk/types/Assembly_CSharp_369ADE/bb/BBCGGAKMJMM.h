#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define BBCGGAKMJMM_CTOR_OFFSET UNITYSDK_OFFSET(0x17964F00)
#define BBCGGAKMJMM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17964F10)

namespace offsets {
struct BBCGGAKMJMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77453u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17964F00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17964F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBCGGAKMJMM_TypeDefinitionIndex = 77453u;
#pragma pack(push, 1)
class BBCGGAKMJMM : public ::System::Attribute {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17964F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBCGGAKMJMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBCGGAKMJMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17964F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBCGGAKMJMM_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBCGGAKMJMM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBCGGAKMJMM) == 0x18, "BBCGGAKMJMM size mismatch");
static_assert(offsetof(BBCGGAKMJMM, m_Name_k_u_BackingField) == 0x10, "BBCGGAKMJMM.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
