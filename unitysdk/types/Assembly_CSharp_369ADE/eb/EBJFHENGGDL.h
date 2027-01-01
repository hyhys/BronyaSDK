#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define EBJFHENGGDL_CTOR_OFFSET UNITYSDK_OFFSET(0x152195D0)
#define EBJFHENGGDL_CCTOR_OFFSET UNITYSDK_OFFSET(0x152195E0)
#define EBJFHENGGDL_GET_TAG_OFFSET UNITYSDK_OFFSET(0x15218E20)
#define EBJFHENGGDL_COMPILE_OFFSET UNITYSDK_OFFSET(0x15218E90)
#define EBJFHENGGDL_JDBEGLPAPBE_OFFSET UNITYSDK_OFFSET(0x15219240)

namespace offsets {
struct EBJFHENGGDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68223u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x14730u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152195D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x152195E0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x15218E20u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0x15218E90u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_JDBEGLPAPBE = 0x15219240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBJFHENGGDL_TypeDefinitionIndex = 68223u;
#pragma pack(push, 1)
class EBJFHENGGDL : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using InfoType = ::EBJFHENGGDL__InfoType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EBJFHENGGDL** StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::EBJFHENGGDL**>(::Il2CppClass::GetStaticFieldFromIndex(EBJFHENGGDL_TypeDefinitionIndex, 0x14730u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152195D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJFHENGGDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJFHENGGDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x152195E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJFHENGGDL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJFHENGGDL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x15218E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJFHENGGDL_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJFHENGGDL_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x15218E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJFHENGGDL_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJFHENGGDL_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JDBEGLPAPBE = ::System::UInt32 (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*);
    struct Hook_JDBEGLPAPBE { static constexpr ::std::uintptr_t rva = 0x15219240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBEGLPAPBE"; using Fn = Fn_JDBEGLPAPBE; };
    ::System::UInt32 JDBEGLPAPBE(::FMKEJLGKEMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBJFHENGGDL_JDBEGLPAPBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FMKEJLGKEMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBJFHENGGDL_JDBEGLPAPBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBJFHENGGDL) == 0x10, "EBJFHENGGDL size mismatch");
UNITYSDK_DIAG_POP
