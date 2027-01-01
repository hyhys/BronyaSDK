#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILECJFHBKPA_CTOR_OFFSET UNITYSDK_OFFSET(0xBE552C0)
#define ILECJFHBKPA_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xBE54F20)
#define ILECJFHBKPA_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xBE54F30)
#define ILECJFHBKPA_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBE54F40)
#define ILECJFHBKPA_LMLGKLHIDHH_OFFSET UNITYSDK_OFFSET(0xBE550D0)
#define ILECJFHBKPA_JDDCCBEABON_OFFSET UNITYSDK_OFFSET(0xBE553A0)
#define ILECJFHBKPA_HMOBDEKLLHH_OFFSET UNITYSDK_OFFSET(0xBE553F0)

namespace offsets {
struct ILECJFHBKPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65353u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJGAOOBPFIJ = 0x10u;
    static constexpr ::std::size_t kField_KGLOIHNOFCM = 0x18u;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE552C0u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xBE54F20u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xBE54F30u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBE54F40u;
    static constexpr ::std::uintptr_t kRva_LMLGKLHIDHH = 0xBE550D0u;
    static constexpr ::std::uintptr_t kRva_JDDCCBEABON = 0xBE553A0u;
    static constexpr int kSlot_JDDCCBEABON = 4;
    static constexpr ::std::uintptr_t kRva_HMOBDEKLLHH = 0xBE553F0u;
    static constexpr int kSlot_HMOBDEKLLHH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILECJFHBKPA_TypeDefinitionIndex = 65353u;
#pragma pack(push, 1)
class ILECJFHBKPA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::JFIGEFGFEDP*>* FJGAOOBPFIJ; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::MBBBCMLOCFI*>* KGLOIHNOFCM; // 0x18
    ::CINNKNDDBDM* m_Factory_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE552C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILECJFHBKPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILECJFHBKPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::CINNKNDDBDM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xBE54F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::CINNKNDDBDM* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILECJFHBKPA_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CINNKNDDBDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILECJFHBKPA_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::CINNKNDDBDM*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xBE54F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::CINNKNDDBDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILECJFHBKPA_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CINNKNDDBDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILECJFHBKPA_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBE54F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::MBBBCMLOCFI* ACMKLFOMPFC(::RPG::GameCore::AvatarPropertyType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILECJFHBKPA_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILECJFHBKPA_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMLGKLHIDHH = ::JFIGEFGFEDP* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*);
    struct Hook_LMLGKLHIDHH { static constexpr ::std::uintptr_t rva = 0xBE550D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLGKLHIDHH"; using Fn = Fn_LMLGKLHIDHH; };
    ::JFIGEFGFEDP* LMLGKLHIDHH(::RPG::GameCore::AvatarPropertyType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILECJFHBKPA_LMLGKLHIDHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFIGEFGFEDP* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILECJFHBKPA_LMLGKLHIDHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDDCCBEABON = ::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*);
    struct Hook_JDDCCBEABON { static constexpr ::std::uintptr_t rva = 0xBE553A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JDDCCBEABON"; using Fn = Fn_JDDCCBEABON; };
    ::MBBBCMLOCFI* JDDCCBEABON(::RPG::GameCore::AvatarPropertyType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILECJFHBKPA_JDDCCBEABON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBBCMLOCFI* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILECJFHBKPA_JDDCCBEABON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MBBBCMLOCFI* CallVirtual_JDDCCBEABON(::RPG::GameCore::AvatarPropertyType* a1) {
        return ::unitysdk::invoke_virtual<::MBBBCMLOCFI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HMOBDEKLLHH = ::JFIGEFGFEDP* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*);
    struct Hook_HMOBDEKLLHH { static constexpr ::std::uintptr_t rva = 0xBE553F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HMOBDEKLLHH"; using Fn = Fn_HMOBDEKLLHH; };
    ::JFIGEFGFEDP* HMOBDEKLLHH(::RPG::GameCore::AvatarPropertyType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILECJFHBKPA_HMOBDEKLLHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFIGEFGFEDP* (*)(void*, ::RPG::GameCore::AvatarPropertyType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILECJFHBKPA_HMOBDEKLLHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JFIGEFGFEDP* CallVirtual_HMOBDEKLLHH(::RPG::GameCore::AvatarPropertyType* a1) {
        return ::unitysdk::invoke_virtual<::JFIGEFGFEDP*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILECJFHBKPA) == 0x28, "ILECJFHBKPA size mismatch");
static_assert(offsetof(ILECJFHBKPA, FJGAOOBPFIJ) == 0x10, "ILECJFHBKPA.FJGAOOBPFIJ offset mismatch");
static_assert(offsetof(ILECJFHBKPA, KGLOIHNOFCM) == 0x18, "ILECJFHBKPA.KGLOIHNOFCM offset mismatch");
static_assert(offsetof(ILECJFHBKPA, m_Factory_k_u_BackingField) == 0x20, "ILECJFHBKPA.m_Factory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
