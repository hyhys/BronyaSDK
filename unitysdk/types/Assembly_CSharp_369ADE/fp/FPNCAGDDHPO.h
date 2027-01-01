#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define FPNCAGDDHPO_CTOR_OFFSET UNITYSDK_OFFSET(0x17353150)
#define FPNCAGDDHPO_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0x173531C0)

namespace offsets {
struct FPNCAGDDHPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72506u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Request_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17353150u;
    static constexpr ::std::uintptr_t kRva_get_Request = 0x173531C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPNCAGDDHPO_TypeDefinitionIndex = 72506u;
#pragma pack(push, 1)
class FPNCAGDDHPO : public ::System::Exception {
public:
    ::GHHJNCOAIJF* m_Request_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHHJNCOAIJF*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17353150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHHJNCOAIJF* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCAGDDHPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCAGDDHPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Request = ::GHHJNCOAIJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Request { static constexpr ::std::uintptr_t rva = 0x173531C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Request"; using Fn = Fn_get_Request; };
    ::GHHJNCOAIJF* get_Request(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCAGDDHPO_GET_REQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHHJNCOAIJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCAGDDHPO_GET_REQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPNCAGDDHPO) == 0x90, "FPNCAGDDHPO size mismatch");
static_assert(offsetof(FPNCAGDDHPO, m_Request_k_u_BackingField) == 0x88, "FPNCAGDDHPO.m_Request_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
