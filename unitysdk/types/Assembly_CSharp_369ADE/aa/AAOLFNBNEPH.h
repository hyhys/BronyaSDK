#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define AAOLFNBNEPH_CTOR_OFFSET UNITYSDK_OFFSET(0xBA86BA0)
#define AAOLFNBNEPH_GET_TAG_OFFSET UNITYSDK_OFFSET(0xBA86040)
#define AAOLFNBNEPH_EKECLMPNGEB_OFFSET UNITYSDK_OFFSET(0xBA860B0)
#define AAOLFNBNEPH_COMPILE_OFFSET UNITYSDK_OFFSET(0xBA86210)
#define AAOLFNBNEPH_ANKKKLIADKM_OFFSET UNITYSDK_OFFSET(0xBA86910)
#define AAOLFNBNEPH_HMJMBJFANOF_OFFSET UNITYSDK_OFFSET(0xBA86B10)
#define AAOLFNBNEPH_LIAJFKOBEKF_OFFSET UNITYSDK_OFFSET(0xBA86720)

namespace offsets {
struct AAOLFNBNEPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA86BA0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xBA86040u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_EKECLMPNGEB = 0xBA860B0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xBA86210u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_ANKKKLIADKM = 0xBA86910u;
    static constexpr ::std::uintptr_t kRva_HMJMBJFANOF = 0xBA86B10u;
    static constexpr ::std::uintptr_t kRva_LIAJFKOBEKF = 0xBA86720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAOLFNBNEPH_TypeDefinitionIndex = 68236u;
#pragma pack(push, 1)
class AAOLFNBNEPH : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c = ::AAOLFNBNEPH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA86BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xBA86040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EKECLMPNGEB = ::IEKCPJDNBBA* (*)(void*, const ::MethodInfo*);
    struct Hook_EKECLMPNGEB { static constexpr ::std::uintptr_t rva = 0xBA860B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKECLMPNGEB"; using Fn = Fn_EKECLMPNGEB; };
    ::IEKCPJDNBBA* EKECLMPNGEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_EKECLMPNGEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEKCPJDNBBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_EKECLMPNGEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xBA86210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ANKKKLIADKM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ANKKKLIADKM { static constexpr ::std::uintptr_t rva = 0xBA86910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKKKLIADKM"; using Fn = Fn_ANKKKLIADKM; };
    ::System::String* ANKKKLIADKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_ANKKKLIADKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_ANKKKLIADKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMJMBJFANOF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HMJMBJFANOF { static constexpr ::std::uintptr_t rva = 0xBA86B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMJMBJFANOF"; using Fn = Fn_HMJMBJFANOF; };
    ::System::String* HMJMBJFANOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_HMJMBJFANOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_HMJMBJFANOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIAJFKOBEKF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LIAJFKOBEKF { static constexpr ::std::uintptr_t rva = 0xBA86720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIAJFKOBEKF"; using Fn = Fn_LIAJFKOBEKF; };
    ::System::Boolean LIAJFKOBEKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAOLFNBNEPH_LIAJFKOBEKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAOLFNBNEPH_LIAJFKOBEKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAOLFNBNEPH) == 0x10, "AAOLFNBNEPH size mismatch");
UNITYSDK_DIAG_POP
