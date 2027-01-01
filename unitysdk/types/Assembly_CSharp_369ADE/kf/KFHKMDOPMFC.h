#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KFHKMDOPMFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC31CCF0)
#define KFHKMDOPMFC_GET_CYCLEID_OFFSET UNITYSDK_OFFSET(0xC31CC10)
#define KFHKMDOPMFC_SET_CYCLEID_OFFSET UNITYSDK_OFFSET(0xC31CC20)
#define KFHKMDOPMFC_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC31CC30)
#define KFHKMDOPMFC_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC31CC40)
#define KFHKMDOPMFC_GET_DRIVERIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CC50)
#define KFHKMDOPMFC_SET_DRIVERIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CC60)
#define KFHKMDOPMFC_GET_CARIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CC70)
#define KFHKMDOPMFC_SET_CARIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CC80)
#define KFHKMDOPMFC_GET_PAINTIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CC90)
#define KFHKMDOPMFC_SET_PAINTIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CCA0)
#define KFHKMDOPMFC_GET_PARTIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CCB0)
#define KFHKMDOPMFC_SET_PARTIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CCC0)
#define KFHKMDOPMFC_GET_TEAMIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CCD0)
#define KFHKMDOPMFC_SET_TEAMIDLIST_OFFSET UNITYSDK_OFFSET(0xC31CCE0)

namespace offsets {
struct KFHKMDOPMFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87160u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PaintIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PartIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DriverIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CarIDList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CycleID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC31CCF0u;
    static constexpr ::std::uintptr_t kRva_get_CycleID = 0xC31CC10u;
    static constexpr ::std::uintptr_t kRva_set_CycleID = 0xC31CC20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC31CC30u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC31CC40u;
    static constexpr ::std::uintptr_t kRva_get_DriverIDList = 0xC31CC50u;
    static constexpr ::std::uintptr_t kRva_set_DriverIDList = 0xC31CC60u;
    static constexpr ::std::uintptr_t kRva_get_CarIDList = 0xC31CC70u;
    static constexpr ::std::uintptr_t kRva_set_CarIDList = 0xC31CC80u;
    static constexpr ::std::uintptr_t kRva_get_PaintIDList = 0xC31CC90u;
    static constexpr ::std::uintptr_t kRva_set_PaintIDList = 0xC31CCA0u;
    static constexpr ::std::uintptr_t kRva_get_PartIDList = 0xC31CCB0u;
    static constexpr ::std::uintptr_t kRva_set_PartIDList = 0xC31CCC0u;
    static constexpr ::std::uintptr_t kRva_get_TeamIDList = 0xC31CCD0u;
    static constexpr ::std::uintptr_t kRva_set_TeamIDList = 0xC31CCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFHKMDOPMFC_TypeDefinitionIndex = 87160u;
#pragma pack(push, 1)
class KFHKMDOPMFC : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_TeamIDList_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_PaintIDList_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_PartIDList_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_DriverIDList_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_CarIDList_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
    ::System::UInt32 m_CycleID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC31CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CycleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CycleID { static constexpr ::std::uintptr_t rva = 0xC31CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CycleID"; using Fn = Fn_get_CycleID; };
    ::System::UInt32 get_CycleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_GET_CYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_GET_CYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CycleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CycleID { static constexpr ::std::uintptr_t rva = 0xC31CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CycleID"; using Fn = Fn_set_CycleID; };
    ::System::Void set_CycleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_SET_CYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_SET_CYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC31CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC31CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DriverIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DriverIDList { static constexpr ::std::uintptr_t rva = 0xC31CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DriverIDList"; using Fn = Fn_get_DriverIDList; };
    ::Il2CppList<::System::UInt32>* get_DriverIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_GET_DRIVERIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_GET_DRIVERIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DriverIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DriverIDList { static constexpr ::std::uintptr_t rva = 0xC31CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DriverIDList"; using Fn = Fn_set_DriverIDList; };
    ::System::Void set_DriverIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_SET_DRIVERIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_SET_DRIVERIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarIDList { static constexpr ::std::uintptr_t rva = 0xC31CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarIDList"; using Fn = Fn_get_CarIDList; };
    ::Il2CppList<::System::UInt32>* get_CarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_GET_CARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_GET_CARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CarIDList { static constexpr ::std::uintptr_t rva = 0xC31CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarIDList"; using Fn = Fn_set_CarIDList; };
    ::System::Void set_CarIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_SET_CARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_SET_CARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PaintIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaintIDList { static constexpr ::std::uintptr_t rva = 0xC31CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PaintIDList"; using Fn = Fn_get_PaintIDList; };
    ::Il2CppList<::System::UInt32>* get_PaintIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_GET_PAINTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_GET_PAINTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PaintIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PaintIDList { static constexpr ::std::uintptr_t rva = 0xC31CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PaintIDList"; using Fn = Fn_set_PaintIDList; };
    ::System::Void set_PaintIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_SET_PAINTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_SET_PAINTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PartIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartIDList { static constexpr ::std::uintptr_t rva = 0xC31CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartIDList"; using Fn = Fn_get_PartIDList; };
    ::Il2CppList<::System::UInt32>* get_PartIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_GET_PARTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_GET_PARTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PartIDList { static constexpr ::std::uintptr_t rva = 0xC31CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartIDList"; using Fn = Fn_set_PartIDList; };
    ::System::Void set_PartIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_SET_PARTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_SET_PARTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamIDList { static constexpr ::std::uintptr_t rva = 0xC31CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamIDList"; using Fn = Fn_get_TeamIDList; };
    ::Il2CppList<::System::UInt32>* get_TeamIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_GET_TEAMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_GET_TEAMIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TeamIDList { static constexpr ::std::uintptr_t rva = 0xC31CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamIDList"; using Fn = Fn_set_TeamIDList; };
    ::System::Void set_TeamIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFHKMDOPMFC_SET_TEAMIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFHKMDOPMFC_SET_TEAMIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFHKMDOPMFC) == 0x50, "KFHKMDOPMFC size mismatch");
static_assert(offsetof(KFHKMDOPMFC, m_TeamIDList_k_u_BackingField) == 0x10, "KFHKMDOPMFC.m_TeamIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KFHKMDOPMFC, m_PaintIDList_k_u_BackingField) == 0x18, "KFHKMDOPMFC.m_PaintIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KFHKMDOPMFC, m_PartIDList_k_u_BackingField) == 0x20, "KFHKMDOPMFC.m_PartIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KFHKMDOPMFC, m_DriverIDList_k_u_BackingField) == 0x28, "KFHKMDOPMFC.m_DriverIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KFHKMDOPMFC, m_CarIDList_k_u_BackingField) == 0x30, "KFHKMDOPMFC.m_CarIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(KFHKMDOPMFC, m_Name_k_u_BackingField) == 0x38, "KFHKMDOPMFC.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KFHKMDOPMFC, m_CycleID_k_u_BackingField) == 0x48, "KFHKMDOPMFC.m_CycleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
