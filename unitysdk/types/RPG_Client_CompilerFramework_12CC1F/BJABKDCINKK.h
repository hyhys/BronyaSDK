#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/KLGICPNPKIC.h"

#define BJABKDCINKK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4F5F00)
#define BJABKDCINKK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E4F4590)
#define BJABKDCINKK_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0x1E4F4880)
#define BJABKDCINKK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E4F4D40)
#define BJABKDCINKK_BPKPLCLPDJA_OFFSET UNITYSDK_OFFSET(0x1E4F5010)
#define BJABKDCINKK_DHCECDODIJN_OFFSET UNITYSDK_OFFSET(0x1E4F5050)
#define BJABKDCINKK_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0x1E4F52A0)
#define BJABKDCINKK_IIHPAGMJPDM_OFFSET UNITYSDK_OFFSET(0x1E4F58C0)
#define BJABKDCINKK_MPHNMOGNEHL_OFFSET UNITYSDK_OFFSET(0x1E4F5D90)
#define BJABKDCINKK_MFIOMKMOCDP_OFFSET UNITYSDK_OFFSET(0x1E4F5E20)
#define BJABKDCINKK_OHCAPGGOAGE_OFFSET UNITYSDK_OFFSET(0x1E4F5EB0)

namespace offsets {
struct BJABKDCINKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43243u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLICIKDLKOC = 0x30u;
    static constexpr ::std::size_t kField_PMIBLDJPBCB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4F5F00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E4F4590u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0x1E4F4880u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E4F4D40u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_BPKPLCLPDJA = 0x1E4F5010u;
    static constexpr int kSlot_BPKPLCLPDJA = 6;
    static constexpr ::std::uintptr_t kRva_DHCECDODIJN = 0x1E4F5050u;
    static constexpr int kSlot_DHCECDODIJN = 7;
    static constexpr ::std::uintptr_t kRva_HHKHFHDJLHM = 0x1E4F52A0u;
    static constexpr int kSlot_HHKHFHDJLHM = 8;
    static constexpr ::std::uintptr_t kRva_IIHPAGMJPDM = 0x1E4F58C0u;
    static constexpr int kSlot_IIHPAGMJPDM = 9;
    static constexpr ::std::uintptr_t kRva_MPHNMOGNEHL = 0x1E4F5D90u;
    static constexpr int kSlot_MPHNMOGNEHL = 11;
    static constexpr ::std::uintptr_t kRva_MFIOMKMOCDP = 0x1E4F5E20u;
    static constexpr int kSlot_MFIOMKMOCDP = 12;
    static constexpr ::std::uintptr_t kRva_OHCAPGGOAGE = 0x1E4F5EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJABKDCINKK_TypeDefinitionIndex = 43243u;
#pragma pack(push, 1)
class BJABKDCINKK : public ::KLGICPNPKIC {
public:
    using DKBEINIKKJJ = ::BJABKDCINKK__DKBEINIKKJJ;
    ::std::uint8_t BLICIKDLKOC[0x10]; // 0x30 (opaque: System.ArraySegment<KLGICPNPKIC>)
    ::Il2CppArray<::KLGICPNPKIC*>* PMIBLDJPBCB; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4F5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E4F4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::KLGICPNPKIC*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0x1E4F4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::System::Int32 a1, ::Il2CppArray<::KLGICPNPKIC*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::KLGICPNPKIC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E4F4D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPKPLCLPDJA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPKPLCLPDJA { static constexpr ::std::uintptr_t rva = 0x1E4F5010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BPKPLCLPDJA"; using Fn = Fn_BPKPLCLPDJA; };
    ::System::Int32 BPKPLCLPDJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_BPKPLCLPDJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_BPKPLCLPDJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_BPKPLCLPDJA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DHCECDODIJN = ::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHCECDODIJN { static constexpr ::std::uintptr_t rva = 0x1E4F5050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DHCECDODIJN"; using Fn = Fn_DHCECDODIJN; };
    ::KLGICPNPKIC* DHCECDODIJN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_DHCECDODIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLGICPNPKIC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_DHCECDODIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KLGICPNPKIC* CallVirtual_DHCECDODIJN(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::KLGICPNPKIC*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HHKHFHDJLHM = ::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*);
    struct Hook_HHKHFHDJLHM { static constexpr ::std::uintptr_t rva = 0x1E4F52A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HHKHFHDJLHM"; using Fn = Fn_HHKHFHDJLHM; };
    ::System::Void HHKHFHDJLHM(::KLGICPNPKIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_HHKHFHDJLHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLGICPNPKIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_HHKHFHDJLHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHKHFHDJLHM(::KLGICPNPKIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IIHPAGMJPDM = ::System::Void (*)(void*, ::AENEFHBMEMJ*, const ::MethodInfo*);
    struct Hook_IIHPAGMJPDM { static constexpr ::std::uintptr_t rva = 0x1E4F58C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IIHPAGMJPDM"; using Fn = Fn_IIHPAGMJPDM; };
    ::System::Void IIHPAGMJPDM(::AENEFHBMEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_IIHPAGMJPDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AENEFHBMEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_IIHPAGMJPDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIHPAGMJPDM(::AENEFHBMEMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MPHNMOGNEHL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MPHNMOGNEHL { static constexpr ::std::uintptr_t rva = 0x1E4F5D90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MPHNMOGNEHL"; using Fn = Fn_MPHNMOGNEHL; };
    ::System::String* MPHNMOGNEHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_MPHNMOGNEHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_MPHNMOGNEHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MPHNMOGNEHL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MFIOMKMOCDP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MFIOMKMOCDP { static constexpr ::std::uintptr_t rva = 0x1E4F5E20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MFIOMKMOCDP"; using Fn = Fn_MFIOMKMOCDP; };
    ::System::String* MFIOMKMOCDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_MFIOMKMOCDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_MFIOMKMOCDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MFIOMKMOCDP() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OHCAPGGOAGE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OHCAPGGOAGE { static constexpr ::std::uintptr_t rva = 0x1E4F5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCAPGGOAGE"; using Fn = Fn_OHCAPGGOAGE; };
    ::Il2CppObject* OHCAPGGOAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJABKDCINKK_OHCAPGGOAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJABKDCINKK_OHCAPGGOAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJABKDCINKK) == 0x48, "BJABKDCINKK size mismatch");
static_assert(offsetof(BJABKDCINKK, BLICIKDLKOC) == 0x30, "BJABKDCINKK.BLICIKDLKOC offset mismatch");
static_assert(offsetof(BJABKDCINKK, PMIBLDJPBCB) == 0x40, "BJABKDCINKK.PMIBLDJPBCB offset mismatch");
UNITYSDK_DIAG_POP
