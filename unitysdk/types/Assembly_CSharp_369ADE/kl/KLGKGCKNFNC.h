#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define KLGKGCKNFNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC475B00)
#define KLGKGCKNFNC_GET_TAG_OFFSET UNITYSDK_OFFSET(0xC475A90)
#define KLGKGCKNFNC_COMPILE_OFFSET UNITYSDK_OFFSET(0xC475B10)

namespace offsets {
struct KLGKGCKNFNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68216u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAJHLFGLCCK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC475B00u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xC475A90u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0xC475B10u;
    static constexpr int kSlot_Compile = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLGKGCKNFNC_TypeDefinitionIndex = 68216u;
#pragma pack(push, 1)
class KLGKGCKNFNC : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    ::OLHPNPEHEON* GAJHLFGLCCK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OLHPNPEHEON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC475B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OLHPNPEHEON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGKGCKNFNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLHPNPEHEON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGKGCKNFNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xC475A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGKGCKNFNC_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGKGCKNFNC_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xC475B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGKGCKNFNC_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGKGCKNFNC_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLGKGCKNFNC) == 0x18, "KLGKGCKNFNC size mismatch");
static_assert(offsetof(KLGKGCKNFNC, GAJHLFGLCCK) == 0x10, "KLGKGCKNFNC.GAJHLFGLCCK offset mismatch");
UNITYSDK_DIAG_POP
