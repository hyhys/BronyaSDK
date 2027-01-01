#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define NNOBKIHIEHP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7EA30)
#define NNOBKIHIEHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCD7EAD0)
#define NNOBKIHIEHP_GET_SHARECODE_OFFSET UNITYSDK_OFFSET(0xCD7EB80)

namespace offsets {
struct NNOBKIHIEHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70652u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShareCode_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7EA30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCD7EAD0u;
    static constexpr ::std::uintptr_t kRva_get_ShareCode = 0xCD7EB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOBKIHIEHP_TypeDefinitionIndex = 70652u;
#pragma pack(push, 1)
class NNOBKIHIEHP : public ::System::Exception {
public:
    ::System::String* m_ShareCode_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBKIHIEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBKIHIEHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCD7EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBKIHIEHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBKIHIEHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ShareCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareCode { static constexpr ::std::uintptr_t rva = 0xCD7EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareCode"; using Fn = Fn_get_ShareCode; };
    ::System::String* get_ShareCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBKIHIEHP_GET_SHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBKIHIEHP_GET_SHARECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOBKIHIEHP) == 0x90, "NNOBKIHIEHP size mismatch");
static_assert(offsetof(NNOBKIHIEHP, m_ShareCode_k_u_BackingField) == 0x88, "NNOBKIHIEHP.m_ShareCode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
