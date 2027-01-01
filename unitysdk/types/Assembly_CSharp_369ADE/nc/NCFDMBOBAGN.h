#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCFDMBOBAGN_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7CA20)
#define NCFDMBOBAGN_ACMPHJJOOHE_OFFSET UNITYSDK_OFFSET(0xCB7C1E0)
#define NCFDMBOBAGN_ACMPHJJOOHE_OFFSET_2 UNITYSDK_OFFSET(0xCB7C550)
#define NCFDMBOBAGN_PKJLGKGIAGN_OFFSET UNITYSDK_OFFSET(0xCB7C380)
#define NCFDMBOBAGN_NHKEFNDNGPE_OFFSET UNITYSDK_OFFSET(0xCB7C6E0)
#define NCFDMBOBAGN_JEBBIJBOFCL_OFFSET UNITYSDK_OFFSET(0xCB7C8C0)

namespace offsets {
struct NCFDMBOBAGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68274u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHHACMNMMAN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7CA20u;
    static constexpr ::std::uintptr_t kRva_ACMPHJJOOHE = 0xCB7C1E0u;
    static constexpr ::std::uintptr_t kRva_ACMPHJJOOHE_2 = 0xCB7C550u;
    static constexpr ::std::uintptr_t kRva_PKJLGKGIAGN = 0xCB7C380u;
    static constexpr ::std::uintptr_t kRva_NHKEFNDNGPE = 0xCB7C6E0u;
    static constexpr ::std::uintptr_t kRva_JEBBIJBOFCL = 0xCB7C8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCFDMBOBAGN_TypeDefinitionIndex = 68274u;
#pragma pack(push, 1)
class NCFDMBOBAGN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::NCFDMBOBAGN__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* OHHACMNMMAN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMPHJJOOHE = ::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*);
    struct Hook_ACMPHJJOOHE { static constexpr ::std::uintptr_t rva = 0xCB7C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMPHJJOOHE"; using Fn = Fn_ACMPHJJOOHE; };
    ::System::String* ACMPHJJOOHE(::Il2CppList<::FMKEJLGKEMH*>* a1, ::RPG::Client::GridFightRichTextNodeCompiler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_ACMPHJJOOHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::RPG::Client::GridFightRichTextNodeCompiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_ACMPHJJOOHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACMPHJJOOHE_2 = ::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACMPHJJOOHE_2 { static constexpr ::std::uintptr_t rva = 0xCB7C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMPHJJOOHE"; using Fn = Fn_ACMPHJJOOHE_2; };
    ::System::String* ACMPHJJOOHE_2(::Il2CppList<::FMKEJLGKEMH*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_ACMPHJJOOHE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_ACMPHJJOOHE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKJLGKGIAGN = ::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_PKJLGKGIAGN { static constexpr ::std::uintptr_t rva = 0xCB7C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKJLGKGIAGN"; using Fn = Fn_PKJLGKGIAGN; };
    ::System::String* PKJLGKGIAGN(::Il2CppList<::FMKEJLGKEMH*>* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_PKJLGKGIAGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppList<::FMKEJLGKEMH*>*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_PKJLGKGIAGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHKEFNDNGPE = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_NHKEFNDNGPE { static constexpr ::std::uintptr_t rva = 0xCB7C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKEFNDNGPE"; using Fn = Fn_NHKEFNDNGPE; };
    ::System::String* NHKEFNDNGPE(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_NHKEFNDNGPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_NHKEFNDNGPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEBBIJBOFCL = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_JEBBIJBOFCL { static constexpr ::std::uintptr_t rva = 0xCB7C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBBIJBOFCL"; using Fn = Fn_JEBBIJBOFCL; };
    ::System::String* JEBBIJBOFCL(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCFDMBOBAGN_JEBBIJBOFCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCFDMBOBAGN_JEBBIJBOFCL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCFDMBOBAGN) == 0x18, "NCFDMBOBAGN size mismatch");
static_assert(offsetof(NCFDMBOBAGN, OHHACMNMMAN) == 0x10, "NCFDMBOBAGN.OHHACMNMMAN offset mismatch");
UNITYSDK_DIAG_POP
