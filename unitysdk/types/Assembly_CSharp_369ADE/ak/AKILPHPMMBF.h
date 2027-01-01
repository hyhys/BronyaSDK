#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AKILPHPMMBF_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2EC90)
#define AKILPHPMMBF_GET_TAG_OFFSET UNITYSDK_OFFSET(0x16D2E3E0)
#define AKILPHPMMBF_COMPILE_OFFSET UNITYSDK_OFFSET(0x16D2E430)
#define AKILPHPMMBF_GMFJFBJFMFH_OFFSET UNITYSDK_OFFSET(0x16D2E6C0)
#define AKILPHPMMBF_GHBFNFFDGLJ_OFFSET UNITYSDK_OFFSET(0x16D2E9A0)

namespace offsets {
struct AKILPHPMMBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKLBAAHFJDJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2EC90u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x16D2E3E0u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0x16D2E430u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_GMFJFBJFMFH = 0x16D2E6C0u;
    static constexpr ::std::uintptr_t kRva_GHBFNFFDGLJ = 0x16D2E9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKILPHPMMBF_TypeDefinitionIndex = 68246u;
#pragma pack(push, 1)
class AKILPHPMMBF : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c_u_DisplayClass4_0 = ::AKILPHPMMBF__u_u_c_u_DisplayClass4_0;
    ::FMKEJLGKEMH* JKLBAAHFJDJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKILPHPMMBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKILPHPMMBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x16D2E3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKILPHPMMBF_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKILPHPMMBF_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x16D2E430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKILPHPMMBF_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKILPHPMMBF_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GMFJFBJFMFH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GMFJFBJFMFH { static constexpr ::std::uintptr_t rva = 0x16D2E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFJFBJFMFH"; using Fn = Fn_GMFJFBJFMFH; };
    ::System::Int32 GMFJFBJFMFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKILPHPMMBF_GMFJFBJFMFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKILPHPMMBF_GMFJFBJFMFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GHBFNFFDGLJ = ::System::UInt32 (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GHBFNFFDGLJ { static constexpr ::std::uintptr_t rva = 0x16D2E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHBFNFFDGLJ"; using Fn = Fn_GHBFNFFDGLJ; };
    ::System::UInt32 GHBFNFFDGLJ(::RPG::GameCore::FixPoint a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKILPHPMMBF_GHBFNFFDGLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::FixPoint, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKILPHPMMBF_GHBFNFFDGLJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKILPHPMMBF) == 0x18, "AKILPHPMMBF size mismatch");
static_assert(offsetof(AKILPHPMMBF, JKLBAAHFJDJ) == 0x10, "AKILPHPMMBF.JKLBAAHFJDJ offset mismatch");
UNITYSDK_DIAG_POP
