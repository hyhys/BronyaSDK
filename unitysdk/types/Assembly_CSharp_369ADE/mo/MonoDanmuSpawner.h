#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONODANMUSPAWNER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90E50)
#define RPG_CLIENT_MONODANMUSPAWNER_GET_TEXTROOTRECT_OFFSET UNITYSDK_OFFSET(0xEB8FDA0)
#define RPG_CLIENT_MONODANMUSPAWNER_GET_IMAGEROOTRECT_OFFSET UNITYSDK_OFFSET(0xEB8FE10)
#define RPG_CLIENT_MONODANMUSPAWNER_GET_GIFTROOTRECT_OFFSET UNITYSDK_OFFSET(0xEB8FE80)
#define RPG_CLIENT_MONODANMUSPAWNER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB90B10)
#define RPG_CLIENT_MONODANMUSPAWNER_SPAWN_OFFSET UNITYSDK_OFFSET(0xEB8EB10)
#define RPG_CLIENT_MONODANMUSPAWNER_DESPAWN_OFFSET UNITYSDK_OFFSET(0xEB8E520)
#define RPG_CLIENT_MONODANMUSPAWNER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB90C50)
#define RPG_CLIENT_MONODANMUSPAWNER_PKPMMMNOJGG_OFFSET UNITYSDK_OFFSET(0xEB90CB0)
#define RPG_CLIENT_MONODANMUSPAWNER_NBICJBEOFOL_OFFSET UNITYSDK_OFFSET(0xEB90B60)
#define RPG_CLIENT_MONODANMUSPAWNER_IHOIDNEEMKC_OFFSET UNITYSDK_OFFSET(0xEB90D80)
#define RPG_CLIENT_MONODANMUSPAWNER_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0xEB90BE0)

