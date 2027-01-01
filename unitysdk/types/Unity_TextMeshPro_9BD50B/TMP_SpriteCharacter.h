#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_TextElement.h"

#define TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x214CB260)
#define TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x214CB4E0)
#define TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x214CB510)
#define TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x214CB550)
#define TMPRO_TMP_SPRITECHARACTER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x214CB4C0)
#define TMPRO_TMP_SPRITECHARACTER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x214CB270)
#define TMPRO_TMP_SPRITECHARACTER_GET_HASHCODE_OFFSET UNITYSDK_OFFSET(0x214CB4D0)

namespace TMPro {
namespace offsets {
struct TMP_SpriteCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46540u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x30u;
    static constexpr ::std::size_t kField_m_HashCode = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214CB260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x214CB4E0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x214CB510u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x214CB550u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x214CB4C0u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x214CB270u;
    static constexpr ::std::uintptr_t kRva_get_hashCode = 0x214CB4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SpriteCharacter_TypeDefinitionIndex = 46540u;
#pragma pack(push, 1)
class TMP_SpriteCharacter : public ::TMPro::TMP_TextElement {
public:
    ::System::String* m_Name; // 0x30
    ::System::Int32 m_HashCode; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214CB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_SpriteGlyph*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x214CB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::TMPro::TMP_SpriteGlyph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_SpriteGlyph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::TMPro::TMP_SpriteGlyph*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x214CB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::TMPro::TMP_SpriteAsset* a2, ::TMPro::TMP_SpriteGlyph* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_SpriteAsset*, ::TMPro::TMP_SpriteGlyph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x214CB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITECHARACTER_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x214CB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITECHARACTER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITECHARACTER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x214CB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITECHARACTER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITECHARACTER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_hashCode { static constexpr ::std::uintptr_t rva = 0x214CB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hashCode"; using Fn = Fn_get_hashCode; };
    ::System::Int32 get_hashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITECHARACTER_GET_HASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITECHARACTER_GET_HASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SpriteCharacter) == 0x40, "TMP_SpriteCharacter size mismatch");
static_assert(offsetof(TMP_SpriteCharacter, m_Name) == 0x30, "TMP_SpriteCharacter.m_Name offset mismatch");
static_assert(offsetof(TMP_SpriteCharacter, m_HashCode) == 0x38, "TMP_SpriteCharacter.m_HashCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
