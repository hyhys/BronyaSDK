#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCFOGJKGADJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20E1A560)
#define KCFOGJKGADJ_GET_COMMANDSELECTOR_OFFSET UNITYSDK_OFFSET(0x20E1A5E0)
#define KCFOGJKGADJ_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20E1A5F0)

namespace offsets {
struct KCFOGJKGADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45953u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommandSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E1A560u;
    static constexpr ::std::uintptr_t kRva_get_CommandSelector = 0x20E1A5E0u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20E1A5F0u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCFOGJKGADJ_TypeDefinitionIndex = 45953u;
#pragma pack(push, 1)
class KCFOGJKGADJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::KCFOGJKGADJ__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* m_CommandSelector_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E1A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOGJKGADJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOGJKGADJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommandSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommandSelector { static constexpr ::std::uintptr_t rva = 0x20E1A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommandSelector"; using Fn = Fn_get_CommandSelector; };
    ::Il2CppObject* get_CommandSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOGJKGADJ_GET_COMMANDSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOGJKGADJ_GET_COMMANDSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20E1A5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFOGJKGADJ_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFOGJKGADJ_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCFOGJKGADJ) == 0x18, "KCFOGJKGADJ size mismatch");
static_assert(offsetof(KCFOGJKGADJ, m_CommandSelector_k_u_BackingField) == 0x10, "KCFOGJKGADJ.m_CommandSelector_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