namespace RPG::Client {
namespace offsets {
struct MonoDanmuSpawner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72106u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextDanmuPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_m_ImageDanmuPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_m_GiftDanmuPrefabPath = 0x28u;
    static constexpr ::std::size_t kField_m_TextRoot = 0x30u;
    static constexpr ::std::size_t kField_m_ImageRoot = 0x38u;
    static constexpr ::std::size_t kField_m_GiftRoot = 0x40u;
    static constexpr ::std::size_t kField_HGIHOOECGEE = 0x48u;
    static constexpr ::std::size_t kField_EMHAACACFOM = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90E50u;
    static constexpr ::std::uintptr_t kRva_get_TextRootRect = 0xEB8FDA0u;
    static constexpr ::std::uintptr_t kRva_get_ImageRootRect = 0xEB8FE10u;
    static constexpr ::std::uintptr_t kRva_get_GiftRootRect = 0xEB8FE80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB90B10u;
    static constexpr ::std::uintptr_t kRva_Spawn = 0xEB8EB10u;
    static constexpr ::std::uintptr_t kRva_Despawn = 0xEB8E520u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB90C50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PKPMMMNOJGG = 0xEB90CB0u;
    static constexpr int kSlot_PKPMMMNOJGG = 5;
    static constexpr ::std::uintptr_t kRva_NBICJBEOFOL = 0xEB90B60u;
    static constexpr ::std::uintptr_t kRva_IHOIDNEEMKC = 0xEB90D80u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0xEB90BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDanmuSpawner_TypeDefinitionIndex = 72106u;
#pragma pack(push, 1)
class MonoDanmuSpawner : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* m_TextDanmuPrefabPath; // 0x18
    ::System::String* m_ImageDanmuPrefabPath; // 0x20
    ::System::String* m_GiftDanmuPrefabPath; // 0x28
    ::UnityEngine::Transform* m_TextRoot; // 0x30
    ::UnityEngine::Transform* m_ImageRoot; // 0x38
    ::UnityEngine::Transform* m_GiftRoot; // 0x40
    ::IONGFDBBCIF* HGIHOOECGEE; // 0x48
    ::System::Boolean EMHAACACFOM; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextRootRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextRootRect { static constexpr ::std::uintptr_t rva = 0xEB8FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextRootRect"; using Fn = Fn_get_TextRootRect; };
    ::UnityEngine::RectTransform* get_TextRootRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_GET_TEXTROOTRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_GET_TEXTROOTRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImageRootRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageRootRect { static constexpr ::std::uintptr_t rva = 0xEB8FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageRootRect"; using Fn = Fn_get_ImageRootRect; };
    ::UnityEngine::RectTransform* get_ImageRootRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_GET_IMAGEROOTRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_GET_IMAGEROOTRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GiftRootRect = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftRootRect { static constexpr ::std::uintptr_t rva = 0xEB8FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftRootRect"; using Fn = Fn_get_GiftRootRect; };
    ::UnityEngine::RectTransform* get_GiftRootRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_GET_GIFTROOTRECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_GET_GIFTROOTRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB90B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawn = ::RPG::Client::MonoDanmuItem* (*)(void*, ::MFLJIEBFMOF*, ::System::Single, const ::MethodInfo*);
    struct Hook_Spawn { static constexpr ::std::uintptr_t rva = 0xEB8EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Spawn"; using Fn = Fn_Spawn; };
    ::RPG::Client::MonoDanmuItem* Spawn(::MFLJIEBFMOF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_SPAWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoDanmuItem* (*)(void*, ::MFLJIEBFMOF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_SPAWN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Despawn = ::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, const ::MethodInfo*);
    struct Hook_Despawn { static constexpr ::std::uintptr_t rva = 0xEB8E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Despawn"; using Fn = Fn_Despawn; };
    ::System::Void Despawn(::RPG::Client::MonoDanmuItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_DESPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_DESPAWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB90C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PKPMMMNOJGG = ::FJGLDHEOPOF* (*)(void*, ::RPG::GameCore::DanmuType, const ::MethodInfo*);
    struct Hook_PKPMMMNOJGG { static constexpr ::std::uintptr_t rva = 0xEB90CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PKPMMMNOJGG"; using Fn = Fn_PKPMMMNOJGG; };
    ::FJGLDHEOPOF* PKPMMMNOJGG(::RPG::GameCore::DanmuType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_PKPMMMNOJGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJGLDHEOPOF* (*)(void*, ::RPG::GameCore::DanmuType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_PKPMMMNOJGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FJGLDHEOPOF* CallVirtual_PKPMMMNOJGG(::RPG::GameCore::DanmuType a1) {
        return ::unitysdk::invoke_virtual<::FJGLDHEOPOF*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NBICJBEOFOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBICJBEOFOL { static constexpr ::std::uintptr_t rva = 0xEB90B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBICJBEOFOL"; using Fn = Fn_NBICJBEOFOL; };
    ::System::Void NBICJBEOFOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_NBICJBEOFOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_NBICJBEOFOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHOIDNEEMKC = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IHOIDNEEMKC { static constexpr ::std::uintptr_t rva = 0xEB90D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOIDNEEMKC"; using Fn = Fn_IHOIDNEEMKC; };
    ::System::Void IHOIDNEEMKC(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_IHOIDNEEMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_IHOIDNEEMKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(void*, ::RPG::GameCore::DanmuType, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0xEB90BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    ::System::String* IAMCNOAAALI(::RPG::GameCore::DanmuType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUSPAWNER_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::DanmuType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUSPAWNER_IAMCNOAAALI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDanmuSpawner) == 0x58, "MonoDanmuSpawner size mismatch");
static_assert(offsetof(MonoDanmuSpawner, m_TextDanmuPrefabPath) == 0x18, "MonoDanmuSpawner.m_TextDanmuPrefabPath offset mismatch");
static_assert(offsetof(MonoDanmuSpawner, m_ImageDanmuPrefabPath) == 0x20, "MonoDanmuSpawner.m_ImageDanmuPrefabPath offset mismatch");
static_assert(offsetof(MonoDanmuSpawner, m_GiftDanmuPrefabPath) == 0x28, "MonoDanmuSpawner.m_GiftDanmuPrefabPath offset mismatch");
static_assert(offsetof(MonoDanmuSpawner, m_TextRoot) == 0x30, "MonoDanmuSpawner.m_TextRoot offset mismatch");
static_assert(offsetof(MonoDanmuSpawner, m_ImageRoot) == 0x38, "MonoDanmuSpawner.m_ImageRoot offset mismatch");
static_assert(offsetof(MonoDanmuSpawner, m_GiftRoot) == 0x40, "MonoDanmuSpawner.m_GiftRoot offset mismatch");
static_assert(offsetof(MonoDanmuSpawner, HGIHOOECGEE) == 0x48, "MonoDanmuSpawner.HGIHOOECGEE offset mismatch");
static_assert(offsetof(MonoDanmuSpawner, EMHAACACFOM) == 0x50, "MonoDanmuSpawner.EMHAACACFOM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
