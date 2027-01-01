#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCFOCCAGGAN_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A4790)
#define KCFOCCAGGAN_ONALLOC_OFFSET UNITYSDK_OFFSET(0xC2A4170)
#define KCFOCCAGGAN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC2A41B0)
#define KCFOCCAGGAN_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0xC2A41F0)
#define KCFOCCAGGAN_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xC2A4390)
#define KCFOCCAGGAN_GET_ISRECYCLED_OFFSET UNITYSDK_OFFSET(0xC2A4770)
#define KCFOCCAGGAN_SET_ISRECYCLED_OFFSET UNITYSDK_OFFSET(0xC2A4780)

namespace offsets {
struct KCFOCCAGGAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55993u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsRecycled_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A4790u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xC2A4170u;
    static constexpr int kSlot_OnAlloc = 35;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xC2A41B0u;
    static constexpr int kSlot_OnRecycle = 36;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0xC2A41F0u;
    static constexpr int kSlot_BKHKBEJCGJK = 37;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xC2A4390u;
    static constexpr ::std::uintptr_t kRva_get_IsRecycled = 0xC2A4770u;
    static constexpr ::std::uintptr_t kRva_set_IsRecycled = 0xC2A4780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCFOCCAGGAN_TypeDefinitionIndex = 55993u;
#pragma pack(push, 1)
class KCFOCCAGGAN : public ::Il2CppList<::Il2CppObject*> {
public:
    ::System::Boolean m_IsRecycled_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOCCAGGAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOCCAGGAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xC2A4170u; static constexpr int slot = 35; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOCCAGGAN_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOCCAGGAN_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xC2A41B0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOCCAGGAN_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOCCAGGAN_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0xC2A41F0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOCCAGGAN_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOCCAGGAN_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::KCFOCCAGGAN*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xC2A4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::KCFOCCAGGAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOCCAGGAN_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCFOCCAGGAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOCCAGGAN_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecycled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecycled { static constexpr ::std::uintptr_t rva = 0xC2A4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecycled"; using Fn = Fn_get_IsRecycled; };
    ::System::Boolean get_IsRecycled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOCCAGGAN_GET_ISRECYCLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOCCAGGAN_GET_ISRECYCLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecycled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecycled { static constexpr ::std::uintptr_t rva = 0xC2A4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecycled"; using Fn = Fn_set_IsRecycled; };
    ::System::Void set_IsRecycled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOCCAGGAN_SET_ISRECYCLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOCCAGGAN_SET_ISRECYCLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCFOCCAGGAN) == 0x28, "KCFOCCAGGAN size mismatch");
static_assert(offsetof(KCFOCCAGGAN, m_IsRecycled_k_u_BackingField) == 0x20, "KCFOCCAGGAN.m_IsRecycled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
