#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IALBJEGDCFI__OADCCJFBFFF.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftRotationType.h"

#define IALBJEGDCFI_EKIFKPHKJGN_CTOR_OFFSET UNITYSDK_OFFSET(0x179058E0)
#define IALBJEGDCFI_EKIFKPHKJGN_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x17905830)
#define IALBJEGDCFI_EKIFKPHKJGN_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x17905840)
#define IALBJEGDCFI_EKIFKPHKJGN_GET_MUTABLESHOULDHINTROTATIONIMPROPER_OFFSET UNITYSDK_OFFSET(0x17905850)
#define IALBJEGDCFI_EKIFKPHKJGN_OIDLGEHDOOE_OFFSET UNITYSDK_OFFSET(0x17905860)
#define IALBJEGDCFI_EKIFKPHKJGN_HNEADNPJHEB_OFFSET UNITYSDK_OFFSET(0x179058A0)

namespace offsets {
struct IALBJEGDCFI__EKIFKPHKJGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84184u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MutableShouldHintRotationImproper_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179058E0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0x17905830u;
    static constexpr ::std::uintptr_t kRva_set_Rotation = 0x17905840u;
    static constexpr ::std::uintptr_t kRva_get_MutableShouldHintRotationImproper = 0x17905850u;
    static constexpr ::std::uintptr_t kRva_OIDLGEHDOOE = 0x17905860u;
    static constexpr ::std::uintptr_t kRva_HNEADNPJHEB = 0x179058A0u;
    static constexpr int kSlot_HNEADNPJHEB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IALBJEGDCFI__EKIFKPHKJGN_TypeDefinitionIndex = 84184u;
#pragma pack(push, 1)
class IALBJEGDCFI__EKIFKPHKJGN : public ::IALBJEGDCFI__OADCCJFBFFF {
public:
    ::Il2CppObject* m_MutableShouldHintRotationImproper_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::MechCraftRotationType m_Rotation_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179058E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_EKIFKPHKJGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_EKIFKPHKJGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0x17905830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::RPG::Client::MechCraft::MechCraftRotationType get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_EKIFKPHKJGN_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_EKIFKPHKJGN_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rotation = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_set_Rotation { static constexpr ::std::uintptr_t rva = 0x17905840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rotation"; using Fn = Fn_set_Rotation; };
    ::System::Void set_Rotation(::RPG::Client::MechCraft::MechCraftRotationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_EKIFKPHKJGN_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_EKIFKPHKJGN_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MutableShouldHintRotationImproper = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MutableShouldHintRotationImproper { static constexpr ::std::uintptr_t rva = 0x17905850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MutableShouldHintRotationImproper"; using Fn = Fn_get_MutableShouldHintRotationImproper; };
    ::Il2CppObject* get_MutableShouldHintRotationImproper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_EKIFKPHKJGN_GET_MUTABLESHOULDHINTROTATIONIMPROPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_EKIFKPHKJGN_GET_MUTABLESHOULDHINTROTATIONIMPROPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIDLGEHDOOE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OIDLGEHDOOE { static constexpr ::std::uintptr_t rva = 0x17905860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDLGEHDOOE"; using Fn = Fn_OIDLGEHDOOE; };
    ::Il2CppObject* OIDLGEHDOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_EKIFKPHKJGN_OIDLGEHDOOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_EKIFKPHKJGN_OIDLGEHDOOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNEADNPJHEB = ::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*);
    struct Hook_HNEADNPJHEB { static constexpr ::std::uintptr_t rva = 0x179058A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HNEADNPJHEB"; using Fn = Fn_HNEADNPJHEB; };
    ::RPG::Client::MechCraft::MechCraftRotationType HNEADNPJHEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_EKIFKPHKJGN_HNEADNPJHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_EKIFKPHKJGN_HNEADNPJHEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftRotationType CallVirtual_HNEADNPJHEB() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftRotationType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IALBJEGDCFI__EKIFKPHKJGN) == 0x20, "IALBJEGDCFI__EKIFKPHKJGN size mismatch");
static_assert(offsetof(IALBJEGDCFI__EKIFKPHKJGN, m_MutableShouldHintRotationImproper_k_u_BackingField) == 0x10, "IALBJEGDCFI__EKIFKPHKJGN.m_MutableShouldHintRotationImproper_k_u_BackingField offset mismatch");
static_assert(offsetof(IALBJEGDCFI__EKIFKPHKJGN, m_Rotation_k_u_BackingField) == 0x18, "IALBJEGDCFI__EKIFKPHKJGN.m_Rotation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
