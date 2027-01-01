#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define EPAHPKDIBCG_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB6410)
#define EPAHPKDIBCG_GET_REASON_OFFSET UNITYSDK_OFFSET(0x16FB6400)

namespace offsets {
struct EPAHPKDIBCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72565u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB6410u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0x16FB6400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPAHPKDIBCG_TypeDefinitionIndex = 72565u;
#pragma pack(push, 1)
class EPAHPKDIBCG : public ::System::Exception {
public:
    ::System::String* m_Reason_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAHPKDIBCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAHPKDIBCG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0x16FB6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::System::String* get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAHPKDIBCG_GET_REASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAHPKDIBCG_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPAHPKDIBCG) == 0x90, "EPAHPKDIBCG size mismatch");
static_assert(offsetof(EPAHPKDIBCG, m_Reason_k_u_BackingField) == 0x88, "EPAHPKDIBCG.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
