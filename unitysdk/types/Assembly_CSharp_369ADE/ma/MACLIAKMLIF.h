#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftPartType.h"

#define MACLIAKMLIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC85A770)
#define MACLIAKMLIF_GET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0xC85A740)
#define MACLIAKMLIF_GET_PARTTYPE_OFFSET UNITYSDK_OFFSET(0xC85A750)
#define MACLIAKMLIF_GET_MATPATH_OFFSET UNITYSDK_OFFSET(0xC85A760)

namespace offsets {
struct MACLIAKMLIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84815u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PartType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AttributeType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC85A770u;
    static constexpr ::std::uintptr_t kRva_get_AttributeType = 0xC85A740u;
    static constexpr int kSlot_get_AttributeType = 4;
    static constexpr ::std::uintptr_t kRva_get_PartType = 0xC85A750u;
    static constexpr int kSlot_get_PartType = 5;
    static constexpr ::std::uintptr_t kRva_get_MatPath = 0xC85A760u;
    static constexpr int kSlot_get_MatPath = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MACLIAKMLIF_TypeDefinitionIndex = 84815u;
#pragma pack(push, 1)
class MACLIAKMLIF : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_MatPath_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::MechCraftPartType m_PartType_k_u_BackingField; // 0x18
    ::RPG::Client::MechCraft::MechCraftAttributeType m_AttributeType_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KLBFAHHPJMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC85A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KLBFAHHPJMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACLIAKMLIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLBFAHHPJMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACLIAKMLIF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeType = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeType { static constexpr ::std::uintptr_t rva = 0xC85A740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttributeType"; using Fn = Fn_get_AttributeType; };
    ::RPG::Client::MechCraft::MechCraftAttributeType get_AttributeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACLIAKMLIF_GET_ATTRIBUTETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACLIAKMLIF_GET_ATTRIBUTETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftAttributeType CallVirtual_get_AttributeType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftAttributeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PartType = ::RPG::Client::MechCraft::MechCraftPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartType { static constexpr ::std::uintptr_t rva = 0xC85A750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PartType"; using Fn = Fn_get_PartType; };
    ::RPG::Client::MechCraft::MechCraftPartType get_PartType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACLIAKMLIF_GET_PARTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACLIAKMLIF_GET_PARTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftPartType CallVirtual_get_PartType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftPartType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MatPath = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatPath { static constexpr ::std::uintptr_t rva = 0xC85A760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MatPath"; using Fn = Fn_get_MatPath; };
    ::Il2CppList<::System::String*>* get_MatPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACLIAKMLIF_GET_MATPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACLIAKMLIF_GET_MATPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::String*>* CallVirtual_get_MatPath() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MACLIAKMLIF) == 0x20, "MACLIAKMLIF size mismatch");
static_assert(offsetof(MACLIAKMLIF, m_MatPath_k_u_BackingField) == 0x10, "MACLIAKMLIF.m_MatPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MACLIAKMLIF, m_PartType_k_u_BackingField) == 0x18, "MACLIAKMLIF.m_PartType_k_u_BackingField offset mismatch");
static_assert(offsetof(MACLIAKMLIF, m_AttributeType_k_u_BackingField) == 0x1C, "MACLIAKMLIF.m_AttributeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
