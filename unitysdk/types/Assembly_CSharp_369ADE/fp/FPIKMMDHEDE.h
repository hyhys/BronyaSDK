#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPIKMMDHEDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1734AFA0)
#define FPIKMMDHEDE_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x1734AC40)
#define FPIKMMDHEDE_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x1734AC50)
#define FPIKMMDHEDE_GET_GUIDEPROMISE_OFFSET UNITYSDK_OFFSET(0x1734AC60)
#define FPIKMMDHEDE_SET_GUIDEPROMISE_OFFSET UNITYSDK_OFFSET(0x1734AC70)
#define FPIKMMDHEDE_AOPKBPPKPIM_OFFSET UNITYSDK_OFFSET(0x1734AC80)

namespace offsets {
struct FPIKMMDHEDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84176u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuidePromise_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734AFA0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x1734AC40u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x1734AC50u;
    static constexpr ::std::uintptr_t kRva_get_GuidePromise = 0x1734AC60u;
    static constexpr ::std::uintptr_t kRva_set_GuidePromise = 0x1734AC70u;
    static constexpr ::std::uintptr_t kRva_AOPKBPPKPIM = 0x1734AC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPIKMMDHEDE_TypeDefinitionIndex = 84176u;
#pragma pack(push, 1)
class FPIKMMDHEDE : public ::Il2CppObject {
public:
    using EHJFLPHOFIK = ::FPIKMMDHEDE__EHJFLPHOFIK;
    using AEDOGPHOHMG = ::FPIKMMDHEDE__AEDOGPHOHMG;
    using DNBEIAMFDAG = ::FPIKMMDHEDE__DNBEIAMFDAG;
    ::Il2CppObject* m_GuidePromise_k_u_BackingField; // 0x10
    ::FPIKMMDHEDE__EHJFLPHOFIK* m_Target_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::FPIKMMDHEDE__EHJFLPHOFIK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x1734AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::FPIKMMDHEDE__EHJFLPHOFIK* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPIKMMDHEDE__EHJFLPHOFIK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::FPIKMMDHEDE__EHJFLPHOFIK*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x1734AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::FPIKMMDHEDE__EHJFLPHOFIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPIKMMDHEDE__EHJFLPHOFIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuidePromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuidePromise { static constexpr ::std::uintptr_t rva = 0x1734AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuidePromise"; using Fn = Fn_get_GuidePromise; };
    ::Il2CppObject* get_GuidePromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_GET_GUIDEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_GET_GUIDEPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuidePromise = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_GuidePromise { static constexpr ::std::uintptr_t rva = 0x1734AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuidePromise"; using Fn = Fn_set_GuidePromise; };
    ::System::Void set_GuidePromise(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_SET_GUIDEPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_SET_GUIDEPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOPKBPPKPIM = ::DGHDHELLBBC* (*)(void*, const ::MethodInfo*);
    struct Hook_AOPKBPPKPIM { static constexpr ::std::uintptr_t rva = 0x1734AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPKBPPKPIM"; using Fn = Fn_AOPKBPPKPIM; };
    ::DGHDHELLBBC* AOPKBPPKPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_AOPKBPPKPIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGHDHELLBBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_AOPKBPPKPIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPIKMMDHEDE) == 0x20, "FPIKMMDHEDE size mismatch");
static_assert(offsetof(FPIKMMDHEDE, m_GuidePromise_k_u_BackingField) == 0x10, "FPIKMMDHEDE.m_GuidePromise_k_u_BackingField offset mismatch");
static_assert(offsetof(FPIKMMDHEDE, m_Target_k_u_BackingField) == 0x18, "FPIKMMDHEDE.m_Target_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
