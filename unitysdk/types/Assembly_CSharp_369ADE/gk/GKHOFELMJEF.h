#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define GKHOFELMJEF_CTOR_OFFSET UNITYSDK_OFFSET(0x17534F20)
#define GKHOFELMJEF_KHPHGIMGEDI_OFFSET UNITYSDK_OFFSET(0x17534EB0)
#define GKHOFELMJEF_NDKJPHKDGDP_OFFSET UNITYSDK_OFFSET(0x17534F30)
#define GKHOFELMJEF_GET_TAG_OFFSET UNITYSDK_OFFSET(0x17534FA0)
#define GKHOFELMJEF_COMPILE_OFFSET UNITYSDK_OFFSET(0x17535010)
#define GKHOFELMJEF_CGAIDHIMPEN_OFFSET UNITYSDK_OFFSET(0x175352E0)

namespace offsets {
struct GKHOFELMJEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49064u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONFKPBBCNLA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17534F20u;
    static constexpr ::std::uintptr_t kRva_KHPHGIMGEDI = 0x17534EB0u;
    static constexpr ::std::uintptr_t kRva_NDKJPHKDGDP = 0x17534F30u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x17534FA0u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_Compile = 0x17535010u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_CGAIDHIMPEN = 0x175352E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKHOFELMJEF_TypeDefinitionIndex = 49064u;
#pragma pack(push, 1)
class GKHOFELMJEF : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c = ::GKHOFELMJEF__u_u_c;
    ::System::Boolean ONFKPBBCNLA; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17534F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHOFELMJEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHOFELMJEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHPHGIMGEDI = ::GKHOFELMJEF* (*)(const ::MethodInfo*);
    struct Hook_KHPHGIMGEDI { static constexpr ::std::uintptr_t rva = 0x17534EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHPHGIMGEDI"; using Fn = Fn_KHPHGIMGEDI; };
    static ::GKHOFELMJEF* KHPHGIMGEDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHOFELMJEF_KHPHGIMGEDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKHOFELMJEF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHOFELMJEF_KHPHGIMGEDI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDKJPHKDGDP = ::GKHOFELMJEF* (*)(const ::MethodInfo*);
    struct Hook_NDKJPHKDGDP { static constexpr ::std::uintptr_t rva = 0x17534F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKJPHKDGDP"; using Fn = Fn_NDKJPHKDGDP; };
    static ::GKHOFELMJEF* NDKJPHKDGDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHOFELMJEF_NDKJPHKDGDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKHOFELMJEF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHOFELMJEF_NDKJPHKDGDP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x17534FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHOFELMJEF_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHOFELMJEF_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x17535010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHOFELMJEF_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHOFELMJEF_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CGAIDHIMPEN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGAIDHIMPEN { static constexpr ::std::uintptr_t rva = 0x175352E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGAIDHIMPEN"; using Fn = Fn_CGAIDHIMPEN; };
    ::System::String* CGAIDHIMPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKHOFELMJEF_CGAIDHIMPEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKHOFELMJEF_CGAIDHIMPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKHOFELMJEF) == 0x18, "GKHOFELMJEF size mismatch");
static_assert(offsetof(GKHOFELMJEF, ONFKPBBCNLA) == 0x10, "GKHOFELMJEF.ONFKPBBCNLA offset mismatch");
UNITYSDK_DIAG_POP
