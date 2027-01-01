#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPNCAGDDHPO.h"

#define BKMPIPPINIG_CTOR_OFFSET UNITYSDK_OFFSET(0xCACA530)
#define BKMPIPPINIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCACA690)
#define BKMPIPPINIG_GET_PLATFORMRSP_OFFSET UNITYSDK_OFFSET(0xCACA9C0)
#define BKMPIPPINIG_NEFFGHJDILF_OFFSET UNITYSDK_OFFSET(0xCACA9D0)
#define BKMPIPPINIG_AKBKDBEAPJJ_OFFSET UNITYSDK_OFFSET(0xCACA9F0)
#define BKMPIPPINIG_GET_TRACEID_OFFSET UNITYSDK_OFFSET(0xCACAA10)

namespace offsets {
struct BKMPIPPINIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61727u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlatformRsp_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_TraceID_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACA530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCACA690u;
    static constexpr ::std::uintptr_t kRva_get_PlatformRsp = 0xCACA9C0u;
    static constexpr ::std::uintptr_t kRva_NEFFGHJDILF = 0xCACA9D0u;
    static constexpr ::std::uintptr_t kRva_AKBKDBEAPJJ = 0xCACA9F0u;
    static constexpr ::std::uintptr_t kRva_get_TraceID = 0xCACAA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKMPIPPINIG_TypeDefinitionIndex = 61727u;
#pragma pack(push, 1)
class BKMPIPPINIG : public ::FPNCAGDDHPO {
public:
    ::HKNBPHAJEJF* m_PlatformRsp_k_u_BackingField; // 0x90
    ::System::String* m_TraceID_k_u_BackingField; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHHJNCOAIJF*, ::HKNBPHAJEJF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHHJNCOAIJF* a1, ::HKNBPHAJEJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPIPPINIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, ::HKNBPHAJEJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPIPPINIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GHHJNCOAIJF*, ::HKNBPHAJEJF*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCACA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GHHJNCOAIJF* a1, ::HKNBPHAJEJF* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPIPPINIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, ::HKNBPHAJEJF*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPIPPINIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PlatformRsp = ::HKNBPHAJEJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformRsp { static constexpr ::std::uintptr_t rva = 0xCACA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformRsp"; using Fn = Fn_get_PlatformRsp; };
    ::HKNBPHAJEJF* get_PlatformRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPIPPINIG_GET_PLATFORMRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKNBPHAJEJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPIPPINIG_GET_PLATFORMRSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEFFGHJDILF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NEFFGHJDILF { static constexpr ::std::uintptr_t rva = 0xCACA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFFGHJDILF"; using Fn = Fn_NEFFGHJDILF; };
    ::System::Int32 NEFFGHJDILF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPIPPINIG_NEFFGHJDILF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPIPPINIG_NEFFGHJDILF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBKDBEAPJJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AKBKDBEAPJJ { static constexpr ::std::uintptr_t rva = 0xCACA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBKDBEAPJJ"; using Fn = Fn_AKBKDBEAPJJ; };
    ::System::String* AKBKDBEAPJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPIPPINIG_AKBKDBEAPJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPIPPINIG_AKBKDBEAPJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraceID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceID { static constexpr ::std::uintptr_t rva = 0xCACAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceID"; using Fn = Fn_get_TraceID; };
    ::System::String* get_TraceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMPIPPINIG_GET_TRACEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMPIPPINIG_GET_TRACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKMPIPPINIG) == 0xA0, "BKMPIPPINIG size mismatch");
static_assert(offsetof(BKMPIPPINIG, m_PlatformRsp_k_u_BackingField) == 0x90, "BKMPIPPINIG.m_PlatformRsp_k_u_BackingField offset mismatch");
static_assert(offsetof(BKMPIPPINIG, m_TraceID_k_u_BackingField) == 0x98, "BKMPIPPINIG.m_TraceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
