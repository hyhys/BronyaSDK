#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPNCFGCJNJL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x17353A70)
#define FPNCFGCJNJL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x17353AA0)
#define FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_0_OFFSET UNITYSDK_OFFSET(0x17353AB0)
#define FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_1_OFFSET UNITYSDK_OFFSET(0x17353B20)
#define FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_2_OFFSET UNITYSDK_OFFSET(0x17353BA0)

namespace offsets {
struct FPNCFGCJNJL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51018u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4D1B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x4D1B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_1 = 0x4D1C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_2 = 0x4D1C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17353A70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17353AA0u;
    static constexpr ::std::uintptr_t kRva_m_LoadProcessors_b_u_6_0 = 0x17353AB0u;
    static constexpr ::std::uintptr_t kRva_m_LoadProcessors_b_u_6_1 = 0x17353B20u;
    static constexpr ::std::uintptr_t kRva_m_LoadProcessors_b_u_6_2 = 0x17353BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPNCFGCJNJL__u_u_c_TypeDefinitionIndex = 51018u;
#pragma pack(push, 1)
class FPNCFGCJNJL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FPNCFGCJNJL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FPNCFGCJNJL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FPNCFGCJNJL__u_u_c_TypeDefinitionIndex, 0x4D1B0u));
    }
    [[nodiscard]] static ::FPNCFGCJNJL__JNNKHGNIIII** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::FPNCFGCJNJL__JNNKHGNIIII**>(::Il2CppClass::GetStaticFieldFromIndex(FPNCFGCJNJL__u_u_c_TypeDefinitionIndex, 0x4D1B8u));
    }
    [[nodiscard]] static ::FPNCFGCJNJL__JNNKHGNIIII** StaticGet_u_u_9_u_6_1() noexcept {
        return reinterpret_cast<::FPNCFGCJNJL__JNNKHGNIIII**>(::Il2CppClass::GetStaticFieldFromIndex(FPNCFGCJNJL__u_u_c_TypeDefinitionIndex, 0x4D1C0u));
    }
    [[nodiscard]] static ::FPNCFGCJNJL__JNNKHGNIIII** StaticGet_u_u_9_u_6_2() noexcept {
        return reinterpret_cast<::FPNCFGCJNJL__JNNKHGNIIII**>(::Il2CppClass::GetStaticFieldFromIndex(FPNCFGCJNJL__u_u_c_TypeDefinitionIndex, 0x4D1C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17353A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17353AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadProcessors_b_u_6_0 = ::DFCDIIJKIJC* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_LoadProcessors_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x17353AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadProcessors>b__6_0"; using Fn = Fn_m_LoadProcessors_b_u_6_0; };
    ::DFCDIIJKIJC* m_LoadProcessors_b_u_6_0(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFCDIIJKIJC* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadProcessors_b_u_6_1 = ::DFCDIIJKIJC* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_LoadProcessors_b_u_6_1 { static constexpr ::std::uintptr_t rva = 0x17353B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadProcessors>b__6_1"; using Fn = Fn_m_LoadProcessors_b_u_6_1; };
    ::DFCDIIJKIJC* m_LoadProcessors_b_u_6_1(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFCDIIJKIJC* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadProcessors_b_u_6_2 = ::DFCDIIJKIJC* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_LoadProcessors_b_u_6_2 { static constexpr ::std::uintptr_t rva = 0x17353BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadProcessors>b__6_2"; using Fn = Fn_m_LoadProcessors_b_u_6_2; };
    ::DFCDIIJKIJC* m_LoadProcessors_b_u_6_2(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFCDIIJKIJC* (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNCFGCJNJL_U_U_C_LOADPROCESSORS_B_6_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPNCFGCJNJL__u_u_c) == 0x10, "FPNCFGCJNJL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
