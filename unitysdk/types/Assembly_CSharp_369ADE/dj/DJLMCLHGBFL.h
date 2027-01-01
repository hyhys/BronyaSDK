#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPNCAGDDHPO.h"

#define DJLMCLHGBFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1102C910)
#define DJLMCLHGBFL_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x1102CA50)

namespace offsets {
struct DJLMCLHGBFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72508u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatusCode_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102C910u;
    static constexpr ::std::uintptr_t kRva_get_StatusCode = 0x1102CA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJLMCLHGBFL_TypeDefinitionIndex = 72508u;
#pragma pack(push, 1)
class DJLMCLHGBFL : public ::FPNCAGDDHPO {
public:
    ::System::Int64 m_StatusCode_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHHJNCOAIJF*, ::System::Int64, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHHJNCOAIJF* a1, ::System::Int64 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLMCLHGBFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, ::System::Int64, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLMCLHGBFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_StatusCode = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusCode { static constexpr ::std::uintptr_t rva = 0x1102CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusCode"; using Fn = Fn_get_StatusCode; };
    ::System::Int64 get_StatusCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLMCLHGBFL_GET_STATUSCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLMCLHGBFL_GET_STATUSCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJLMCLHGBFL) == 0x98, "DJLMCLHGBFL size mismatch");
static_assert(offsetof(DJLMCLHGBFL, m_StatusCode_k_u_BackingField) == 0x90, "DJLMCLHGBFL.m_StatusCode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
