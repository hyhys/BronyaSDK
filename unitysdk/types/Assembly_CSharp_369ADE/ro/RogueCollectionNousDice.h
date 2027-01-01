#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_CTOR_OFFSET UNITYSDK_OFFSET(0xF19DA10)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_SETNOUSDICEBRANCH_OFFSET UNITYSDK_OFFSET(0xF19D440)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_LINKHNIJANC_OFFSET UNITYSDK_OFFSET(0xF19D840)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF19D8F0)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF19D940)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueCollectionNousDice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83630u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BranchID = 0x18u;
    static constexpr ::std::size_t kField_ONPKOFICEFJ = 0x20u;
    static constexpr ::std::size_t kField_HINADNBAMNL = 0x28u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF19DA10u;
    static constexpr ::std::uintptr_t kRva_SetNousDiceBranch = 0xF19D440u;
    static constexpr ::std::uintptr_t kRva_LINKHNIJANC = 0xF19D840u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF19D8F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF19D940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCollectionNousDice_TypeDefinitionIndex = 83630u;
#pragma pack(push, 1)
class RogueCollectionNousDice : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 BranchID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::MeshRenderer* ONPKOFICEFJ; // 0x20
    ::UnityEngine::MeshRenderer* HINADNBAMNL; // 0x28
    ::HEAIEBHLCMJ* DLALHGJDNNO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF19DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNousDiceBranch = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetNousDiceBranch { static constexpr ::std::uintptr_t rva = 0xF19D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNousDiceBranch"; using Fn = Fn_SetNousDiceBranch; };
    ::System::Void SetNousDiceBranch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_SETNOUSDICEBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_SETNOUSDICEBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LINKHNIJANC = ::UnityEngine::Texture* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LINKHNIJANC { static constexpr ::std::uintptr_t rva = 0xF19D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINKHNIJANC"; using Fn = Fn_LINKHNIJANC; };
    ::UnityEngine::Texture* LINKHNIJANC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_LINKHNIJANC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_LINKHNIJANC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF19D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF19D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONNOUSDICE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCollectionNousDice) == 0x38, "RogueCollectionNousDice size mismatch");
static_assert(offsetof(RogueCollectionNousDice, BranchID) == 0x18, "RogueCollectionNousDice.BranchID offset mismatch");
static_assert(offsetof(RogueCollectionNousDice, ONPKOFICEFJ) == 0x20, "RogueCollectionNousDice.ONPKOFICEFJ offset mismatch");
static_assert(offsetof(RogueCollectionNousDice, HINADNBAMNL) == 0x28, "RogueCollectionNousDice.HINADNBAMNL offset mismatch");
static_assert(offsetof(RogueCollectionNousDice, DLALHGJDNNO) == 0x30, "RogueCollectionNousDice.DLALHGJDNNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
