#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirPendingAction.h"

#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF6F110)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_START_OFFSET UNITYSDK_OFFSET(0xEF6F630)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_SELECTCONTENT_OFFSET UNITYSDK_OFFSET(0xEF6F690)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xEF6F770)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GETCONTENTKEY_OFFSET UNITYSDK_OFFSET(0xEF6F7E0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GET_CONTENTITEMS_OFFSET UNITYSDK_OFFSET(0xEF6F830)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GET_NODECASE_OFFSET UNITYSDK_OFFSET(0xEF6F840)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirNodeContentSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83981u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentItems_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF6F110u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEF6F630u;
    static constexpr int kSlot_Start = 8;
    static constexpr ::std::uintptr_t kRva_SelectContent = 0xEF6F690u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xEF6F770u;
    static constexpr int kSlot_Finish = 9;
    static constexpr ::std::uintptr_t kRva_GetContentKey = 0xEF6F7E0u;
    static constexpr int kSlot_GetContentKey = 10;
    static constexpr ::std::uintptr_t kRva_get_ContentItems = 0xEF6F830u;
    static constexpr ::std::uintptr_t kRva_get_NodeCase = 0xEF6F840u;
    static constexpr int kSlot_get_NodeCase = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirNodeContentSelectAction_TypeDefinitionIndex = 83981u;
#pragma pack(push, 1)
class PixAirNodeContentSelectAction : public ::RPG::Client::PixAir::BasePixAirPendingAction {
public:
    ::Il2CppList<::RPG::Client::PixAir::PixAirNodeContentSelectItem*>* m_ContentItems_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::PKPHOOGGPOL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF6F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::PKPHOOGGPOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PKPHOOGGPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEF6F630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SelectContent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectContent { static constexpr ::std::uintptr_t rva = 0xEF6F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectContent"; using Fn = Fn_SelectContent; };
    ::System::Void SelectContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_SELECTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_SELECTCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xEF6F770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetContentKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetContentKey { static constexpr ::std::uintptr_t rva = 0xEF6F7E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetContentKey"; using Fn = Fn_GetContentKey; };
    ::System::String* GetContentKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GETCONTENTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GETCONTENTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetContentKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ContentItems = ::Il2CppList<::RPG::Client::PixAir::PixAirNodeContentSelectItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentItems { static constexpr ::std::uintptr_t rva = 0xEF6F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentItems"; using Fn = Fn_get_ContentItems; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirNodeContentSelectItem*>* get_ContentItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GET_CONTENTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirNodeContentSelectItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GET_CONTENTITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeCase = ::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCase { static constexpr ::std::uintptr_t rva = 0xEF6F840u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NodeCase"; using Fn = Fn_get_NodeCase; };
    ::RPG::Client::PixAir::PixAirNodeCase get_NodeCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GET_NODECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTACTION_GET_NODECASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirNodeCase CallVirtual_get_NodeCase() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirNodeCase>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirNodeContentSelectAction) == 0x20, "PixAirNodeContentSelectAction size mismatch");
static_assert(offsetof(PixAirNodeContentSelectAction, m_ContentItems_k_u_BackingField) == 0x18, "PixAirNodeContentSelectAction.m_ContentItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
