#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FELBEADNIKB_CTOR_OFFSET UNITYSDK_OFFSET(0x171668D0)
#define FELBEADNIKB_GET_ID_OFFSET UNITYSDK_OFFSET(0x171668E0)
#define FELBEADNIKB_SET_ID_OFFSET UNITYSDK_OFFSET(0x171668F0)
#define FELBEADNIKB_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17166900)
#define FELBEADNIKB_SET_NAME_OFFSET UNITYSDK_OFFSET(0x17166910)
#define FELBEADNIKB_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17166920)
#define FELBEADNIKB_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17166930)
#define FELBEADNIKB_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0x17166940)
#define FELBEADNIKB_SET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0x17166950)
#define FELBEADNIKB_GET_GLOSSARYHITNAME_OFFSET UNITYSDK_OFFSET(0x17166960)
#define FELBEADNIKB_SET_GLOSSARYHITNAME_OFFSET UNITYSDK_OFFSET(0x17166970)
#define FELBEADNIKB_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17166980)
#define FELBEADNIKB_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17166990)
#define FELBEADNIKB_GET_BUFFTAGS_OFFSET UNITYSDK_OFFSET(0x171669A0)
#define FELBEADNIKB_SET_BUFFTAGS_OFFSET UNITYSDK_OFFSET(0x171669B0)
#define FELBEADNIKB_GET_MAXSTACK_OFFSET UNITYSDK_OFFSET(0x171669C0)
#define FELBEADNIKB_SET_MAXSTACK_OFFSET UNITYSDK_OFFSET(0x171669D0)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONADD_OFFSET UNITYSDK_OFFSET(0x171669E0)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONADD_OFFSET UNITYSDK_OFFSET(0x171669F0)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONREMOVE_OFFSET UNITYSDK_OFFSET(0x17166A00)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONREMOVE_OFFSET UNITYSDK_OFFSET(0x17166A10)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A20)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A30)
#define FELBEADNIKB_GET_CASTSKILLEFFECTSONTURNEND_OFFSET UNITYSDK_OFFSET(0x17166A40)
#define FELBEADNIKB_SET_CASTSKILLEFFECTSONTURNEND_OFFSET UNITYSDK_OFFSET(0x17166A50)
#define FELBEADNIKB_GET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A60)
#define FELBEADNIKB_SET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166A70)
#define FELBEADNIKB_GET_BUFFPARAMETER_OFFSET UNITYSDK_OFFSET(0x17166A80)
#define FELBEADNIKB_SET_BUFFPARAMETER_OFFSET UNITYSDK_OFFSET(0x17166A90)
#define FELBEADNIKB_GET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AA0)
#define FELBEADNIKB_SET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AB0)
#define FELBEADNIKB_GET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AC0)
#define FELBEADNIKB_SET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET UNITYSDK_OFFSET(0x17166AD0)
#define FELBEADNIKB_GET_ISSHOWINBUFFLISTVIEW_OFFSET UNITYSDK_OFFSET(0x17166AE0)
#define FELBEADNIKB_SET_ISSHOWINBUFFLISTVIEW_OFFSET UNITYSDK_OFFSET(0x17166AF0)
#define FELBEADNIKB_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0x17166B00)
#define FELBEADNIKB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17166DD0)
#define FELBEADNIKB_DEJBOJLMAOG_OFFSET UNITYSDK_OFFSET(0x17166F60)

