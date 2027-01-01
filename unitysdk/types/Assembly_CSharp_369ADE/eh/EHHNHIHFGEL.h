#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHHNHIHFGEL_CTOR_OFFSET UNITYSDK_OFFSET(0x16E98700)
#define EHHNHIHFGEL_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0x16E986C0)
#define EHHNHIHFGEL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x16E986D0)
#define EHHNHIHFGEL_GET_MINEXP_OFFSET UNITYSDK_OFFSET(0x16E986E0)
#define EHHNHIHFGEL_GET_UNLOCKCHIPIDLIST_OFFSET UNITYSDK_OFFSET(0x16E986F0)

namespace offsets {
struct EHHNHIHFGEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84788u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockChipIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MinExp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E98700u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0x16E986C0u;
    static constexpr int kSlot_get_CacheKey = 7;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x16E986D0u;
    static constexpr int kSlot_get_Level = 4;
    static constexpr ::std::uintptr_t kRva_get_MinExp = 0x16E986E0u;
    static constexpr int kSlot_get_MinExp = 5;
    static constexpr ::std::uintptr_t kRva_get_UnlockChipIDList = 0x16E986F0u;
    static constexpr int kSlot_get_UnlockChipIDList = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHHNHIHFGEL_TypeDefinitionIndex = 84788u;
#pragma pack(push, 1)
class EHHNHIHFGEL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_UnlockChipIDList_k_u_BackingField; // 0x10
    ::System::UInt32 m_MinExp_k_u_BackingField; // 0x18
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x1C
    ::System::UInt32 m_Level_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OONKKNLPGCF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E98700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OONKKNLPGCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHNHIHFGEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OONKKNLPGCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHNHIHFGEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0x16E986C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHNHIHFGEL_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHNHIHFGEL_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x16E986D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHNHIHFGEL_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHNHIHFGEL_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MinExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinExp { static constexpr ::std::uintptr_t rva = 0x16E986E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MinExp"; using Fn = Fn_get_MinExp; };
    ::System::UInt32 get_MinExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHNHIHFGEL_GET_MINEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHNHIHFGEL_GET_MINEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MinExp() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_UnlockChipIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChipIDList { static constexpr ::std::uintptr_t rva = 0x16E986F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_UnlockChipIDList"; using Fn = Fn_get_UnlockChipIDList; };
    ::Il2CppObject* get_UnlockChipIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHNHIHFGEL_GET_UNLOCKCHIPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHNHIHFGEL_GET_UNLOCKCHIPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_UnlockChipIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHHNHIHFGEL) == 0x28, "EHHNHIHFGEL size mismatch");
static_assert(offsetof(EHHNHIHFGEL, m_UnlockChipIDList_k_u_BackingField) == 0x10, "EHHNHIHFGEL.m_UnlockChipIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(EHHNHIHFGEL, m_MinExp_k_u_BackingField) == 0x18, "EHHNHIHFGEL.m_MinExp_k_u_BackingField offset mismatch");
static_assert(offsetof(EHHNHIHFGEL, m_CacheKey_k_u_BackingField) == 0x1C, "EHHNHIHFGEL.m_CacheKey_k_u_BackingField offset mismatch");
static_assert(offsetof(EHHNHIHFGEL, m_Level_k_u_BackingField) == 0x20, "EHHNHIHFGEL.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
