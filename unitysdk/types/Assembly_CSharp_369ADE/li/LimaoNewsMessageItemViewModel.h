#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsMessageItemType.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE79E110)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_WRITETIME_OFFSET UNITYSDK_OFFSET(0xE79DF00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_SET_WRITETIME_OFFSET UNITYSDK_OFFSET(0xE79DF10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_BLOCKS_OFFSET UNITYSDK_OFFSET(0xE79DF20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISLASTMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79DF60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_MESSAGEITEMTYPE_OFFSET UNITYSDK_OFFSET(0xE79DFA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_SET_MESSAGEITEMTYPE_OFFSET UNITYSDK_OFFSET(0xE79DFB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE79DFC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISSYSTEM_OFFSET UNITYSDK_OFFSET(0xE79E010)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISIMAGE_OFFSET UNITYSDK_OFFSET(0xE79E060)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_MAKEWRITETIMESHORTBYRATIO_OFFSET UNITYSDK_OFFSET(0xE79E0B0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMessageItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WriteTime_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MessageItemType_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79E110u;
    static constexpr ::std::uintptr_t kRva_get_WriteTime = 0xE79DF00u;
    static constexpr ::std::uintptr_t kRva_set_WriteTime = 0xE79DF10u;
    static constexpr ::std::uintptr_t kRva_get_Blocks = 0xE79DF20u;
    static constexpr int kSlot_get_Blocks = 6;
    static constexpr ::std::uintptr_t kRva_get_IsLastMessage = 0xE79DF60u;
    static constexpr int kSlot_get_IsLastMessage = 5;
    static constexpr ::std::uintptr_t kRva_get_MessageItemType = 0xE79DFA0u;
    static constexpr ::std::uintptr_t kRva_set_MessageItemType = 0xE79DFB0u;
    static constexpr ::std::uintptr_t kRva_get_IsPerformance = 0xE79DFC0u;
    static constexpr ::std::uintptr_t kRva_get_IsSystem = 0xE79E010u;
    static constexpr ::std::uintptr_t kRva_get_IsImage = 0xE79E060u;
    static constexpr ::std::uintptr_t kRva_MakeWriteTimeShortByRatio = 0xE79E0B0u;
    static constexpr int kSlot_MakeWriteTimeShortByRatio = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMessageItemViewModel_TypeDefinitionIndex = 85120u;
#pragma pack(push, 1)
class LimaoNewsMessageItemViewModel : public ::Il2CppObject {
public:
    ::System::Single m_WriteTime_k_u_BackingField; // 0x10
    ::RPG::Client::LimaoNews::LimaoNewsMessageItemType m_MessageItemType_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WriteTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteTime { static constexpr ::std::uintptr_t rva = 0xE79DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteTime"; using Fn = Fn_get_WriteTime; };
    ::System::Single get_WriteTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_WRITETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_WRITETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WriteTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_WriteTime { static constexpr ::std::uintptr_t rva = 0xE79DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WriteTime"; using Fn = Fn_set_WriteTime; };
    ::System::Void set_WriteTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_SET_WRITETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_SET_WRITETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Blocks = ::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Blocks { static constexpr ::std::uintptr_t rva = 0xE79DF20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Blocks"; using Fn = Fn_get_Blocks; };
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* get_Blocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_BLOCKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MessageContentBlock*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_BLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MessageContentBlock*>* CallVirtual_get_Blocks() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MessageContentBlock*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsLastMessage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastMessage { static constexpr ::std::uintptr_t rva = 0xE79DF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsLastMessage"; using Fn = Fn_get_IsLastMessage; };
    ::System::Boolean get_IsLastMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISLASTMESSAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISLASTMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLastMessage() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MessageItemType = ::RPG::Client::LimaoNews::LimaoNewsMessageItemType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageItemType { static constexpr ::std::uintptr_t rva = 0xE79DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageItemType"; using Fn = Fn_get_MessageItemType; };
    ::RPG::Client::LimaoNews::LimaoNewsMessageItemType get_MessageItemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_MESSAGEITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMessageItemType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_MESSAGEITEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageItemType = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageItemType, const ::MethodInfo*);
    struct Hook_set_MessageItemType { static constexpr ::std::uintptr_t rva = 0xE79DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageItemType"; using Fn = Fn_set_MessageItemType; };
    ::System::Void set_MessageItemType(::RPG::Client::LimaoNews::LimaoNewsMessageItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_SET_MESSAGEITEMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMessageItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_SET_MESSAGEITEMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerformance { static constexpr ::std::uintptr_t rva = 0xE79DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerformance"; using Fn = Fn_get_IsPerformance; };
    ::System::Boolean get_IsPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSystem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSystem { static constexpr ::std::uintptr_t rva = 0xE79E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSystem"; using Fn = Fn_get_IsSystem; };
    ::System::Boolean get_IsSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISSYSTEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsImage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsImage { static constexpr ::std::uintptr_t rva = 0xE79E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsImage"; using Fn = Fn_get_IsImage; };
    ::System::Boolean get_IsImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISIMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_GET_ISIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeWriteTimeShortByRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MakeWriteTimeShortByRatio { static constexpr ::std::uintptr_t rva = 0xE79E0B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MakeWriteTimeShortByRatio"; using Fn = Fn_MakeWriteTimeShortByRatio; };
    ::System::Void MakeWriteTimeShortByRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_MAKEWRITETIMESHORTBYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMESSAGEITEMVIEWMODEL_MAKEWRITETIMESHORTBYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MakeWriteTimeShortByRatio(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMessageItemViewModel) == 0x18, "LimaoNewsMessageItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsMessageItemViewModel, m_WriteTime_k_u_BackingField) == 0x10, "LimaoNewsMessageItemViewModel.m_WriteTime_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMessageItemViewModel, m_MessageItemType_k_u_BackingField) == 0x14, "LimaoNewsMessageItemViewModel.m_MessageItemType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
