#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE834960)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83BCB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xE83BD10)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_CUSTOMERCREATIONINDEX_OFFSET UNITYSDK_OFFSET(0xE83BD70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_HASWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE83BD80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE83BDE0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_BEGINSHOWEXTERNAL_OFFSET UNITYSDK_OFFSET(0xE83BE80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_BEGINSHOWSELFTIMED_OFFSET UNITYSDK_OFFSET(0xE834B00)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8387F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_CURRENTTOKEN_OFFSET UNITYSDK_OFFSET(0xE838E30)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_RESOLVEATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE83BAB0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_ATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xE83BF80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0xE83BF30)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertCustomerBubbleViewModelBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81695u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AttachPointName = 0x10u;
    static constexpr ::std::size_t kField_m_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_OnRefresh = 0x20u;
    static constexpr ::std::size_t kField_m_Token = 0x28u;
    static constexpr ::std::size_t kField_m_CustomerCreationIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_AttachPointErrorLogged = 0x30u;
    static constexpr ::std::size_t kField_m_Remaining = 0x34u;
    static constexpr ::std::uint32_t kStatic_m_NextToken = 0xE560u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE834960u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xE83BCB0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xE83BD10u;
    static constexpr ::std::uintptr_t kRva_get_CustomerCreationIndex = 0xE83BD70u;
    static constexpr ::std::uintptr_t kRva_get_HasWorldPosition = 0xE83BD80u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xE83BDE0u;
    static constexpr ::std::uintptr_t kRva_BeginShowExternal = 0xE83BE80u;
    static constexpr ::std::uintptr_t kRva_BeginShowSelfTimed = 0xE834B00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8387F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentToken = 0xE838E30u;
    static constexpr ::std::uintptr_t kRva_m_ResolveAttachPoint = 0xE83BAB0u;
    static constexpr ::std::uintptr_t kRva_get_AttachPointName = 0xE83BF80u;
    static constexpr int kSlot_get_AttachPointName = 4;
    static constexpr ::std::uintptr_t kRva_NextToken = 0xE83BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertCustomerBubbleViewModelBase_TypeDefinitionIndex = 81695u;
#pragma pack(push, 1)
class ComicDessertCustomerBubbleViewModelBase : public ::Il2CppObject {
public:
    ::System::String* m_AttachPointName; // 0x10
    ::UnityEngine::Transform* m_AttachPoint; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x20
    ::System::Int32 m_Token; // 0x28
    ::System::Int32 m_CustomerCreationIndex_k_u_BackingField; // 0x2C
    ::System::Boolean m_AttachPointErrorLogged; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single m_Remaining; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_NextToken() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ComicDessertCustomerBubbleViewModelBase_TypeDefinitionIndex, 0xE560u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE834960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xE83BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomerCreationIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerCreationIndex { static constexpr ::std::uintptr_t rva = 0xE83BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerCreationIndex"; using Fn = Fn_get_CustomerCreationIndex; };
    ::System::Int32 get_CustomerCreationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_CUSTOMERCREATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_CUSTOMERCREATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasWorldPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasWorldPosition { static constexpr ::std::uintptr_t rva = 0xE83BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasWorldPosition"; using Fn = Fn_get_HasWorldPosition; };
    ::System::Boolean get_HasWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_HASWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_HASWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xE83BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginShowExternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BeginShowExternal { static constexpr ::std::uintptr_t rva = 0xE83BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginShowExternal"; using Fn = Fn_BeginShowExternal; };
    ::System::Int32 BeginShowExternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_BEGINSHOWEXTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_BEGINSHOWEXTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginShowSelfTimed = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BeginShowSelfTimed { static constexpr ::std::uintptr_t rva = 0xE834B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginShowSelfTimed"; using Fn = Fn_BeginShowSelfTimed; };
    ::System::Int32 BeginShowSelfTimed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_BEGINSHOWSELFTIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_BEGINSHOWSELFTIMED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8387F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Boolean Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_UPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentToken = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentToken { static constexpr ::std::uintptr_t rva = 0xE838E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentToken"; using Fn = Fn_get_CurrentToken; };
    ::System::Int32 get_CurrentToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_CURRENTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_CURRENTTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolveAttachPoint = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_ResolveAttachPoint { static constexpr ::std::uintptr_t rva = 0xE83BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveAttachPoint"; using Fn = Fn_m_ResolveAttachPoint; };
    ::System::Void m_ResolveAttachPoint(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_RESOLVEATTACHPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_RESOLVEATTACHPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPointName { static constexpr ::std::uintptr_t rva = 0xE83BF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttachPointName"; using Fn = Fn_get_AttachPointName; };
    ::System::String* get_AttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_ATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_GET_ATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AttachPointName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NextToken = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_NextToken { static constexpr ::std::uintptr_t rva = 0xE83BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextToken"; using Fn = Fn_NextToken; };
    static ::System::Int32 NextToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_NEXTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTCUSTOMERBUBBLEVIEWMODELBASE_NEXTTOKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertCustomerBubbleViewModelBase) == 0x38, "ComicDessertCustomerBubbleViewModelBase size mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleViewModelBase, m_AttachPointName) == 0x10, "ComicDessertCustomerBubbleViewModelBase.m_AttachPointName offset mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleViewModelBase, m_AttachPoint) == 0x18, "ComicDessertCustomerBubbleViewModelBase.m_AttachPoint offset mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleViewModelBase, OnRefresh) == 0x20, "ComicDessertCustomerBubbleViewModelBase.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleViewModelBase, m_Token) == 0x28, "ComicDessertCustomerBubbleViewModelBase.m_Token offset mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleViewModelBase, m_CustomerCreationIndex_k_u_BackingField) == 0x2C, "ComicDessertCustomerBubbleViewModelBase.m_CustomerCreationIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleViewModelBase, m_AttachPointErrorLogged) == 0x30, "ComicDessertCustomerBubbleViewModelBase.m_AttachPointErrorLogged offset mismatch");
static_assert(offsetof(ComicDessertCustomerBubbleViewModelBase, m_Remaining) == 0x34, "ComicDessertCustomerBubbleViewModelBase.m_Remaining offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
