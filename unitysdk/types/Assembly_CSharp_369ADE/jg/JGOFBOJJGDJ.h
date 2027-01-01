#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JGOFBOJJGDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC0AB4C0)
#define JGOFBOJJGDJ_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC0AB470)
#define JGOFBOJJGDJ_GET_ID_OFFSET UNITYSDK_OFFSET(0xC0AB480)
#define JGOFBOJJGDJ_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC0AB490)
#define JGOFBOJJGDJ_GET_HEADIMAGE_OFFSET UNITYSDK_OFFSET(0xC0AB4A0)
#define JGOFBOJJGDJ_GET_PORTRAITIMAGE_OFFSET UNITYSDK_OFFSET(0xC0AB4B0)

namespace offsets {
struct JGOFBOJJGDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84768u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HeadImage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PortraitImage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0AB4C0u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xC0AB470u;
    static constexpr int kSlot_get_CacheKey = 8;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC0AB480u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC0AB490u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_HeadImage = 0xC0AB4A0u;
    static constexpr int kSlot_get_HeadImage = 6;
    static constexpr ::std::uintptr_t kRva_get_PortraitImage = 0xC0AB4B0u;
    static constexpr int kSlot_get_PortraitImage = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGOFBOJJGDJ_TypeDefinitionIndex = 84768u;
#pragma pack(push, 1)
class JGOFBOJJGDJ : public ::Il2CppObject {
public:
    ::System::String* m_HeadImage_k_u_BackingField; // 0x10
    ::System::String* m_PortraitImage_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLGMEBOEBPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0AB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLGMEBOEBPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBOJJGDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLGMEBOEBPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBOJJGDJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xC0AB470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBOJJGDJ_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBOJJGDJ_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC0AB480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBOJJGDJ_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBOJJGDJ_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC0AB490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBOJJGDJ_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBOJJGDJ_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_HeadImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadImage { static constexpr ::std::uintptr_t rva = 0xC0AB4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HeadImage"; using Fn = Fn_get_HeadImage; };
    ::System::String* get_HeadImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBOJJGDJ_GET_HEADIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBOJJGDJ_GET_HEADIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadImage() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PortraitImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PortraitImage { static constexpr ::std::uintptr_t rva = 0xC0AB4B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PortraitImage"; using Fn = Fn_get_PortraitImage; };
    ::System::String* get_PortraitImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGOFBOJJGDJ_GET_PORTRAITIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGOFBOJJGDJ_GET_PORTRAITIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PortraitImage() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGOFBOJJGDJ) == 0x38, "JGOFBOJJGDJ size mismatch");
static_assert(offsetof(JGOFBOJJGDJ, m_HeadImage_k_u_BackingField) == 0x10, "JGOFBOJJGDJ.m_HeadImage_k_u_BackingField offset mismatch");
static_assert(offsetof(JGOFBOJJGDJ, m_PortraitImage_k_u_BackingField) == 0x18, "JGOFBOJJGDJ.m_PortraitImage_k_u_BackingField offset mismatch");
static_assert(offsetof(JGOFBOJJGDJ, m_ID_k_u_BackingField) == 0x20, "JGOFBOJJGDJ.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(JGOFBOJJGDJ, m_CacheKey_k_u_BackingField) == 0x24, "JGOFBOJJGDJ.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(JGOFBOJJGDJ, m_Name_k_u_BackingField) == 0x28, "JGOFBOJJGDJ.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