namespace offsets {
struct FELBEADNIKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85987u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffTags_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CastSkillEffectsOnRemove_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CastSkillEffectsOnAdd_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CastSkillEffectsOnNewTurn_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CastSkillEffectsOnTurnEnd_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BuffParameter_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MaxStack_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsShowInBuffListView_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_IsReduceAllBuffStackOnNewTurn_k_u_BackingField = 0x4Du;
    static constexpr ::std::size_t kField_m_IsReduceOneBuffStackOnNewTurn_k_u_BackingField = 0x4Eu;
    static constexpr ::std::size_t kField_m_IsCastPerBuffStackOnNewTurn_k_u_BackingField = 0x4Fu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GlossaryID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_GlossaryHitName_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171668D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x171668E0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x171668F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17166900u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x17166910u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x17166920u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0x17166930u;
    static constexpr ::std::uintptr_t kRva_get_GlossaryID = 0x17166940u;
    static constexpr ::std::uintptr_t kRva_set_GlossaryID = 0x17166950u;
    static constexpr ::std::uintptr_t kRva_get_GlossaryHitName = 0x17166960u;
    static constexpr ::std::uintptr_t kRva_set_GlossaryHitName = 0x17166970u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x17166980u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x17166990u;
    static constexpr ::std::uintptr_t kRva_get_BuffTags = 0x171669A0u;
    static constexpr ::std::uintptr_t kRva_set_BuffTags = 0x171669B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxStack = 0x171669C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxStack = 0x171669D0u;
    static constexpr ::std::uintptr_t kRva_get_CastSkillEffectsOnAdd = 0x171669E0u;
    static constexpr ::std::uintptr_t kRva_set_CastSkillEffectsOnAdd = 0x171669F0u;
    static constexpr ::std::uintptr_t kRva_get_CastSkillEffectsOnRemove = 0x17166A00u;
    static constexpr ::std::uintptr_t kRva_set_CastSkillEffectsOnRemove = 0x17166A10u;
    static constexpr ::std::uintptr_t kRva_get_CastSkillEffectsOnNewTurn = 0x17166A20u;
    static constexpr ::std::uintptr_t kRva_set_CastSkillEffectsOnNewTurn = 0x17166A30u;
    static constexpr ::std::uintptr_t kRva_get_CastSkillEffectsOnTurnEnd = 0x17166A40u;
    static constexpr ::std::uintptr_t kRva_set_CastSkillEffectsOnTurnEnd = 0x17166A50u;
    static constexpr ::std::uintptr_t kRva_get_IsReduceOneBuffStackOnNewTurn = 0x17166A60u;
    static constexpr ::std::uintptr_t kRva_set_IsReduceOneBuffStackOnNewTurn = 0x17166A70u;
    static constexpr ::std::uintptr_t kRva_get_BuffParameter = 0x17166A80u;
    static constexpr ::std::uintptr_t kRva_set_BuffParameter = 0x17166A90u;
    static constexpr ::std::uintptr_t kRva_get_IsReduceAllBuffStackOnNewTurn = 0x17166AA0u;
    static constexpr ::std::uintptr_t kRva_set_IsReduceAllBuffStackOnNewTurn = 0x17166AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCastPerBuffStackOnNewTurn = 0x17166AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsCastPerBuffStackOnNewTurn = 0x17166AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInBuffListView = 0x17166AE0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowInBuffListView = 0x17166AF0u;
    static constexpr ::std::uintptr_t kRva_PBLOPPPDMEB = 0x17166B00u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17166DD0u;
    static constexpr ::std::uintptr_t kRva_DEJBOJLMAOG = 0x17166F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FELBEADNIKB_TypeDefinitionIndex = 85987u;
#pragma pack(push, 1)
class FELBEADNIKB : public ::Il2CppObject {
public:
    ::Il2CppObject* m_BuffTags_k_u_BackingField; // 0x10
    ::Il2CppObject* m_CastSkillEffectsOnRemove_k_u_BackingField; // 0x18
    ::Il2CppObject* m_CastSkillEffectsOnAdd_k_u_BackingField; // 0x20
    ::Il2CppObject* m_CastSkillEffectsOnNewTurn_k_u_BackingField; // 0x28
    ::Il2CppObject* m_CastSkillEffectsOnTurnEnd_k_u_BackingField; // 0x30
    ::Il2CppObject* m_BuffParameter_k_u_BackingField; // 0x38
    ::System::String* m_IconPath_k_u_BackingField; // 0x40
    ::System::UInt32 m_MaxStack_k_u_BackingField; // 0x48
    ::System::Boolean m_IsShowInBuffListView_k_u_BackingField; // 0x4C
    ::System::Boolean m_IsReduceAllBuffStackOnNewTurn_k_u_BackingField; // 0x4D
    ::System::Boolean m_IsReduceOneBuffStackOnNewTurn_k_u_BackingField; // 0x4E
    ::System::Boolean m_IsCastPerBuffStackOnNewTurn_k_u_BackingField; // 0x4F
    ::System::UInt32 m_ID_k_u_BackingField; // 0x50
    ::System::UInt32 m_GlossaryID_k_u_BackingField; // 0x54
    ::RPG::Client::TextID m_Description_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_GlossaryHitName_k_u_BackingField; // 0x68
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171668D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x171668E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x171668F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17166900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x17166910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x17166920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0x17166930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlossaryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlossaryID { static constexpr ::std::uintptr_t rva = 0x17166940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlossaryID"; using Fn = Fn_get_GlossaryID; };
    ::System::UInt32 get_GlossaryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_GLOSSARYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_GLOSSARYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlossaryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GlossaryID { static constexpr ::std::uintptr_t rva = 0x17166950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlossaryID"; using Fn = Fn_set_GlossaryID; };
    ::System::Void set_GlossaryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_GLOSSARYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_GLOSSARYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GlossaryHitName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GlossaryHitName { static constexpr ::std::uintptr_t rva = 0x17166960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GlossaryHitName"; using Fn = Fn_get_GlossaryHitName; };
    ::RPG::Client::TextID get_GlossaryHitName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_GLOSSARYHITNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_GLOSSARYHITNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GlossaryHitName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GlossaryHitName { static constexpr ::std::uintptr_t rva = 0x17166970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GlossaryHitName"; using Fn = Fn_set_GlossaryHitName; };
    ::System::Void set_GlossaryHitName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_GLOSSARYHITNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_GLOSSARYHITNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x17166980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x17166990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffTags = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTags { static constexpr ::std::uintptr_t rva = 0x171669A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffTags"; using Fn = Fn_get_BuffTags; };
    ::Il2CppObject* get_BuffTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_BUFFTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_BUFFTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffTags = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffTags { static constexpr ::std::uintptr_t rva = 0x171669B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffTags"; using Fn = Fn_set_BuffTags; };
    ::System::Void set_BuffTags(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_BUFFTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_BUFFTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStack = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStack { static constexpr ::std::uintptr_t rva = 0x171669C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStack"; using Fn = Fn_get_MaxStack; };
    ::System::UInt32 get_MaxStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_MAXSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_MAXSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxStack = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxStack { static constexpr ::std::uintptr_t rva = 0x171669D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxStack"; using Fn = Fn_set_MaxStack; };
    ::System::Void set_MaxStack(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_MAXSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_MAXSTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CastSkillEffectsOnAdd = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastSkillEffectsOnAdd { static constexpr ::std::uintptr_t rva = 0x171669E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastSkillEffectsOnAdd"; using Fn = Fn_get_CastSkillEffectsOnAdd; };
    ::Il2CppObject* get_CastSkillEffectsOnAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_CASTSKILLEFFECTSONADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_CASTSKILLEFFECTSONADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CastSkillEffectsOnAdd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CastSkillEffectsOnAdd { static constexpr ::std::uintptr_t rva = 0x171669F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CastSkillEffectsOnAdd"; using Fn = Fn_set_CastSkillEffectsOnAdd; };
    ::System::Void set_CastSkillEffectsOnAdd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_CASTSKILLEFFECTSONADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_CASTSKILLEFFECTSONADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CastSkillEffectsOnRemove = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastSkillEffectsOnRemove { static constexpr ::std::uintptr_t rva = 0x17166A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastSkillEffectsOnRemove"; using Fn = Fn_get_CastSkillEffectsOnRemove; };
    ::Il2CppObject* get_CastSkillEffectsOnRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_CASTSKILLEFFECTSONREMOVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_CASTSKILLEFFECTSONREMOVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CastSkillEffectsOnRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CastSkillEffectsOnRemove { static constexpr ::std::uintptr_t rva = 0x17166A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CastSkillEffectsOnRemove"; using Fn = Fn_set_CastSkillEffectsOnRemove; };
    ::System::Void set_CastSkillEffectsOnRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_CASTSKILLEFFECTSONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_CASTSKILLEFFECTSONREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CastSkillEffectsOnNewTurn = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastSkillEffectsOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastSkillEffectsOnNewTurn"; using Fn = Fn_get_CastSkillEffectsOnNewTurn; };
    ::Il2CppObject* get_CastSkillEffectsOnNewTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_CASTSKILLEFFECTSONNEWTURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_CASTSKILLEFFECTSONNEWTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CastSkillEffectsOnNewTurn = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CastSkillEffectsOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CastSkillEffectsOnNewTurn"; using Fn = Fn_set_CastSkillEffectsOnNewTurn; };
    ::System::Void set_CastSkillEffectsOnNewTurn(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_CASTSKILLEFFECTSONNEWTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_CASTSKILLEFFECTSONNEWTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CastSkillEffectsOnTurnEnd = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CastSkillEffectsOnTurnEnd { static constexpr ::std::uintptr_t rva = 0x17166A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CastSkillEffectsOnTurnEnd"; using Fn = Fn_get_CastSkillEffectsOnTurnEnd; };
    ::Il2CppObject* get_CastSkillEffectsOnTurnEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_CASTSKILLEFFECTSONTURNEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_CASTSKILLEFFECTSONTURNEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CastSkillEffectsOnTurnEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CastSkillEffectsOnTurnEnd { static constexpr ::std::uintptr_t rva = 0x17166A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CastSkillEffectsOnTurnEnd"; using Fn = Fn_set_CastSkillEffectsOnTurnEnd; };
    ::System::Void set_CastSkillEffectsOnTurnEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_CASTSKILLEFFECTSONTURNEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_CASTSKILLEFFECTSONTURNEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReduceOneBuffStackOnNewTurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReduceOneBuffStackOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReduceOneBuffStackOnNewTurn"; using Fn = Fn_get_IsReduceOneBuffStackOnNewTurn; };
    ::System::Boolean get_IsReduceOneBuffStackOnNewTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReduceOneBuffStackOnNewTurn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReduceOneBuffStackOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReduceOneBuffStackOnNewTurn"; using Fn = Fn_set_IsReduceOneBuffStackOnNewTurn; };
    ::System::Void set_IsReduceOneBuffStackOnNewTurn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_ISREDUCEONEBUFFSTACKONNEWTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffParameter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffParameter { static constexpr ::std::uintptr_t rva = 0x17166A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffParameter"; using Fn = Fn_get_BuffParameter; };
    ::Il2CppObject* get_BuffParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_BUFFPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_BUFFPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffParameter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffParameter { static constexpr ::std::uintptr_t rva = 0x17166A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffParameter"; using Fn = Fn_set_BuffParameter; };
    ::System::Void set_BuffParameter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_BUFFPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_BUFFPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReduceAllBuffStackOnNewTurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReduceAllBuffStackOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReduceAllBuffStackOnNewTurn"; using Fn = Fn_get_IsReduceAllBuffStackOnNewTurn; };
    ::System::Boolean get_IsReduceAllBuffStackOnNewTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReduceAllBuffStackOnNewTurn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReduceAllBuffStackOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReduceAllBuffStackOnNewTurn"; using Fn = Fn_set_IsReduceAllBuffStackOnNewTurn; };
    ::System::Void set_IsReduceAllBuffStackOnNewTurn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_ISREDUCEALLBUFFSTACKONNEWTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCastPerBuffStackOnNewTurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCastPerBuffStackOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCastPerBuffStackOnNewTurn"; using Fn = Fn_get_IsCastPerBuffStackOnNewTurn; };
    ::System::Boolean get_IsCastPerBuffStackOnNewTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCastPerBuffStackOnNewTurn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCastPerBuffStackOnNewTurn { static constexpr ::std::uintptr_t rva = 0x17166AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCastPerBuffStackOnNewTurn"; using Fn = Fn_set_IsCastPerBuffStackOnNewTurn; };
    ::System::Void set_IsCastPerBuffStackOnNewTurn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_ISCASTPERBUFFSTACKONNEWTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowInBuffListView = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInBuffListView { static constexpr ::std::uintptr_t rva = 0x17166AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInBuffListView"; using Fn = Fn_get_IsShowInBuffListView; };
    ::System::Boolean get_IsShowInBuffListView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_GET_ISSHOWINBUFFLISTVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_GET_ISSHOWINBUFFLISTVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowInBuffListView = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowInBuffListView { static constexpr ::std::uintptr_t rva = 0x17166AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowInBuffListView"; using Fn = Fn_set_IsShowInBuffListView; };
    ::System::Void set_IsShowInBuffListView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_SET_ISSHOWINBUFFLISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_SET_ISSHOWINBUFFLISTVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBLOPPPDMEB = ::System::Boolean (*)(void*, ::MENGLBIJAFM, const ::MethodInfo*);
    struct Hook_PBLOPPPDMEB { static constexpr ::std::uintptr_t rva = 0x17166B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLOPPPDMEB"; using Fn = Fn_PBLOPPPDMEB; };
    ::System::Boolean PBLOPPPDMEB(::MENGLBIJAFM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_PBLOPPPDMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MENGLBIJAFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_PBLOPPPDMEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FELBEADNIKB* (*)(::System::UInt32, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17166DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FELBEADNIKB* BPLPBPMEODA(::System::UInt32 a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FELBEADNIKB* (*)(::System::UInt32, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DEJBOJLMAOG = ::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_DEJBOJLMAOG { static constexpr ::std::uintptr_t rva = 0x17166F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJBOJLMAOG"; using Fn = Fn_DEJBOJLMAOG; };
    static ::Il2CppObject* DEJBOJLMAOG(::Il2CppArray<::System::UInt32>* a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELBEADNIKB_DEJBOJLMAOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELBEADNIKB_DEJBOJLMAOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FELBEADNIKB) == 0x88, "FELBEADNIKB size mismatch");
static_assert(offsetof(FELBEADNIKB, m_BuffTags_k_u_BackingField) == 0x10, "FELBEADNIKB.m_BuffTags_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_CastSkillEffectsOnRemove_k_u_BackingField) == 0x18, "FELBEADNIKB.m_CastSkillEffectsOnRemove_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_CastSkillEffectsOnAdd_k_u_BackingField) == 0x20, "FELBEADNIKB.m_CastSkillEffectsOnAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_CastSkillEffectsOnNewTurn_k_u_BackingField) == 0x28, "FELBEADNIKB.m_CastSkillEffectsOnNewTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_CastSkillEffectsOnTurnEnd_k_u_BackingField) == 0x30, "FELBEADNIKB.m_CastSkillEffectsOnTurnEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_BuffParameter_k_u_BackingField) == 0x38, "FELBEADNIKB.m_BuffParameter_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_IconPath_k_u_BackingField) == 0x40, "FELBEADNIKB.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_MaxStack_k_u_BackingField) == 0x48, "FELBEADNIKB.m_MaxStack_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_IsShowInBuffListView_k_u_BackingField) == 0x4C, "FELBEADNIKB.m_IsShowInBuffListView_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_IsReduceAllBuffStackOnNewTurn_k_u_BackingField) == 0x4D, "FELBEADNIKB.m_IsReduceAllBuffStackOnNewTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_IsReduceOneBuffStackOnNewTurn_k_u_BackingField) == 0x4E, "FELBEADNIKB.m_IsReduceOneBuffStackOnNewTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_IsCastPerBuffStackOnNewTurn_k_u_BackingField) == 0x4F, "FELBEADNIKB.m_IsCastPerBuffStackOnNewTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_ID_k_u_BackingField) == 0x50, "FELBEADNIKB.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_GlossaryID_k_u_BackingField) == 0x54, "FELBEADNIKB.m_GlossaryID_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_Description_k_u_BackingField) == 0x58, "FELBEADNIKB.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_GlossaryHitName_k_u_BackingField) == 0x68, "FELBEADNIKB.m_GlossaryHitName_k_u_BackingField offset mismatch");
static_assert(offsetof(FELBEADNIKB, m_Name_k_u_BackingField) == 0x78, "FELBEADNIKB.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
