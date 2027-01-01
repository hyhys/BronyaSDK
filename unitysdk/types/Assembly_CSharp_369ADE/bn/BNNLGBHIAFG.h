#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"

#define BNNLGBHIAFG_CTOR_OFFSET UNITYSDK_OFFSET(0xD132F90)
#define BNNLGBHIAFG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD132FA0)
#define BNNLGBHIAFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0xD132410)
#define BNNLGBHIAFG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xD132480)
#define BNNLGBHIAFG_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0xD1324E0)
#define BNNLGBHIAFG_COMPILE_OFFSET UNITYSDK_OFFSET(0xD132540)
#define BNNLGBHIAFG_KKDMLPCFLCO_OFFSET UNITYSDK_OFFSET(0xD132850)
#define BNNLGBHIAFG_NDCNAOCEFHE_OFFSET UNITYSDK_OFFSET(0xD132EF0)

namespace offsets {
struct BNNLGBHIAFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68256u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONFKPBBCNLA = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Empty_k_u_BackingField = 0x6AFC0u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x6AFC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD132F90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD132FA0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0xD132410u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_get_Default = 0xD132480u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0xD1324E0u;
    static constexpr ::std::uintptr_t kRva_Compile = 0xD132540u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_KKDMLPCFLCO = 0xD132850u;
    static constexpr ::std::uintptr_t kRva_NDCNAOCEFHE = 0xD132EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNLGBHIAFG_TypeDefinitionIndex = 68256u;
#pragma pack(push, 1)
class BNNLGBHIAFG : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    ::System::Boolean ONFKPBBCNLA; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BNNLGBHIAFG** StaticGet_m_Empty_k_u_BackingField() noexcept {
        return reinterpret_cast<::BNNLGBHIAFG**>(::Il2CppClass::GetStaticFieldFromIndex(BNNLGBHIAFG_TypeDefinitionIndex, 0x6AFC0u));
    }
    [[nodiscard]] static ::BNNLGBHIAFG** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::BNNLGBHIAFG**>(::Il2CppClass::GetStaticFieldFromIndex(BNNLGBHIAFG_TypeDefinitionIndex, 0x6AFC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD132F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD132FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0xD132410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Default = ::BNNLGBHIAFG* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0xD132480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::BNNLGBHIAFG* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNLGBHIAFG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Empty = ::BNNLGBHIAFG* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0xD1324E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::BNNLGBHIAFG* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BNNLGBHIAFG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0xD132540u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KKDMLPCFLCO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KKDMLPCFLCO { static constexpr ::std::uintptr_t rva = 0xD132850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKDMLPCFLCO"; using Fn = Fn_KKDMLPCFLCO; };
    ::System::Int32 KKDMLPCFLCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_KKDMLPCFLCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_KKDMLPCFLCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDCNAOCEFHE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NDCNAOCEFHE { static constexpr ::std::uintptr_t rva = 0xD132EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDCNAOCEFHE"; using Fn = Fn_NDCNAOCEFHE; };
    ::System::UInt32 NDCNAOCEFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNLGBHIAFG_NDCNAOCEFHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNLGBHIAFG_NDCNAOCEFHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNLGBHIAFG) == 0x18, "BNNLGBHIAFG size mismatch");
static_assert(offsetof(BNNLGBHIAFG, ONFKPBBCNLA) == 0x10, "BNNLGBHIAFG.ONFKPBBCNLA offset mismatch");
UNITYSDK_DIAG_POP
