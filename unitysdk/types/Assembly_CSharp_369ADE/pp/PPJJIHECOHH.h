#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPJJIHECOHH_CTOR_OFFSET UNITYSDK_OFFSET(0xD4F0750)
#define PPJJIHECOHH_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xD4F0710)
#define PPJJIHECOHH_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xD4F0720)
#define PPJJIHECOHH_GET_MININCOME_OFFSET UNITYSDK_OFFSET(0xD4F0730)
#define PPJJIHECOHH_GET_EXAMID_OFFSET UNITYSDK_OFFSET(0xD4F0740)

namespace offsets {
struct PPJJIHECOHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84844u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MinIncome_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ExamID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CacheKey_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4F0750u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xD4F0710u;
    static constexpr int kSlot_get_CacheKey = 7;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xD4F0720u;
    static constexpr int kSlot_get_Level = 4;
    static constexpr ::std::uintptr_t kRva_get_MinIncome = 0xD4F0730u;
    static constexpr int kSlot_get_MinIncome = 5;
    static constexpr ::std::uintptr_t kRva_get_ExamID = 0xD4F0740u;
    static constexpr int kSlot_get_ExamID = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPJJIHECOHH_TypeDefinitionIndex = 84844u;
#pragma pack(push, 1)
class PPJJIHECOHH : public ::Il2CppObject {
public:
    ::System::UInt32 m_MinIncome_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
    ::System::UInt32 m_ExamID_k_u_BackingField; // 0x18
    ::System::Int32 m_CacheKey_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CGGLOEAKFEI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4F0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CGGLOEAKFEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJJIHECOHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGGLOEAKFEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJJIHECOHH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xD4F0710u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJJIHECOHH_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJJIHECOHH_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xD4F0720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJJIHECOHH_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJJIHECOHH_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MinIncome = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinIncome { static constexpr ::std::uintptr_t rva = 0xD4F0730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MinIncome"; using Fn = Fn_get_MinIncome; };
    ::System::UInt32 get_MinIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJJIHECOHH_GET_MININCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJJIHECOHH_GET_MININCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MinIncome() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ExamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExamID { static constexpr ::std::uintptr_t rva = 0xD4F0740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ExamID"; using Fn = Fn_get_ExamID; };
    ::System::UInt32 get_ExamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPJJIHECOHH_GET_EXAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPJJIHECOHH_GET_EXAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ExamID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPJJIHECOHH) == 0x20, "PPJJIHECOHH size mismatch");
static_assert(offsetof(PPJJIHECOHH, m_MinIncome_k_u_BackingField) == 0x10, "PPJJIHECOHH.m_MinIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(PPJJIHECOHH, m_Level_k_u_BackingField) == 0x14, "PPJJIHECOHH.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(PPJJIHECOHH, m_ExamID_k_u_BackingField) == 0x18, "PPJJIHECOHH.m_ExamID_k_u_BackingField offset mismatch");
static_assert(offsetof(PPJJIHECOHH, m_CacheKey_k_u_BackingField) == 0x1C, "PPJJIHECOHH.m_CacheKey_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
