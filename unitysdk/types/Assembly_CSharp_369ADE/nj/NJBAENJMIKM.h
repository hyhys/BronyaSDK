#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJBAENJMIKM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC99320)
#define NJBAENJMIKM_GET_CONDITIONS_OFFSET UNITYSDK_OFFSET(0xCC991F0)
#define NJBAENJMIKM_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xCC99200)

namespace offsets {
struct NJBAENJMIKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65897u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Conditions_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC99320u;
    static constexpr ::std::uintptr_t kRva_get_Conditions = 0xCC991F0u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xCC99200u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJBAENJMIKM_TypeDefinitionIndex = 65897u;
#pragma pack(push, 1)
class NJBAENJMIKM : public ::Il2CppObject {
public:
    ::Il2CppList<::IAJLELNJPEA*>* m_Conditions_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC99320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBAENJMIKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBAENJMIKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Conditions = ::Il2CppList<::IAJLELNJPEA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Conditions { static constexpr ::std::uintptr_t rva = 0xCC991F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Conditions"; using Fn = Fn_get_Conditions; };
    ::Il2CppList<::IAJLELNJPEA*>* get_Conditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBAENJMIKM_GET_CONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IAJLELNJPEA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBAENJMIKM_GET_CONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::FNJPHLBBNBC*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xCC99200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::FNJPHLBBNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBAENJMIKM_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNJPHLBBNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBAENJMIKM_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::FNJPHLBBNBC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJBAENJMIKM) == 0x18, "NJBAENJMIKM size mismatch");
static_assert(offsetof(NJBAENJMIKM, m_Conditions_k_u_BackingField) == 0x10, "NJBAENJMIKM.m_Conditions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
