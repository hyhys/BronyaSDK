#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define MJKFEHEDLNO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B72E0)
#define MJKFEHEDLNO_GET_TAG_OFFSET UNITYSDK_OFFSET(0xC9B6D30)
#define MJKFEHEDLNO_COMPILE_OFFSET UNITYSDK_OFFSET(0xC9B6DA0)
#define MJKFEHEDLNO_HPKMLKKCCOP_OFFSET UNITYSDK_OFFSET(0xC9B6E90)
#define MJKFEHEDLNO_KGJGHKHLIHA_OFFSET UNITYSDK_OFFSET(0xC9B7070)

namespace offsets {
struct MJKFEHEDLNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68265u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B72E0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xC9B6D30u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0xC9B6DA0u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_HPKMLKKCCOP = 0xC9B6E90u;
    static constexpr ::std::uintptr_t kRva_KGJGHKHLIHA = 0xC9B7070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJKFEHEDLNO_TypeDefinitionIndex = 68265u;
#pragma pack(push, 1)
class MJKFEHEDLNO : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    ::DNGMCNPJHBJ* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKFEHEDLNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKFEHEDLNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xC9B6D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKFEHEDLNO_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKFEHEDLNO_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xC9B6DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKFEHEDLNO_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKFEHEDLNO_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HPKMLKKCCOP = ::System::Boolean (*)(void*, ::FMKEJLGKEMH*, ::System::String**, ::IENBCIEKGFA__GridFightPropertyDisplayType*, const ::MethodInfo*);
    struct Hook_HPKMLKKCCOP { static constexpr ::std::uintptr_t rva = 0xC9B6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKMLKKCCOP"; using Fn = Fn_HPKMLKKCCOP; };
    ::System::Boolean HPKMLKKCCOP(::FMKEJLGKEMH* a1, ::System::String** a2, ::IENBCIEKGFA__GridFightPropertyDisplayType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKFEHEDLNO_HPKMLKKCCOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FMKEJLGKEMH*, ::System::String**, ::IENBCIEKGFA__GridFightPropertyDisplayType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKFEHEDLNO_HPKMLKKCCOP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KGJGHKHLIHA = ::System::String* (*)(void*, ::System::String*, ::IENBCIEKGFA__GridFightPropertyDisplayType, const ::MethodInfo*);
    struct Hook_KGJGHKHLIHA { static constexpr ::std::uintptr_t rva = 0xC9B7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJGHKHLIHA"; using Fn = Fn_KGJGHKHLIHA; };
    ::System::String* KGJGHKHLIHA(::System::String* a1, ::IENBCIEKGFA__GridFightPropertyDisplayType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKFEHEDLNO_KGJGHKHLIHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::IENBCIEKGFA__GridFightPropertyDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKFEHEDLNO_KGJGHKHLIHA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJKFEHEDLNO) == 0x18, "MJKFEHEDLNO size mismatch");
static_assert(offsetof(MJKFEHEDLNO, EEFMDEHLLFI) == 0x10, "MJKFEHEDLNO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
