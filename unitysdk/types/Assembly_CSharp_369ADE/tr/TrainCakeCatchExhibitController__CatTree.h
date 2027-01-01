#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TrainCakeCatchExhibitController__CatTreeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_CTOR_OFFSET UNITYSDK_OFFSET(0xF71D1E0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF71D440)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETCATTREETYPE_OFFSET UNITYSDK_OFFSET(0xF71C260)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_REFRESHLOCATIONONCATTREETYPECHANGED_OFFSET UNITYSDK_OFFSET(0xF721BF0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETCAT_OFFSET UNITYSDK_OFFSET(0xF71C4C0)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GETATTACHPOINTPOS_OFFSET UNITYSDK_OFFSET(0xF71CB00)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETPREFIX_OFFSET UNITYSDK_OFFSET(0xF721990)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GET_CATTREEENTITY_OFFSET UNITYSDK_OFFSET(0xF71BD30)
#define RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GET_CATTREEENTITY_OFFSET_2 UNITYSDK_OFFSET(0xF721B60)

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__CatTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62659u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cats = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_CatTreeType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF71D1E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF71D440u;
    static constexpr ::std::uintptr_t kRva_SetCatTreeType = 0xF71C260u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLocationOnCatTreeTypeChanged = 0xF721BF0u;
    static constexpr ::std::uintptr_t kRva_SetCat = 0xF71C4C0u;
    static constexpr ::std::uintptr_t kRva_GetAttachPointPos = 0xF71CB00u;
    static constexpr ::std::uintptr_t kRva_m_SetPrefix = 0xF721990u;
    static constexpr ::std::uintptr_t kRva_get_CatTreeEntity = 0xF71BD30u;
    static constexpr ::std::uintptr_t kRva_get_u_CatTreeEntity = 0xF721B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainCakeCatchExhibitController__CatTree_TypeDefinitionIndex = 62659u;
#pragma pack(push, 1)
class TrainCakeCatchExhibitController__CatTree : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TrainCakeCatchExhibitController__Cat*>* Cats; // 0x10
    ::RPG::Client::TrainCakeCatchExhibitController* m_Owner; // 0x18
    ::RPG::Client::TrainCakeCatchExhibitController__CatTreeType m_CatTreeType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF71D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainCakeCatchExhibitController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF71D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCatTreeType = ::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatTreeType, const ::MethodInfo*);
    struct Hook_SetCatTreeType { static constexpr ::std::uintptr_t rva = 0xF71C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCatTreeType"; using Fn = Fn_SetCatTreeType; };
    ::System::Void SetCatTreeType(::RPG::Client::TrainCakeCatchExhibitController__CatTreeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETCATTREETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainCakeCatchExhibitController__CatTreeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETCATTREETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLocationOnCatTreeTypeChanged = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_RefreshLocationOnCatTreeTypeChanged { static constexpr ::std::uintptr_t rva = 0xF721BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLocationOnCatTreeTypeChanged"; using Fn = Fn_m_RefreshLocationOnCatTreeTypeChanged; };
    ::System::Void m_RefreshLocationOnCatTreeTypeChanged(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_REFRESHLOCATIONONCATTREETYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_REFRESHLOCATIONONCATTREETYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCat = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetCat { static constexpr ::std::uintptr_t rva = 0xF71C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCat"; using Fn = Fn_SetCat; };
    ::System::Void SetCat(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETCAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttachPointPos = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttachPointPos { static constexpr ::std::uintptr_t rva = 0xF71CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachPointPos"; using Fn = Fn_GetAttachPointPos; };
    ::UnityEngine::Vector3 GetAttachPointPos(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GETATTACHPOINTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GETATTACHPOINTPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPrefix = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetPrefix { static constexpr ::std::uintptr_t rva = 0xF721990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPrefix"; using Fn = Fn_m_SetPrefix; };
    ::System::Void m_SetPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETPREFIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_SETPREFIX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatTreeEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatTreeEntity { static constexpr ::std::uintptr_t rva = 0xF71BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatTreeEntity"; using Fn = Fn_get_CatTreeEntity; };
    ::RPG::GameCore::GameEntity* get_CatTreeEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GET_CATTREEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GET_CATTREEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CatTreeEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CatTreeEntity { static constexpr ::std::uintptr_t rva = 0xF721B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CatTreeEntity"; using Fn = Fn_get_u_CatTreeEntity; };
    ::RPG::GameCore::GameEntity* get_u_CatTreeEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GET_CATTREEENTITY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHEXHIBITCONTROLLER_CATTREE_GET_CATTREEENTITY_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainCakeCatchExhibitController__CatTree) == 0x28, "TrainCakeCatchExhibitController__CatTree size mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatTree, Cats) == 0x10, "TrainCakeCatchExhibitController__CatTree.Cats offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatTree, m_Owner) == 0x18, "TrainCakeCatchExhibitController__CatTree.m_Owner offset mismatch");
static_assert(offsetof(TrainCakeCatchExhibitController__CatTree, m_CatTreeType) == 0x20, "TrainCakeCatchExhibitController__CatTree.m_CatTreeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
