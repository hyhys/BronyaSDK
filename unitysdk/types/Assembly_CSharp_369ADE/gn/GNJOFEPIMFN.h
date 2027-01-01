#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define GNJOFEPIMFN_CTOR_OFFSET UNITYSDK_OFFSET(0x175B7A90)
#define GNJOFEPIMFN_GET_TAG_OFFSET UNITYSDK_OFFSET(0x175B7A20)
#define GNJOFEPIMFN_COMPILE_OFFSET UNITYSDK_OFFSET(0x175B7AA0)
#define GNJOFEPIMFN_PIGEMAHNLKC_OFFSET UNITYSDK_OFFSET(0x175B8350)
#define GNJOFEPIMFN_ADPEKCIPMPB_OFFSET UNITYSDK_OFFSET(0x175B8110)

namespace offsets {
struct GNJOFEPIMFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68234u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGCCJJCOPFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175B7A90u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x175B7A20u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0x175B7AA0u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_PIGEMAHNLKC = 0x175B8350u;
    static constexpr int kSlot_PIGEMAHNLKC = 6;
    static constexpr ::std::uintptr_t kRva_ADPEKCIPMPB = 0x175B8110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJOFEPIMFN_TypeDefinitionIndex = 68234u;
#pragma pack(push, 1)
class GNJOFEPIMFN : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    ::Il2CppObject* BGCCJJCOPFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175B7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOFEPIMFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOFEPIMFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x175B7A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOFEPIMFN_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOFEPIMFN_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x175B7AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOFEPIMFN_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOFEPIMFN_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_PIGEMAHNLKC = ::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PIGEMAHNLKC { static constexpr ::std::uintptr_t rva = 0x175B8350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PIGEMAHNLKC"; using Fn = Fn_PIGEMAHNLKC; };
    ::System::String* PIGEMAHNLKC(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOFEPIMFN_PIGEMAHNLKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOFEPIMFN_PIGEMAHNLKC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_PIGEMAHNLKC(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ADPEKCIPMPB = ::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::String**, const ::MethodInfo*);
    struct Hook_ADPEKCIPMPB { static constexpr ::std::uintptr_t rva = 0x175B8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADPEKCIPMPB"; using Fn = Fn_ADPEKCIPMPB; };
    static ::System::Boolean ADPEKCIPMPB(::System::String* a1, ::System::Int32* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOFEPIMFN_ADPEKCIPMPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOFEPIMFN_ADPEKCIPMPB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJOFEPIMFN) == 0x18, "GNJOFEPIMFN size mismatch");
static_assert(offsetof(GNJOFEPIMFN, BGCCJJCOPFP) == 0x10, "GNJOFEPIMFN.BGCCJJCOPFP offset mismatch");
UNITYSDK_DIAG_POP
