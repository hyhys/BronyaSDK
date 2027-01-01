#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFCELLGETITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E4220)
#define RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0E37C0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE0E4230)
#define RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xE0E4320)
#define RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_4 UNITYSDK_OFFSET(0xE0E48B0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE0E4A40)
#define RPG_CLIENT_ELFCELLGETITEMDATA_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE0E4A50)
#define RPG_CLIENT_ELFCELLGETITEMDATA_GET_EXTRAITEMS_OFFSET UNITYSDK_OFFSET(0xE0E4A60)
#define RPG_CLIENT_ELFCELLGETITEMDATA_SET_EXTRAITEMS_OFFSET UNITYSDK_OFFSET(0xE0E4A70)
#define RPG_CLIENT_ELFCELLGETITEMDATA_GET_FIELDID_OFFSET UNITYSDK_OFFSET(0xE0E4A80)
#define RPG_CLIENT_ELFCELLGETITEMDATA_SET_FIELDID_OFFSET UNITYSDK_OFFSET(0xE0E4A90)
#define RPG_CLIENT_ELFCELLGETITEMDATA_GET_CELLID_OFFSET UNITYSDK_OFFSET(0xE0E4AA0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_SET_CELLID_OFFSET UNITYSDK_OFFSET(0xE0E4AB0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISCRITICAL_OFFSET UNITYSDK_OFFSET(0xE0E4AC0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_SET_ISCRITICAL_OFFSET UNITYSDK_OFFSET(0xE0E4AD0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0xE0E4AE0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_SET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0xE0E4AF0)
#define RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISCURRENCY_OFFSET UNITYSDK_OFFSET(0xE0E4B00)

