#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNFOOLNCBHE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2AAE0)
#define NNFOOLNCBHE_GET_KEY_OFFSET UNITYSDK_OFFSET(0x20E2AB60)
#define NNFOOLNCBHE_GET_VALUESELECTOR_OFFSET UNITYSDK_OFFSET(0x20E2AB70)
#define NNFOOLNCBHE_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E2AB80)

namespace offsets {
struct NNFOOLNCBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45930u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ValueSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2AAE0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x20E2AB60u;
    static constexpr ::std::uintptr_t kRva_get_ValueSelector = 0x20E2AB70u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20E2AB80u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNFOOLNCBHE_TypeDefinitionIndex = 45930u;
#pragma pack(push, 1)
class NNFOOLNCBHE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::NNFOOLNCBHE__u_u_c_u_DisplayClass7_0;
    ::Il2CppObject* m_ValueSelector_k_u_BackingField; // 0x10
    ::System::String* m_Key_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFOOLNCBHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFOOLNCBHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x20E2AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFOOLNCBHE_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFOOLNCBHE_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueSelector { static constexpr ::std::uintptr_t rva = 0x20E2AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueSelector"; using Fn = Fn_get_ValueSelector; };
    ::Il2CppObject* get_ValueSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFOOLNCBHE_GET_VALUESELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFOOLNCBHE_GET_VALUESELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20E2AB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFOOLNCBHE_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFOOLNCBHE_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNFOOLNCBHE) == 0x20, "NNFOOLNCBHE size mismatch");
static_assert(offsetof(NNFOOLNCBHE, m_ValueSelector_k_u_BackingField) == 0x10, "NNFOOLNCBHE.m_ValueSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(NNFOOLNCBHE, m_Key_k_u_BackingField) == 0x18, "NNFOOLNCBHE.m_Key_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
