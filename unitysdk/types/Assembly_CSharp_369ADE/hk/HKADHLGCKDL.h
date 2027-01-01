#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define HKADHLGCKDL_CTOR_OFFSET UNITYSDK_OFFSET(0x178081D0)
#define HKADHLGCKDL_GET_TAG_OFFSET UNITYSDK_OFFSET(0x17807A10)
#define HKADHLGCKDL_COMPILE_OFFSET UNITYSDK_OFFSET(0x17807A80)
#define HKADHLGCKDL_ACNHNNIMAIF_OFFSET UNITYSDK_OFFSET(0x17807E10)
#define HKADHLGCKDL_HJIPIEDLOLL_OFFSET UNITYSDK_OFFSET(0x17808010)

namespace offsets {
struct HKADHLGCKDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68226u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178081D0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x17807A10u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0x17807A80u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_ACNHNNIMAIF = 0x17807E10u;
    static constexpr ::std::uintptr_t kRva_HJIPIEDLOLL = 0x17808010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKADHLGCKDL_TypeDefinitionIndex = 68226u;
#pragma pack(push, 1)
class HKADHLGCKDL : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178081D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKADHLGCKDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKADHLGCKDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x17807A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKADHLGCKDL_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKADHLGCKDL_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x17807A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKADHLGCKDL_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKADHLGCKDL_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ACNHNNIMAIF = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_ACNHNNIMAIF { static constexpr ::std::uintptr_t rva = 0x17807E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACNHNNIMAIF"; using Fn = Fn_ACNHNNIMAIF; };
    static ::System::UInt32 ACNHNNIMAIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKADHLGCKDL_ACNHNNIMAIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKADHLGCKDL_ACNHNNIMAIF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HJIPIEDLOLL = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HJIPIEDLOLL { static constexpr ::std::uintptr_t rva = 0x17808010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIPIEDLOLL"; using Fn = Fn_HJIPIEDLOLL; };
    static ::System::String* HJIPIEDLOLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKADHLGCKDL_HJIPIEDLOLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKADHLGCKDL_HJIPIEDLOLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKADHLGCKDL) == 0x10, "HKADHLGCKDL size mismatch");
UNITYSDK_DIAG_POP