namespace RPG::Client {
namespace offsets {
struct ElfCellGetItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraItems_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FieldID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsNegative_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsCritical_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_CellID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E4220u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0E37C0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE0E4230u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xE0E4320u;
    static constexpr ::std::uintptr_t kRva_Create_4 = 0xE0E48B0u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xE0E4A40u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xE0E4A50u;
    static constexpr ::std::uintptr_t kRva_get_ExtraItems = 0xE0E4A60u;
    static constexpr ::std::uintptr_t kRva_set_ExtraItems = 0xE0E4A70u;
    static constexpr ::std::uintptr_t kRva_get_FieldID = 0xE0E4A80u;
    static constexpr ::std::uintptr_t kRva_set_FieldID = 0xE0E4A90u;
    static constexpr ::std::uintptr_t kRva_get_CellID = 0xE0E4AA0u;
    static constexpr ::std::uintptr_t kRva_set_CellID = 0xE0E4AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCritical = 0xE0E4AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsCritical = 0xE0E4AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsNegative = 0xE0E4AE0u;
    static constexpr ::std::uintptr_t kRva_set_IsNegative = 0xE0E4AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrency = 0xE0E4B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfCellGetItemData_TypeDefinitionIndex = 66309u;
#pragma pack(push, 1)
class ElfCellGetItemData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_Items_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>* m_ExtraItems_k_u_BackingField; // 0x18
    ::System::UInt32 m_FieldID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsNegative_k_u_BackingField; // 0x24
    ::System::Boolean m_IsCritical_k_u_BackingField; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 m_CellID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfCellGetItemData* (*)(::CEKMLMOCLHF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0E37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfCellGetItemData* Create(::CEKMLMOCLHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfCellGetItemData* (*)(::CEKMLMOCLHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ElfCellGetItemData* (*)(::ECGKEKKAHGN*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE0E4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ElfCellGetItemData* Create_2(::ECGKEKKAHGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfCellGetItemData* (*)(::ECGKEKKAHGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::ElfCellGetItemData* (*)(::NKEGPAOCGCJ*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xE0E4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::ElfCellGetItemData* Create_3(::NKEGPAOCGCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfCellGetItemData* (*)(::NKEGPAOCGCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_4 = ::RPG::Client::ElfCellGetItemData* (*)(::System::UInt32, ::System::UInt32, ::Proto::Item*, const ::MethodInfo*);
    struct Hook_Create_4 { static constexpr ::std::uintptr_t rva = 0xE0E48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_4; };
    static ::RPG::Client::ElfCellGetItemData* Create_4(::System::UInt32 a1, ::System::UInt32 a2, ::Proto::Item* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfCellGetItemData* (*)(::System::UInt32, ::System::UInt32, ::Proto::Item*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_CREATE_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xE0E4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xE0E4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraItems = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraItems { static constexpr ::std::uintptr_t rva = 0xE0E4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraItems"; using Fn = Fn_get_ExtraItems; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>* get_ExtraItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_GET_EXTRAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_GET_EXTRAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraItems = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>*, const ::MethodInfo*);
    struct Hook_set_ExtraItems { static constexpr ::std::uintptr_t rva = 0xE0E4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraItems"; using Fn = Fn_set_ExtraItems; };
    ::System::Void set_ExtraItems(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_SET_EXTRAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_SET_EXTRAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FieldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldID { static constexpr ::std::uintptr_t rva = 0xE0E4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldID"; using Fn = Fn_get_FieldID; };
    ::System::UInt32 get_FieldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_GET_FIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_GET_FIELDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FieldID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FieldID { static constexpr ::std::uintptr_t rva = 0xE0E4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FieldID"; using Fn = Fn_set_FieldID; };
    ::System::Void set_FieldID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_SET_FIELDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_SET_FIELDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellID { static constexpr ::std::uintptr_t rva = 0xE0E4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellID"; using Fn = Fn_get_CellID; };
    ::System::UInt32 get_CellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_GET_CELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_GET_CELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CellID { static constexpr ::std::uintptr_t rva = 0xE0E4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellID"; using Fn = Fn_set_CellID; };
    ::System::Void set_CellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_SET_CELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_SET_CELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCritical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCritical { static constexpr ::std::uintptr_t rva = 0xE0E4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCritical"; using Fn = Fn_get_IsCritical; };
    ::System::Boolean get_IsCritical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISCRITICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISCRITICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCritical = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCritical { static constexpr ::std::uintptr_t rva = 0xE0E4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCritical"; using Fn = Fn_set_IsCritical; };
    ::System::Void set_IsCritical(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_SET_ISCRITICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_SET_ISCRITICAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNegative = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNegative { static constexpr ::std::uintptr_t rva = 0xE0E4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNegative"; using Fn = Fn_get_IsNegative; };
    ::System::Boolean get_IsNegative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISNEGATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISNEGATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNegative = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNegative { static constexpr ::std::uintptr_t rva = 0xE0E4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNegative"; using Fn = Fn_set_IsNegative; };
    ::System::Void set_IsNegative(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_SET_ISNEGATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_SET_ISNEGATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurrency = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrency { static constexpr ::std::uintptr_t rva = 0xE0E4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurrency"; using Fn = Fn_get_IsCurrency; };
    ::System::Boolean get_IsCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISCURRENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELLGETITEMDATA_GET_ISCURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfCellGetItemData) == 0x30, "ElfCellGetItemData size mismatch");
static_assert(offsetof(ElfCellGetItemData, m_Items_k_u_BackingField) == 0x10, "ElfCellGetItemData.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfCellGetItemData, m_ExtraItems_k_u_BackingField) == 0x18, "ElfCellGetItemData.m_ExtraItems_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfCellGetItemData, m_FieldID_k_u_BackingField) == 0x20, "ElfCellGetItemData.m_FieldID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfCellGetItemData, m_IsNegative_k_u_BackingField) == 0x24, "ElfCellGetItemData.m_IsNegative_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfCellGetItemData, m_IsCritical_k_u_BackingField) == 0x25, "ElfCellGetItemData.m_IsCritical_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfCellGetItemData, m_CellID_k_u_BackingField) == 0x28, "ElfCellGetItemData.m_CellID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
