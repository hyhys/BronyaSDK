#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHOCADLMHCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C9840)
#define JHOCADLMHCA_EMBHENAIACG_OFFSET UNITYSDK_OFFSET(0xC0C9850)
#define JHOCADLMHCA_GOJGPFJBNBJ_OFFSET UNITYSDK_OFFSET(0xC0C9950)
#define JHOCADLMHCA_IPINNKCAHCF_OFFSET UNITYSDK_OFFSET(0xC0C9A70)
#define JHOCADLMHCA_BLMKJJMHNAB_OFFSET UNITYSDK_OFFSET(0xC0C9B60)
#define JHOCADLMHCA_JPNIGCPKIGO_OFFSET UNITYSDK_OFFSET(0xC0C9C60)
#define JHOCADLMHCA_CGONMPFAKIA_OFFSET UNITYSDK_OFFSET(0xC0C9D70)
#define JHOCADLMHCA_NPAMMCLMLKA_OFFSET UNITYSDK_OFFSET(0xC0C9EB0)
#define JHOCADLMHCA_MGJIKCNIFBN_OFFSET UNITYSDK_OFFSET(0xC0CA010)
#define JHOCADLMHCA_MNGNNPJFCOA_OFFSET UNITYSDK_OFFSET(0xC0CA110)

namespace offsets {
struct JHOCADLMHCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52160u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBIEIMLONCE = 0x10u;
    static constexpr ::std::size_t kField_EOGGNKAHNJF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C9840u;
    static constexpr ::std::uintptr_t kRva_EMBHENAIACG = 0xC0C9850u;
    static constexpr ::std::uintptr_t kRva_GOJGPFJBNBJ = 0xC0C9950u;
    static constexpr ::std::uintptr_t kRva_IPINNKCAHCF = 0xC0C9A70u;
    static constexpr ::std::uintptr_t kRva_BLMKJJMHNAB = 0xC0C9B60u;
    static constexpr ::std::uintptr_t kRva_JPNIGCPKIGO = 0xC0C9C60u;
    static constexpr ::std::uintptr_t kRva_CGONMPFAKIA = 0xC0C9D70u;
    static constexpr ::std::uintptr_t kRva_NPAMMCLMLKA = 0xC0C9EB0u;
    static constexpr ::std::uintptr_t kRva_MGJIKCNIFBN = 0xC0CA010u;
    static constexpr ::std::uintptr_t kRva_MNGNNPJFCOA = 0xC0CA110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHOCADLMHCA_TypeDefinitionIndex = 52160u;
#pragma pack(push, 1)
class JHOCADLMHCA : public ::Il2CppObject {
public:
    using u_u_c = ::JHOCADLMHCA__u_u_c;
    using m_GetDocumentRaw_d_u_7 = ::JHOCADLMHCA__m_GetDocumentRaw_d_u_7;
    using m_GetDocumentTexts_d_u_6 = ::JHOCADLMHCA__m_GetDocumentTexts_d_u_6;
    using m_GetSheetValues_d_u_4 = ::JHOCADLMHCA__m_GetSheetValues_d_u_4;
    using m_GetSheetValuesRaw_d_u_5 = ::JHOCADLMHCA__m_GetSheetValuesRaw_d_u_5;
    using m_GetSheetValuesV2_d_u_8 = ::JHOCADLMHCA__m_GetSheetValuesV2_d_u_8;
    using m_GetSheetValuesV2Raw_d_u_9 = ::JHOCADLMHCA__m_GetSheetValuesV2Raw_d_u_9;
    using m_ListSheets_d_u_11 = ::JHOCADLMHCA__m_ListSheets_d_u_11;
    using m_UpdateSheet_d_u_10 = ::JHOCADLMHCA__m_UpdateSheet_d_u_10;
    using u_u_GetAccessToken_d_u_12 = ::JHOCADLMHCA__u_u_GetAccessToken_d_u_12;
    ::System::String* LBIEIMLONCE; // 0x10
    ::System::String* EOGGNKAHNJF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMBHENAIACG = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EMBHENAIACG { static constexpr ::std::uintptr_t rva = 0xC0C9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBHENAIACG"; using Fn = Fn_EMBHENAIACG; };
    ::Il2CppObject* EMBHENAIACG(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_EMBHENAIACG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_EMBHENAIACG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOJGPFJBNBJ = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GOJGPFJBNBJ { static constexpr ::std::uintptr_t rva = 0xC0C9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOJGPFJBNBJ"; using Fn = Fn_GOJGPFJBNBJ; };
    ::Il2CppObject* GOJGPFJBNBJ(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_GOJGPFJBNBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_GOJGPFJBNBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPINNKCAHCF = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IPINNKCAHCF { static constexpr ::std::uintptr_t rva = 0xC0C9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPINNKCAHCF"; using Fn = Fn_IPINNKCAHCF; };
    ::Il2CppObject* IPINNKCAHCF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_IPINNKCAHCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_IPINNKCAHCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLMKJJMHNAB = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BLMKJJMHNAB { static constexpr ::std::uintptr_t rva = 0xC0C9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLMKJJMHNAB"; using Fn = Fn_BLMKJJMHNAB; };
    ::Il2CppObject* BLMKJJMHNAB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_BLMKJJMHNAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_BLMKJJMHNAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPNIGCPKIGO = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_JPNIGCPKIGO { static constexpr ::std::uintptr_t rva = 0xC0C9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNIGCPKIGO"; using Fn = Fn_JPNIGCPKIGO; };
    ::Il2CppObject* JPNIGCPKIGO(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_JPNIGCPKIGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_JPNIGCPKIGO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CGONMPFAKIA = ::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CGONMPFAKIA { static constexpr ::std::uintptr_t rva = 0xC0C9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGONMPFAKIA"; using Fn = Fn_CGONMPFAKIA; };
    ::Il2CppObject* CGONMPFAKIA(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_CGONMPFAKIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_CGONMPFAKIA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAMMCLMLKA = ::System::Threading::Tasks::Task* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_NPAMMCLMLKA { static constexpr ::std::uintptr_t rva = 0xC0C9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAMMCLMLKA"; using Fn = Fn_NPAMMCLMLKA; };
    ::System::Threading::Tasks::Task* NPAMMCLMLKA(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_NPAMMCLMLKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_NPAMMCLMLKA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MGJIKCNIFBN = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MGJIKCNIFBN { static constexpr ::std::uintptr_t rva = 0xC0CA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJIKCNIFBN"; using Fn = Fn_MGJIKCNIFBN; };
    ::Il2CppObject* MGJIKCNIFBN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_MGJIKCNIFBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_MGJIKCNIFBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNGNNPJFCOA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MNGNNPJFCOA { static constexpr ::std::uintptr_t rva = 0xC0CA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGNNPJFCOA"; using Fn = Fn_MNGNNPJFCOA; };
    ::Il2CppObject* MNGNNPJFCOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHOCADLMHCA_MNGNNPJFCOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHOCADLMHCA_MNGNNPJFCOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHOCADLMHCA) == 0x20, "JHOCADLMHCA size mismatch");
static_assert(offsetof(JHOCADLMHCA, LBIEIMLONCE) == 0x10, "JHOCADLMHCA.LBIEIMLONCE offset mismatch");
static_assert(offsetof(JHOCADLMHCA, EOGGNKAHNJF) == 0x18, "JHOCADLMHCA.EOGGNKAHNJF offset mismatch");
UNITYSDK_DIAG_POP
