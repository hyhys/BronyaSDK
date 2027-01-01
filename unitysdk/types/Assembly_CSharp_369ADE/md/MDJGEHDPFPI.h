#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDJGEHDPFPI_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DE810)
#define MDJGEHDPFPI_GET_CARID_OFFSET UNITYSDK_OFFSET(0xC8DE790)
#define MDJGEHDPFPI_SET_CARID_OFFSET UNITYSDK_OFFSET(0xC8DE7A0)
#define MDJGEHDPFPI_GET_NUMBER_OFFSET UNITYSDK_OFFSET(0xC8DE7B0)
#define MDJGEHDPFPI_SET_NUMBER_OFFSET UNITYSDK_OFFSET(0xC8DE7C0)
#define MDJGEHDPFPI_GET_PAINTID_OFFSET UNITYSDK_OFFSET(0xC8DE7D0)
#define MDJGEHDPFPI_SET_PAINTID_OFFSET UNITYSDK_OFFSET(0xC8DE7E0)
#define MDJGEHDPFPI_GET_EQUIPPEDPARTIDS_OFFSET UNITYSDK_OFFSET(0xC8DE7F0)
#define MDJGEHDPFPI_SET_EQUIPPEDPARTIDS_OFFSET UNITYSDK_OFFSET(0xC8DE800)

namespace offsets {
struct MDJGEHDPFPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87156u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquippedPartIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PaintID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Number_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CarID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DE810u;
    static constexpr ::std::uintptr_t kRva_get_CarID = 0xC8DE790u;
    static constexpr ::std::uintptr_t kRva_set_CarID = 0xC8DE7A0u;
    static constexpr ::std::uintptr_t kRva_get_Number = 0xC8DE7B0u;
    static constexpr ::std::uintptr_t kRva_set_Number = 0xC8DE7C0u;
    static constexpr ::std::uintptr_t kRva_get_PaintID = 0xC8DE7D0u;
    static constexpr ::std::uintptr_t kRva_set_PaintID = 0xC8DE7E0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedPartIDs = 0xC8DE7F0u;
    static constexpr ::std::uintptr_t kRva_set_EquippedPartIDs = 0xC8DE800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJGEHDPFPI_TypeDefinitionIndex = 87156u;
#pragma pack(push, 1)
class MDJGEHDPFPI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_EquippedPartIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_PaintID_k_u_BackingField; // 0x18
    ::System::UInt32 m_Number_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CarID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarID { static constexpr ::std::uintptr_t rva = 0xC8DE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarID"; using Fn = Fn_get_CarID; };
    ::System::UInt32 get_CarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_GET_CARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_GET_CARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarID { static constexpr ::std::uintptr_t rva = 0xC8DE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarID"; using Fn = Fn_set_CarID; };
    ::System::Void set_CarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_SET_CARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_SET_CARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Number = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Number { static constexpr ::std::uintptr_t rva = 0xC8DE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Number"; using Fn = Fn_get_Number; };
    ::System::UInt32 get_Number(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_GET_NUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_GET_NUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Number = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Number { static constexpr ::std::uintptr_t rva = 0xC8DE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Number"; using Fn = Fn_set_Number; };
    ::System::Void set_Number(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_SET_NUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_SET_NUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PaintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaintID { static constexpr ::std::uintptr_t rva = 0xC8DE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PaintID"; using Fn = Fn_get_PaintID; };
    ::System::UInt32 get_PaintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_GET_PAINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_GET_PAINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PaintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PaintID { static constexpr ::std::uintptr_t rva = 0xC8DE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PaintID"; using Fn = Fn_set_PaintID; };
    ::System::Void set_PaintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_SET_PAINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_SET_PAINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedPartIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedPartIDs { static constexpr ::std::uintptr_t rva = 0xC8DE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedPartIDs"; using Fn = Fn_get_EquippedPartIDs; };
    ::Il2CppList<::System::UInt32>* get_EquippedPartIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_GET_EQUIPPEDPARTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_GET_EQUIPPEDPARTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedPartIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EquippedPartIDs { static constexpr ::std::uintptr_t rva = 0xC8DE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedPartIDs"; using Fn = Fn_set_EquippedPartIDs; };
    ::System::Void set_EquippedPartIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGEHDPFPI_SET_EQUIPPEDPARTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGEHDPFPI_SET_EQUIPPEDPARTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJGEHDPFPI) == 0x28, "MDJGEHDPFPI size mismatch");
static_assert(offsetof(MDJGEHDPFPI, m_EquippedPartIDs_k_u_BackingField) == 0x10, "MDJGEHDPFPI.m_EquippedPartIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MDJGEHDPFPI, m_PaintID_k_u_BackingField) == 0x18, "MDJGEHDPFPI.m_PaintID_k_u_BackingField offset mismatch");
static_assert(offsetof(MDJGEHDPFPI, m_Number_k_u_BackingField) == 0x1C, "MDJGEHDPFPI.m_Number_k_u_BackingField offset mismatch");
static_assert(offsetof(MDJGEHDPFPI, m_CarID_k_u_BackingField) == 0x20, "MDJGEHDPFPI.m_CarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
