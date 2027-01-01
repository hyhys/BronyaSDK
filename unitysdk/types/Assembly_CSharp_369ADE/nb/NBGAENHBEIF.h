#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBGAENHBEIF_CTOR_OFFSET UNITYSDK_OFFSET(0xCB27D50)
#define NBGAENHBEIF_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xCB27C10)
#define NBGAENHBEIF_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xCB27C20)
#define NBGAENHBEIF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCB27C30)
#define NBGAENHBEIF_IIJPAELMEEF_OFFSET UNITYSDK_OFFSET(0xCB27DD0)

namespace offsets {
struct NBGAENHBEIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65356u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHKMMAEDMH = 0x10u;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB27D50u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xCB27C10u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xCB27C20u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCB27C30u;
    static constexpr ::std::uintptr_t kRva_IIJPAELMEEF = 0xCB27DD0u;
    static constexpr int kSlot_IIJPAELMEEF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBGAENHBEIF_TypeDefinitionIndex = 65356u;
#pragma pack(push, 1)
class NBGAENHBEIF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::DEPCKFHMMHD, ::KHNFFHCLLIF*>* IEHKMMAEDMH; // 0x10
    ::EHOAJJIDGFF* m_Factory_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB27D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGAENHBEIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGAENHBEIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::EHOAJJIDGFF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xCB27C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::EHOAJJIDGFF* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGAENHBEIF_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHOAJJIDGFF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGAENHBEIF_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::EHOAJJIDGFF*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xCB27C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::EHOAJJIDGFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGAENHBEIF_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHOAJJIDGFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGAENHBEIF_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::KHNFFHCLLIF* (*)(void*, ::DEPCKFHMMHD*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCB27C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::KHNFFHCLLIF* ACMKLFOMPFC(::DEPCKFHMMHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGAENHBEIF_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHNFFHCLLIF* (*)(void*, ::DEPCKFHMMHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGAENHBEIF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIJPAELMEEF = ::KHNFFHCLLIF* (*)(void*, ::DEPCKFHMMHD*, const ::MethodInfo*);
    struct Hook_IIJPAELMEEF { static constexpr ::std::uintptr_t rva = 0xCB27DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIJPAELMEEF"; using Fn = Fn_IIJPAELMEEF; };
    ::KHNFFHCLLIF* IIJPAELMEEF(::DEPCKFHMMHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBGAENHBEIF_IIJPAELMEEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHNFFHCLLIF* (*)(void*, ::DEPCKFHMMHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBGAENHBEIF_IIJPAELMEEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KHNFFHCLLIF* CallVirtual_IIJPAELMEEF(::DEPCKFHMMHD* a1) {
        return ::unitysdk::invoke_virtual<::KHNFFHCLLIF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBGAENHBEIF) == 0x20, "NBGAENHBEIF size mismatch");
static_assert(offsetof(NBGAENHBEIF, IEHKMMAEDMH) == 0x10, "NBGAENHBEIF.IEHKMMAEDMH offset mismatch");
static_assert(offsetof(NBGAENHBEIF, m_Factory_k_u_BackingField) == 0x18, "NBGAENHBEIF.m_Factory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
