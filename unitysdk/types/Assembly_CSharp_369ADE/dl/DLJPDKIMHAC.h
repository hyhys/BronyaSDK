#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLJPDKIMHAC_CTOR_OFFSET UNITYSDK_OFFSET(0x11677A50)
#define DLJPDKIMHAC_GET_CARID_OFFSET UNITYSDK_OFFSET(0x11677A10)
#define DLJPDKIMHAC_SET_CARID_OFFSET UNITYSDK_OFFSET(0x11677A20)
#define DLJPDKIMHAC_GET_AVAILABLEPARTIDLIST_OFFSET UNITYSDK_OFFSET(0x11677A30)
#define DLJPDKIMHAC_SET_AVAILABLEPARTIDLIST_OFFSET UNITYSDK_OFFSET(0x11677A40)

namespace offsets {
struct DLJPDKIMHAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87155u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvailablePartIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CarID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11677A50u;
    static constexpr ::std::uintptr_t kRva_get_CarID = 0x11677A10u;
    static constexpr ::std::uintptr_t kRva_set_CarID = 0x11677A20u;
    static constexpr ::std::uintptr_t kRva_get_AvailablePartIDList = 0x11677A30u;
    static constexpr ::std::uintptr_t kRva_set_AvailablePartIDList = 0x11677A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLJPDKIMHAC_TypeDefinitionIndex = 87155u;
#pragma pack(push, 1)
class DLJPDKIMHAC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_AvailablePartIDList_k_u_BackingField; // 0x10
    ::System::UInt32 m_CarID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11677A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJPDKIMHAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJPDKIMHAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarID { static constexpr ::std::uintptr_t rva = 0x11677A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarID"; using Fn = Fn_get_CarID; };
    ::System::UInt32 get_CarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJPDKIMHAC_GET_CARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJPDKIMHAC_GET_CARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarID { static constexpr ::std::uintptr_t rva = 0x11677A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarID"; using Fn = Fn_set_CarID; };
    ::System::Void set_CarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJPDKIMHAC_SET_CARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJPDKIMHAC_SET_CARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailablePartIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailablePartIDList { static constexpr ::std::uintptr_t rva = 0x11677A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailablePartIDList"; using Fn = Fn_get_AvailablePartIDList; };
    ::Il2CppList<::System::UInt32>* get_AvailablePartIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJPDKIMHAC_GET_AVAILABLEPARTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJPDKIMHAC_GET_AVAILABLEPARTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailablePartIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvailablePartIDList { static constexpr ::std::uintptr_t rva = 0x11677A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailablePartIDList"; using Fn = Fn_set_AvailablePartIDList; };
    ::System::Void set_AvailablePartIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLJPDKIMHAC_SET_AVAILABLEPARTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLJPDKIMHAC_SET_AVAILABLEPARTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLJPDKIMHAC) == 0x20, "DLJPDKIMHAC size mismatch");
static_assert(offsetof(DLJPDKIMHAC, m_AvailablePartIDList_k_u_BackingField) == 0x10, "DLJPDKIMHAC.m_AvailablePartIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(DLJPDKIMHAC, m_CarID_k_u_BackingField) == 0x18, "DLJPDKIMHAC.m_CarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
