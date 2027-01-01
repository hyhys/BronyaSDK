#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define GENHFDKDIBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1746A3E0)
#define GENHFDKDIBH_GET_TAG_OFFSET UNITYSDK_OFFSET(0x17469880)
#define GENHFDKDIBH_EKECLMPNGEB_OFFSET UNITYSDK_OFFSET(0x174698F0)
#define GENHFDKDIBH_COMPILE_OFFSET UNITYSDK_OFFSET(0x17469A50)
#define GENHFDKDIBH_ANKKKLIADKM_OFFSET UNITYSDK_OFFSET(0x1746A150)
#define GENHFDKDIBH_HMJMBJFANOF_OFFSET UNITYSDK_OFFSET(0x1746A350)
#define GENHFDKDIBH_LIAJFKOBEKF_OFFSET UNITYSDK_OFFSET(0x17469F60)

namespace offsets {
struct GENHFDKDIBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68248u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1746A3E0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x17469880u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_EKECLMPNGEB = 0x174698F0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0x17469A50u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_ANKKKLIADKM = 0x1746A150u;
    static constexpr ::std::uintptr_t kRva_HMJMBJFANOF = 0x1746A350u;
    static constexpr ::std::uintptr_t kRva_LIAJFKOBEKF = 0x17469F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GENHFDKDIBH_TypeDefinitionIndex = 68248u;
#pragma pack(push, 1)
class GENHFDKDIBH : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c = ::GENHFDKDIBH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1746A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENHFDKDIBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENHFDKDIBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x17469880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENHFDKDIBH_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENHFDKDIBH_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EKECLMPNGEB = ::KGKCFDPJLBC* (*)(void*, const ::MethodInfo*);
    struct Hook_EKECLMPNGEB { static constexpr ::std::uintptr_t rva = 0x174698F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKECLMPNGEB"; using Fn = Fn_EKECLMPNGEB; };
    ::KGKCFDPJLBC* EKECLMPNGEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENHFDKDIBH_EKECLMPNGEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGKCFDPJLBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENHFDKDIBH_EKECLMPNGEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x17469A50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENHFDKDIBH_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENHFDKDIBH_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ANKKKLIADKM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ANKKKLIADKM { static constexpr ::std::uintptr_t rva = 0x1746A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKKKLIADKM"; using Fn = Fn_ANKKKLIADKM; };
    ::System::String* ANKKKLIADKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENHFDKDIBH_ANKKKLIADKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENHFDKDIBH_ANKKKLIADKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMJMBJFANOF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HMJMBJFANOF { static constexpr ::std::uintptr_t rva = 0x1746A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJMBJFANOF"; using Fn = Fn_HMJMBJFANOF; };
    ::System::String* HMJMBJFANOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENHFDKDIBH_HMJMBJFANOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENHFDKDIBH_HMJMBJFANOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIAJFKOBEKF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LIAJFKOBEKF { static constexpr ::std::uintptr_t rva = 0x17469F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIAJFKOBEKF"; using Fn = Fn_LIAJFKOBEKF; };
    ::System::Boolean LIAJFKOBEKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENHFDKDIBH_LIAJFKOBEKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENHFDKDIBH_LIAJFKOBEKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GENHFDKDIBH) == 0x10, "GENHFDKDIBH size mismatch");
UNITYSDK_DIAG_POP
