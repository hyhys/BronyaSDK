#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/BubbleTalkType.h"

#define RPG_CLIENT_BUBBLETALKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDB65440)
#define RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xDB65240)
#define RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xDB65470)
#define RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xDB65670)
#define RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_4 UNITYSDK_OFFSET(0xDB65780)
#define RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_5 UNITYSDK_OFFSET(0xDB65810)
#define RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_6 UNITYSDK_OFFSET(0xDB65A40)
#define RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_7 UNITYSDK_OFFSET(0xDB660E0)
#define RPG_CLIENT_BUBBLETALKCONFIG_GETBUBBLEINFOPROVIDERLIST_OFFSET UNITYSDK_OFFSET(0xDB662D0)
#define RPG_CLIENT_BUBBLETALKCONFIG_GET_BUBBLETALKTYPE_OFFSET UNITYSDK_OFFSET(0xDB663F0)
#define RPG_CLIENT_BUBBLETALKCONFIG_SET_BUBBLETALKTYPE_OFFSET UNITYSDK_OFFSET(0xDB66400)
#define RPG_CLIENT_BUBBLETALKCONFIG_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xDB66410)
#define RPG_CLIENT_BUBBLETALKCONFIG_SET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xDB66420)
#define RPG_CLIENT_BUBBLETALKCONFIG_GET_LOOPINTERVAL_OFFSET UNITYSDK_OFFSET(0xDB66430)
#define RPG_CLIENT_BUBBLETALKCONFIG_SET_LOOPINTERVAL_OFFSET UNITYSDK_OFFSET(0xDB66440)
#define RPG_CLIENT_BUBBLETALKCONFIG_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xDB66450)
#define RPG_CLIENT_BUBBLETALKCONFIG_SET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0xDB66460)
#define RPG_CLIENT_BUBBLETALKCONFIG_GET_BUBBLEINFOGROUP_OFFSET UNITYSDK_OFFSET(0xDB66470)
#define RPG_CLIENT_BUBBLETALKCONFIG_SET_BUBBLEINFOGROUP_OFFSET UNITYSDK_OFFSET(0xDB66480)

