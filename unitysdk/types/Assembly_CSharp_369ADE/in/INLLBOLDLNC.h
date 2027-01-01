#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INLLBOLDLNC_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB0D50)
#define INLLBOLDLNC_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xBEB0C10)
#define INLLBOLDLNC_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xBEB0C20)
#define INLLBOLDLNC_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBEB0C30)
#define INLLBOLDLNC_DHDELPIGBJE_OFFSET UNITYSDK_OFFSET(0xBEB0DD0)

namespace offsets {
struct INLLBOLDLNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65361u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFFMOHNLAMI = 0x10u;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB0D50u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xBEB0C10u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xBEB0C20u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBEB0C30u;
    static constexpr ::std::uintptr_t kRva_DHDELPIGBJE = 0xBEB0DD0u;
    static constexpr int kSlot_DHDELPIGBJE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INLLBOLDLNC_TypeDefinitionIndex = 65361u;
#pragma pack(push, 1)
class INLLBOLDLNC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::IGCJIEGAOLH, ::KHDJLEELKHD*>* BFFMOHNLAMI; // 0x10
    ::EHKNLKAPGLG* m_Factory_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLLBOLDLNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLLBOLDLNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::EHKNLKAPGLG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xBEB0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::EHKNLKAPGLG* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLLBOLDLNC_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHKNLKAPGLG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLLBOLDLNC_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::EHKNLKAPGLG*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xBEB0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::EHKNLKAPGLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLLBOLDLNC_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHKNLKAPGLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLLBOLDLNC_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::KHDJLEELKHD* (*)(void*, ::IGCJIEGAOLH*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBEB0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::KHDJLEELKHD* ACMKLFOMPFC(::IGCJIEGAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLLBOLDLNC_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHDJLEELKHD* (*)(void*, ::IGCJIEGAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLLBOLDLNC_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHDELPIGBJE = ::KHDJLEELKHD* (*)(void*, ::IGCJIEGAOLH*, const ::MethodInfo*);
    struct Hook_DHDELPIGBJE { static constexpr ::std::uintptr_t rva = 0xBEB0DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DHDELPIGBJE"; using Fn = Fn_DHDELPIGBJE; };
    ::KHDJLEELKHD* DHDELPIGBJE(::IGCJIEGAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLLBOLDLNC_DHDELPIGBJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHDJLEELKHD* (*)(void*, ::IGCJIEGAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLLBOLDLNC_DHDELPIGBJE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KHDJLEELKHD* CallVirtual_DHDELPIGBJE(::IGCJIEGAOLH* a1) {
        return ::unitysdk::invoke_virtual<::KHDJLEELKHD*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INLLBOLDLNC) == 0x20, "INLLBOLDLNC size mismatch");
static_assert(offsetof(INLLBOLDLNC, BFFMOHNLAMI) == 0x10, "INLLBOLDLNC.BFFMOHNLAMI offset mismatch");
static_assert(offsetof(INLLBOLDLNC, m_Factory_k_u_BackingField) == 0x18, "INLLBOLDLNC.m_Factory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
