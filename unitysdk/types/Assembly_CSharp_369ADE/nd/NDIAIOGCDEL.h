#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDIAIOGCDEL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC29E0)
#define NDIAIOGCDEL_MIADPFMELOM_OFFSET UNITYSDK_OFFSET(0xCBC2A10)
#define NDIAIOGCDEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xCBC2DF0)
#define NDIAIOGCDEL_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xCBC2E30)
#define NDIAIOGCDEL_GET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xCBC2E80)
#define NDIAIOGCDEL_SET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xCBC2E90)

namespace offsets {
struct NDIAIOGCDEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68595u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEEDCBADBHJ = 0x10u;
    static constexpr ::std::size_t kField_m_EquipID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBC29E0u;
    static constexpr ::std::uintptr_t kRva_MIADPFMELOM = 0xCBC2A10u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xCBC2DF0u;
    static constexpr int kSlot_get_IsShow = 5;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xCBC2E30u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_EquipID = 0xCBC2E80u;
    static constexpr ::std::uintptr_t kRva_set_EquipID = 0xCBC2E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDIAIOGCDEL_TypeDefinitionIndex = 68595u;
#pragma pack(push, 1)
class NDIAIOGCDEL : public ::Il2CppObject {
public:
    using u_u_c = ::NDIAIOGCDEL__u_u_c;
    ::RPG::Client::GridFightTrait* PEEDCBADBHJ; // 0x10
    ::System::UInt32 m_EquipID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBC29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIAIOGCDEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIAIOGCDEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIADPFMELOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MIADPFMELOM { static constexpr ::std::uintptr_t rva = 0xCBC2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIADPFMELOM"; using Fn = Fn_MIADPFMELOM; };
    ::System::Boolean MIADPFMELOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIAIOGCDEL_MIADPFMELOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIAIOGCDEL_MIADPFMELOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xCBC2DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIAIOGCDEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIAIOGCDEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xCBC2E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIAIOGCDEL_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIAIOGCDEL_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_EquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipID { static constexpr ::std::uintptr_t rva = 0xCBC2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipID"; using Fn = Fn_get_EquipID; };
    ::System::UInt32 get_EquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIAIOGCDEL_GET_EQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIAIOGCDEL_GET_EQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipID { static constexpr ::std::uintptr_t rva = 0xCBC2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipID"; using Fn = Fn_set_EquipID; };
    ::System::Void set_EquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIAIOGCDEL_SET_EQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIAIOGCDEL_SET_EQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDIAIOGCDEL) == 0x20, "NDIAIOGCDEL size mismatch");
static_assert(offsetof(NDIAIOGCDEL, PEEDCBADBHJ) == 0x10, "NDIAIOGCDEL.PEEDCBADBHJ offset mismatch");
static_assert(offsetof(NDIAIOGCDEL, m_EquipID_k_u_BackingField) == 0x18, "NDIAIOGCDEL.m_EquipID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
