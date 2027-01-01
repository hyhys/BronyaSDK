#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFAFFNLNJDK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E0CDE0)
#define IFAFFNLNJDK_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x20E0CE60)
#define IFAFFNLNJDK_GET_NEGATE_OFFSET UNITYSDK_OFFSET(0x20E0CE70)
#define IFAFFNLNJDK_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E0CE80)

namespace offsets {
struct IFAFFNLNJDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45928u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Condition_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Negate_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E0CDE0u;
    static constexpr ::std::uintptr_t kRva_get_Condition = 0x20E0CE60u;
    static constexpr ::std::uintptr_t kRva_get_Negate = 0x20E0CE70u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20E0CE80u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFAFFNLNJDK_TypeDefinitionIndex = 45928u;
#pragma pack(push, 1)
class IFAFFNLNJDK : public ::Il2CppObject {
public:
    using u_u_c = ::IFAFFNLNJDK__u_u_c;
    ::Il2CppObject* m_Condition_k_u_BackingField; // 0x10
    ::System::Boolean m_Negate_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E0CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFFNLNJDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFFNLNJDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Condition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Condition { static constexpr ::std::uintptr_t rva = 0x20E0CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Condition"; using Fn = Fn_get_Condition; };
    ::Il2CppObject* get_Condition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFFNLNJDK_GET_CONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFFNLNJDK_GET_CONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Negate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Negate { static constexpr ::std::uintptr_t rva = 0x20E0CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Negate"; using Fn = Fn_get_Negate; };
    ::System::Boolean get_Negate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFFNLNJDK_GET_NEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFFNLNJDK_GET_NEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20E0CE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFFNLNJDK_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFFNLNJDK_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFAFFNLNJDK) == 0x20, "IFAFFNLNJDK size mismatch");
static_assert(offsetof(IFAFFNLNJDK, m_Condition_k_u_BackingField) == 0x10, "IFAFFNLNJDK.m_Condition_k_u_BackingField offset mismatch");
static_assert(offsetof(IFAFFNLNJDK, m_Negate_k_u_BackingField) == 0x18, "IFAFFNLNJDK.m_Negate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
