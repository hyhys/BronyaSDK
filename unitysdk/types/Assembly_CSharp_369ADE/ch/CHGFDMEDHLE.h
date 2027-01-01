#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHGFDMEDHLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE29EBB0)
#define CHGFDMEDHLE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE29EA10)
#define CHGFDMEDHLE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE29EB10)
#define CHGFDMEDHLE_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0xE29EBC0)
#define CHGFDMEDHLE_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE29EE40)
#define CHGFDMEDHLE_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE29EE50)

namespace offsets {
struct CHGFDMEDHLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65552u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_KHDMDJELPPL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE29EBB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE29EA10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE29EB10u;
    static constexpr ::std::uintptr_t kRva_get_IconType = 0xE29EBC0u;
    static constexpr int kSlot_get_IconType = 4;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE29EE40u;
    static constexpr ::std::uintptr_t kRva_set_Entity = 0xE29EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGFDMEDHLE_TypeDefinitionIndex = 65552u;
#pragma pack(push, 1)
class CHGFDMEDHLE : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x10
    ::RPG::Client::MapMappingInfoData* KHDMDJELPPL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE29EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGFDMEDHLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGFDMEDHLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE29EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGFDMEDHLE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGFDMEDHLE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CHGFDMEDHLE* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE29EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CHGFDMEDHLE* BPLPBPMEODA(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGFDMEDHLE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGFDMEDHLE* (*)(::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGFDMEDHLE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconType { static constexpr ::std::uintptr_t rva = 0xE29EBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconType"; using Fn = Fn_get_IconType; };
    ::System::UInt32 get_IconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGFDMEDHLE_GET_ICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGFDMEDHLE_GET_ICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE29EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGFDMEDHLE_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGFDMEDHLE_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Entity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Entity { static constexpr ::std::uintptr_t rva = 0xE29EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Entity"; using Fn = Fn_set_Entity; };
    ::System::Void set_Entity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGFDMEDHLE_SET_ENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGFDMEDHLE_SET_ENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGFDMEDHLE) == 0x20, "CHGFDMEDHLE size mismatch");
static_assert(offsetof(CHGFDMEDHLE, m_Entity_k_u_BackingField) == 0x10, "CHGFDMEDHLE.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(CHGFDMEDHLE, KHDMDJELPPL) == 0x18, "CHGFDMEDHLE.KHDMDJELPPL offset mismatch");
UNITYSDK_DIAG_POP
