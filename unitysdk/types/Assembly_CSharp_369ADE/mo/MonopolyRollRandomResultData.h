#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECB4B30)
#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECAD370)
#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xECB4B40)
#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0xECB4B50)
#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_ROLLRANDOMLIST_OFFSET UNITYSDK_OFFSET(0xECB4B60)
#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_ROLLRANDOMLIST_OFFSET UNITYSDK_OFFSET(0xECB4B70)
#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_EXTRAROLLRESULT_OFFSET UNITYSDK_OFFSET(0xECB4B80)
#define RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_EXTRAROLLRESULT_OFFSET UNITYSDK_OFFSET(0xECB4B90)

namespace RPG::Client {
namespace offsets {
struct MonopolyRollRandomResultData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69383u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RollRandomList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraRollResult_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OptionID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB4B30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECAD370u;
    static constexpr ::std::uintptr_t kRva_get_OptionID = 0xECB4B40u;
    static constexpr ::std::uintptr_t kRva_set_OptionID = 0xECB4B50u;
    static constexpr ::std::uintptr_t kRva_get_RollRandomList = 0xECB4B60u;
    static constexpr ::std::uintptr_t kRva_set_RollRandomList = 0xECB4B70u;
    static constexpr ::std::uintptr_t kRva_get_ExtraRollResult = 0xECB4B80u;
    static constexpr ::std::uintptr_t kRva_set_ExtraRollResult = 0xECB4B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyRollRandomResultData_TypeDefinitionIndex = 69383u;
#pragma pack(push, 1)
class MonopolyRollRandomResultData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_RollRandomList_k_u_BackingField; // 0x10
    ::System::UInt32 m_ExtraRollResult_k_u_BackingField; // 0x18
    ::System::UInt32 m_OptionID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyRollRandomResultData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECAD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyRollRandomResultData* Create(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyRollRandomResultData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_OptionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionID { static constexpr ::std::uintptr_t rva = 0xECB4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionID"; using Fn = Fn_get_OptionID; };
    ::System::UInt32 get_OptionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_OPTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_OPTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionID { static constexpr ::std::uintptr_t rva = 0xECB4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionID"; using Fn = Fn_set_OptionID; };
    ::System::Void set_OptionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_OPTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_OPTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollRandomList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollRandomList { static constexpr ::std::uintptr_t rva = 0xECB4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollRandomList"; using Fn = Fn_get_RollRandomList; };
    ::Il2CppList<::System::UInt32>* get_RollRandomList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_ROLLRANDOMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_ROLLRANDOMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollRandomList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RollRandomList { static constexpr ::std::uintptr_t rva = 0xECB4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollRandomList"; using Fn = Fn_set_RollRandomList; };
    ::System::Void set_RollRandomList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_ROLLRANDOMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_ROLLRANDOMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraRollResult = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraRollResult { static constexpr ::std::uintptr_t rva = 0xECB4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraRollResult"; using Fn = Fn_get_ExtraRollResult; };
    ::System::UInt32 get_ExtraRollResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_EXTRAROLLRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_GET_EXTRAROLLRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraRollResult = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraRollResult { static constexpr ::std::uintptr_t rva = 0xECB4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraRollResult"; using Fn = Fn_set_ExtraRollResult; };
    ::System::Void set_ExtraRollResult(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_EXTRAROLLRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYROLLRANDOMRESULTDATA_SET_EXTRAROLLRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyRollRandomResultData) == 0x20, "MonopolyRollRandomResultData size mismatch");
static_assert(offsetof(MonopolyRollRandomResultData, m_RollRandomList_k_u_BackingField) == 0x10, "MonopolyRollRandomResultData.m_RollRandomList_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyRollRandomResultData, m_ExtraRollResult_k_u_BackingField) == 0x18, "MonopolyRollRandomResultData.m_ExtraRollResult_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyRollRandomResultData, m_OptionID_k_u_BackingField) == 0x1C, "MonopolyRollRandomResultData.m_OptionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