namespace RPG::Client {
namespace offsets {
struct BubbleTalkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65557u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_BubbleInfoGroup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LoopInterval_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BubbleTalkType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsLoop_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB65440u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB65240u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xDB65470u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xDB65670u;
    static constexpr ::std::uintptr_t kRva_Create_4 = 0xDB65780u;
    static constexpr ::std::uintptr_t kRva_Create_5 = 0xDB65810u;
    static constexpr ::std::uintptr_t kRva_Create_6 = 0xDB65A40u;
    static constexpr ::std::uintptr_t kRva_Create_7 = 0xDB660E0u;
    static constexpr ::std::uintptr_t kRva_GetBubbleInfoProviderList = 0xDB662D0u;
    static constexpr ::std::uintptr_t kRva_get_BubbleTalkType = 0xDB663F0u;
    static constexpr ::std::uintptr_t kRva_set_BubbleTalkType = 0xDB66400u;
    static constexpr ::std::uintptr_t kRva_get_IsLoop = 0xDB66410u;
    static constexpr ::std::uintptr_t kRva_set_IsLoop = 0xDB66420u;
    static constexpr ::std::uintptr_t kRva_get_LoopInterval = 0xDB66430u;
    static constexpr ::std::uintptr_t kRva_set_LoopInterval = 0xDB66440u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0xDB66450u;
    static constexpr ::std::uintptr_t kRva_set_UniqueName = 0xDB66460u;
    static constexpr ::std::uintptr_t kRva_get_u_BubbleInfoGroup = 0xDB66470u;
    static constexpr ::std::uintptr_t kRva_set_u_BubbleInfoGroup = 0xDB66480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BubbleTalkConfig_TypeDefinitionIndex = 65557u;
#pragma pack(push, 1)
class BubbleTalkConfig : public ::Il2CppObject {
public:
    ::RPG::Client::IBubbleInfoGroupProvider* u_u_BubbleInfoGroup_k_u_BackingField; // 0x10
    ::System::String* m_UniqueName_k_u_BackingField; // 0x18
    ::System::Single m_LoopInterval_k_u_BackingField; // 0x20
    ::RPG::GameCore::BubbleTalkType m_BubbleTalkType_k_u_BackingField; // 0x24
    ::System::Boolean m_IsLoop_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB65440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BubbleTalkConfig* (*)(::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB65240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BubbleTalkConfig* Create(::RPG::GameCore::PlayNPCBubbleTalk* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleTalkConfig* (*)(::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::BubbleTalkConfig* (*)(::APADFFNMMAN*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xDB65470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::BubbleTalkConfig* Create_2(::APADFFNMMAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleTalkConfig* (*)(::APADFFNMMAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::BubbleTalkConfig* (*)(::System::String*, ::System::Single, ::System::Boolean, ::RPG::GameCore::BubbleTalkType, ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xDB65670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::BubbleTalkConfig* Create_3(::System::String* a1, ::System::Single a2, ::System::Boolean a3, ::RPG::GameCore::BubbleTalkType a4, ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleTalkConfig* (*)(::System::String*, ::System::Single, ::System::Boolean, ::RPG::GameCore::BubbleTalkType, ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create_4 = ::RPG::Client::BubbleTalkConfig* (*)(::System::String*, ::System::Single, ::System::Boolean, ::RPG::GameCore::BubbleTalkType, ::RPG::Client::IBubbleInfoGroupProvider*, const ::MethodInfo*);
    struct Hook_Create_4 { static constexpr ::std::uintptr_t rva = 0xDB65780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_4; };
    static ::RPG::Client::BubbleTalkConfig* Create_4(::System::String* a1, ::System::Single a2, ::System::Boolean a3, ::RPG::GameCore::BubbleTalkType a4, ::RPG::Client::IBubbleInfoGroupProvider* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleTalkConfig* (*)(::System::String*, ::System::Single, ::System::Boolean, ::RPG::GameCore::BubbleTalkType, ::RPG::Client::IBubbleInfoGroupProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create_5 = ::RPG::Client::BubbleTalkConfig* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::FiveDimBubbleTalkAction*, const ::MethodInfo*);
    struct Hook_Create_5 { static constexpr ::std::uintptr_t rva = 0xDB65810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_5; };
    static ::RPG::Client::BubbleTalkConfig* Create_5(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::FiveDimBubbleTalkAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleTalkConfig* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::FiveDimBubbleTalkAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create_6 = ::RPG::Client::BubbleTalkConfig* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::FiveDimRandomBubbleTalkAction*, const ::MethodInfo*);
    struct Hook_Create_6 { static constexpr ::std::uintptr_t rva = 0xDB65A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_6; };
    static ::RPG::Client::BubbleTalkConfig* Create_6(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::FiveDimRandomBubbleTalkAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleTalkConfig* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::FiveDimRandomBubbleTalkAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create_7 = ::RPG::Client::BubbleTalkConfig* (*)(::LCFEMHGIJAG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create_7 { static constexpr ::std::uintptr_t rva = 0xDB660E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_7; };
    static ::RPG::Client::BubbleTalkConfig* Create_7(::LCFEMHGIJAG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BubbleTalkConfig* (*)(::LCFEMHGIJAG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_CREATE_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBubbleInfoProviderList = ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBubbleInfoProviderList { static constexpr ::std::uintptr_t rva = 0xDB662D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBubbleInfoProviderList"; using Fn = Fn_GetBubbleInfoProviderList; };
    ::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* GetBubbleInfoProviderList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_GETBUBBLEINFOPROVIDERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::IBubbleInfoProvider*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_GETBUBBLEINFOPROVIDERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BubbleTalkType = ::RPG::GameCore::BubbleTalkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleTalkType { static constexpr ::std::uintptr_t rva = 0xDB663F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleTalkType"; using Fn = Fn_get_BubbleTalkType; };
    ::RPG::GameCore::BubbleTalkType get_BubbleTalkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_GET_BUBBLETALKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BubbleTalkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_GET_BUBBLETALKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BubbleTalkType = ::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkType, const ::MethodInfo*);
    struct Hook_set_BubbleTalkType { static constexpr ::std::uintptr_t rva = 0xDB66400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BubbleTalkType"; using Fn = Fn_set_BubbleTalkType; };
    ::System::Void set_BubbleTalkType(::RPG::GameCore::BubbleTalkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_SET_BUBBLETALKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BubbleTalkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_SET_BUBBLETALKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoop { static constexpr ::std::uintptr_t rva = 0xDB66410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoop"; using Fn = Fn_get_IsLoop; };
    ::System::Boolean get_IsLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_GET_ISLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_GET_ISLOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoop { static constexpr ::std::uintptr_t rva = 0xDB66420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoop"; using Fn = Fn_set_IsLoop; };
    ::System::Void set_IsLoop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_SET_ISLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_SET_ISLOOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoopInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopInterval { static constexpr ::std::uintptr_t rva = 0xDB66430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopInterval"; using Fn = Fn_get_LoopInterval; };
    ::System::Single get_LoopInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_GET_LOOPINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_GET_LOOPINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoopInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LoopInterval { static constexpr ::std::uintptr_t rva = 0xDB66440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoopInterval"; using Fn = Fn_set_LoopInterval; };
    ::System::Void set_LoopInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_SET_LOOPINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_SET_LOOPINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0xDB66450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueName { static constexpr ::std::uintptr_t rva = 0xDB66460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueName"; using Fn = Fn_set_UniqueName; };
    ::System::Void set_UniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_SET_UNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_SET_UNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_BubbleInfoGroup = ::RPG::Client::IBubbleInfoGroupProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BubbleInfoGroup { static constexpr ::std::uintptr_t rva = 0xDB66470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BubbleInfoGroup"; using Fn = Fn_get_u_BubbleInfoGroup; };
    ::RPG::Client::IBubbleInfoGroupProvider* get_u_BubbleInfoGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_GET_BUBBLEINFOGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IBubbleInfoGroupProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_GET_BUBBLEINFOGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_BubbleInfoGroup = ::System::Void (*)(void*, ::RPG::Client::IBubbleInfoGroupProvider*, const ::MethodInfo*);
    struct Hook_set_u_BubbleInfoGroup { static constexpr ::std::uintptr_t rva = 0xDB66480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__BubbleInfoGroup"; using Fn = Fn_set_u_BubbleInfoGroup; };
    ::System::Void set_u_BubbleInfoGroup(::RPG::Client::IBubbleInfoGroupProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BUBBLETALKCONFIG_SET_BUBBLEINFOGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IBubbleInfoGroupProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BUBBLETALKCONFIG_SET_BUBBLEINFOGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BubbleTalkConfig) == 0x30, "BubbleTalkConfig size mismatch");
static_assert(offsetof(BubbleTalkConfig, u_u_BubbleInfoGroup_k_u_BackingField) == 0x10, "BubbleTalkConfig.u_u_BubbleInfoGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleTalkConfig, m_UniqueName_k_u_BackingField) == 0x18, "BubbleTalkConfig.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleTalkConfig, m_LoopInterval_k_u_BackingField) == 0x20, "BubbleTalkConfig.m_LoopInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleTalkConfig, m_BubbleTalkType_k_u_BackingField) == 0x24, "BubbleTalkConfig.m_BubbleTalkType_k_u_BackingField offset mismatch");
static_assert(offsetof(BubbleTalkConfig, m_IsLoop_k_u_BackingField) == 0x28, "BubbleTalkConfig.m_IsLoop_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
