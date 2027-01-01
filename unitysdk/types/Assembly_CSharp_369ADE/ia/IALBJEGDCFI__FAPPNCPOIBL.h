#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IALBJEGDCFI__OADCCJFBFFF.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/pl/PLHLAIJKMOD.h"

#define IALBJEGDCFI_FAPPNCPOIBL_CTOR_OFFSET UNITYSDK_OFFSET(0x179054C0)
#define IALBJEGDCFI_FAPPNCPOIBL_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x17905920)
#define IALBJEGDCFI_FAPPNCPOIBL_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x17905940)
#define IALBJEGDCFI_FAPPNCPOIBL_HNEADNPJHEB_OFFSET UNITYSDK_OFFSET(0x17905950)

namespace offsets {
struct IALBJEGDCFI__FAPPNCPOIBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84183u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Transform_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179054C0u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0x17905920u;
    static constexpr ::std::uintptr_t kRva_set_Transform = 0x17905940u;
    static constexpr ::std::uintptr_t kRva_HNEADNPJHEB = 0x17905950u;
    static constexpr int kSlot_HNEADNPJHEB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IALBJEGDCFI__FAPPNCPOIBL_TypeDefinitionIndex = 84183u;
#pragma pack(push, 1)
class IALBJEGDCFI__FAPPNCPOIBL : public ::IALBJEGDCFI__OADCCJFBFFF {
public:
    ::PLHLAIJKMOD m_Transform_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179054C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_FAPPNCPOIBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_FAPPNCPOIBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Transform = ::PLHLAIJKMOD (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0x17905920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::PLHLAIJKMOD get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_FAPPNCPOIBL_GET_TRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PLHLAIJKMOD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_FAPPNCPOIBL_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Transform = ::System::Void (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*);
    struct Hook_set_Transform { static constexpr ::std::uintptr_t rva = 0x17905940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Transform"; using Fn = Fn_set_Transform; };
    ::System::Void set_Transform(::PLHLAIJKMOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_FAPPNCPOIBL_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLHLAIJKMOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_FAPPNCPOIBL_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNEADNPJHEB = ::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*);
    struct Hook_HNEADNPJHEB { static constexpr ::std::uintptr_t rva = 0x17905950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HNEADNPJHEB"; using Fn = Fn_HNEADNPJHEB; };
    ::RPG::Client::MechCraft::MechCraftRotationType HNEADNPJHEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IALBJEGDCFI_FAPPNCPOIBL_HNEADNPJHEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IALBJEGDCFI_FAPPNCPOIBL_HNEADNPJHEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftRotationType CallVirtual_HNEADNPJHEB() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftRotationType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IALBJEGDCFI__FAPPNCPOIBL) == 0x20, "IALBJEGDCFI__FAPPNCPOIBL size mismatch");
static_assert(offsetof(IALBJEGDCFI__FAPPNCPOIBL, m_Transform_k_u_BackingField) == 0x10, "IALBJEGDCFI__FAPPNCPOIBL.m_Transform_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
