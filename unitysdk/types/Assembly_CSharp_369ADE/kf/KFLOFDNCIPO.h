#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define KFLOFDNCIPO_CTOR_OFFSET UNITYSDK_OFFSET(0xC341C90)
#define KFLOFDNCIPO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC341CA0)
#define KFLOFDNCIPO_GET_TAG_OFFSET UNITYSDK_OFFSET(0xC3415F0)
#define KFLOFDNCIPO_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xC341660)
#define KFLOFDNCIPO_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0xC3416C0)
#define KFLOFDNCIPO_COMPILE_OFFSET UNITYSDK_OFFSET(0xC341720)

namespace offsets {
struct KFLOFDNCIPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68227u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONFKPBBCNLA = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x2D4E0u;
    static constexpr ::std::uint32_t kStatic_m_Empty_k_u_BackingField = 0x2D4E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC341C90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC341CA0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xC3415F0u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_get_Default = 0xC341660u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0xC3416C0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xC341720u;
    static constexpr int kSlot_Compile = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFLOFDNCIPO_TypeDefinitionIndex = 68227u;
#pragma pack(push, 1)
class KFLOFDNCIPO : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c_u_DisplayClass9_0 = ::KFLOFDNCIPO__u_u_c_u_DisplayClass9_0;
    ::System::Boolean ONFKPBBCNLA; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KFLOFDNCIPO** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::KFLOFDNCIPO**>(::Il2CppClass::GetStaticFieldFromIndex(KFLOFDNCIPO_TypeDefinitionIndex, 0x2D4E0u));
    }
    [[nodiscard]] static ::KFLOFDNCIPO** StaticGet_m_Empty_k_u_BackingField() noexcept {
        return reinterpret_cast<::KFLOFDNCIPO**>(::Il2CppClass::GetStaticFieldFromIndex(KFLOFDNCIPO_TypeDefinitionIndex, 0x2D4E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC341C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC341CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xC3415F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Default = ::KFLOFDNCIPO* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0xC341660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::KFLOFDNCIPO* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFLOFDNCIPO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Empty = ::KFLOFDNCIPO* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0xC3416C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::KFLOFDNCIPO* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFLOFDNCIPO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xC341720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLOFDNCIPO_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLOFDNCIPO_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFLOFDNCIPO) == 0x18, "KFLOFDNCIPO size mismatch");
static_assert(offsetof(KFLOFDNCIPO, ONFKPBBCNLA) == 0x10, "KFLOFDNCIPO.ONFKPBBCNLA offset mismatch");
UNITYSDK_DIAG_POP
