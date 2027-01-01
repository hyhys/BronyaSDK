#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"

#define ENNBEKAJNEE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8D2D0)
#define ENNBEKAJNEE_GET_ID_OFFSET UNITYSDK_OFFSET(0x16F8D1E0)
#define ENNBEKAJNEE_GET_ATTRIBUTETYPE_OFFSET UNITYSDK_OFFSET(0x16F8D1F0)
#define ENNBEKAJNEE_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x16F8D200)
#define ENNBEKAJNEE_GET_HEADEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D210)
#define ENNBEKAJNEE_GET_ELBOWLEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D220)
#define ENNBEKAJNEE_GET_SHOULDERLEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D230)
#define ENNBEKAJNEE_GET_ELBOWREFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D240)
#define ENNBEKAJNEE_GET_SHOULDERREFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D250)
#define ENNBEKAJNEE_GET_KNEEPARTLEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D260)
#define ENNBEKAJNEE_GET_HIPLEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D270)
#define ENNBEKAJNEE_GET_KNEEPARTREFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D280)
#define ENNBEKAJNEE_GET_HIPREFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D290)
#define ENNBEKAJNEE_GET_CHESTEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D2A0)
#define ENNBEKAJNEE_GET_ITEMEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x16F8D2B0)
#define ENNBEKAJNEE_GET_EFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0x16F8D2C0)
#define ENNBEKAJNEE_JPBJMJAIDHJ_OFFSET UNITYSDK_OFFSET(0x16F8DC00)

namespace offsets {
struct ENNBEKAJNEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84802u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ElbowLEffectPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HipREffectPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ElbowREffectPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ShoulderLEffectPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HeadEffectPath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_JFNFJFCBFLF = 0x40u;
    static constexpr ::std::size_t kField_m_ChestEffectPath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ItemEffectPath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_KneePartREffectPath_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_EffectParams_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ShoulderREffectPath_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_KneePartLEffectPath_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_HipLEffectPath_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_AttributeType_k_u_BackingField = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8D2D0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x16F8D1E0u;
    static constexpr int kSlot_get_ID = 18;
    static constexpr ::std::uintptr_t kRva_get_AttributeType = 0x16F8D1F0u;
    static constexpr int kSlot_get_AttributeType = 4;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0x16F8D200u;
    static constexpr int kSlot_get_ImagePath = 19;
    static constexpr ::std::uintptr_t kRva_get_HeadEffectPath = 0x16F8D210u;
    static constexpr int kSlot_get_HeadEffectPath = 5;
    static constexpr ::std::uintptr_t kRva_get_ElbowLEffectPath = 0x16F8D220u;
    static constexpr int kSlot_get_ElbowLEffectPath = 6;
    static constexpr ::std::uintptr_t kRva_get_ShoulderLEffectPath = 0x16F8D230u;
    static constexpr int kSlot_get_ShoulderLEffectPath = 7;
    static constexpr ::std::uintptr_t kRva_get_ElbowREffectPath = 0x16F8D240u;
    static constexpr int kSlot_get_ElbowREffectPath = 8;
    static constexpr ::std::uintptr_t kRva_get_ShoulderREffectPath = 0x16F8D250u;
    static constexpr int kSlot_get_ShoulderREffectPath = 9;
    static constexpr ::std::uintptr_t kRva_get_KneePartLEffectPath = 0x16F8D260u;
    static constexpr int kSlot_get_KneePartLEffectPath = 10;
    static constexpr ::std::uintptr_t kRva_get_HipLEffectPath = 0x16F8D270u;
    static constexpr int kSlot_get_HipLEffectPath = 11;
    static constexpr ::std::uintptr_t kRva_get_KneePartREffectPath = 0x16F8D280u;
    static constexpr int kSlot_get_KneePartREffectPath = 12;
    static constexpr ::std::uintptr_t kRva_get_HipREffectPath = 0x16F8D290u;
    static constexpr int kSlot_get_HipREffectPath = 13;
    static constexpr ::std::uintptr_t kRva_get_ChestEffectPath = 0x16F8D2A0u;
    static constexpr int kSlot_get_ChestEffectPath = 14;
    static constexpr ::std::uintptr_t kRva_get_ItemEffectPath = 0x16F8D2B0u;
    static constexpr int kSlot_get_ItemEffectPath = 15;
    static constexpr ::std::uintptr_t kRva_get_EffectParams = 0x16F8D2C0u;
    static constexpr int kSlot_get_EffectParams = 16;
    static constexpr ::std::uintptr_t kRva_JPBJMJAIDHJ = 0x16F8DC00u;
    static constexpr int kSlot_JPBJMJAIDHJ = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENNBEKAJNEE_TypeDefinitionIndex = 84802u;
#pragma pack(push, 1)
class ENNBEKAJNEE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass47_0 = ::ENNBEKAJNEE__u_u_c_u_DisplayClass47_0;
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::System::String* m_ElbowLEffectPath_k_u_BackingField; // 0x18
    ::System::String* m_HipREffectPath_k_u_BackingField; // 0x20
    ::System::String* m_ElbowREffectPath_k_u_BackingField; // 0x28
    ::System::String* m_ShoulderLEffectPath_k_u_BackingField; // 0x30
    ::System::String* m_HeadEffectPath_k_u_BackingField; // 0x38
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftPartType, ::Il2CppArray<::System::String*>*>* JFNFJFCBFLF; // 0x40
    ::System::String* m_ChestEffectPath_k_u_BackingField; // 0x48
    ::System::String* m_ItemEffectPath_k_u_BackingField; // 0x50
    ::System::String* m_KneePartREffectPath_k_u_BackingField; // 0x58
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* m_EffectParams_k_u_BackingField; // 0x60
    ::System::String* m_ShoulderREffectPath_k_u_BackingField; // 0x68
    ::System::String* m_KneePartLEffectPath_k_u_BackingField; // 0x70
    ::System::String* m_HipLEffectPath_k_u_BackingField; // 0x78
    ::System::UInt32 m_ID_k_u_BackingField; // 0x80
    ::RPG::Client::MechCraft::MechCraftAttributeType m_AttributeType_k_u_BackingField; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCMBBGLGNIK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCMBBGLGNIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCMBBGLGNIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x16F8D1E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_AttributeType = ::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeType { static constexpr ::std::uintptr_t rva = 0x16F8D1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttributeType"; using Fn = Fn_get_AttributeType; };
    ::RPG::Client::MechCraft::MechCraftAttributeType get_AttributeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_ATTRIBUTETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftAttributeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_ATTRIBUTETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftAttributeType CallVirtual_get_AttributeType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftAttributeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0x16F8D200u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_HeadEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadEffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_HeadEffectPath"; using Fn = Fn_get_HeadEffectPath; };
    ::System::String* get_HeadEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_HEADEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_HEADEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HeadEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ElbowLEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElbowLEffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ElbowLEffectPath"; using Fn = Fn_get_ElbowLEffectPath; };
    ::System::String* get_ElbowLEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_ELBOWLEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_ELBOWLEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ElbowLEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ShoulderLEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShoulderLEffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D230u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ShoulderLEffectPath"; using Fn = Fn_get_ShoulderLEffectPath; };
    ::System::String* get_ShoulderLEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_SHOULDERLEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_SHOULDERLEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShoulderLEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ElbowREffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElbowREffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ElbowREffectPath"; using Fn = Fn_get_ElbowREffectPath; };
    ::System::String* get_ElbowREffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_ELBOWREFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_ELBOWREFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ElbowREffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ShoulderREffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShoulderREffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ShoulderREffectPath"; using Fn = Fn_get_ShoulderREffectPath; };
    ::System::String* get_ShoulderREffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_SHOULDERREFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_SHOULDERREFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShoulderREffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_KneePartLEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KneePartLEffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_KneePartLEffectPath"; using Fn = Fn_get_KneePartLEffectPath; };
    ::System::String* get_KneePartLEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_KNEEPARTLEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_KNEEPARTLEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_KneePartLEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_HipLEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HipLEffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D270u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HipLEffectPath"; using Fn = Fn_get_HipLEffectPath; };
    ::System::String* get_HipLEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_HIPLEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_HIPLEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HipLEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_KneePartREffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KneePartREffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D280u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_KneePartREffectPath"; using Fn = Fn_get_KneePartREffectPath; };
    ::System::String* get_KneePartREffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_KNEEPARTREFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_KNEEPARTREFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_KneePartREffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_HipREffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HipREffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D290u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_HipREffectPath"; using Fn = Fn_get_HipREffectPath; };
    ::System::String* get_HipREffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_HIPREFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_HIPREFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HipREffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ChestEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestEffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D2A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ChestEffectPath"; using Fn = Fn_get_ChestEffectPath; };
    ::System::String* get_ChestEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_CHESTEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_CHESTEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ChestEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ItemEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemEffectPath { static constexpr ::std::uintptr_t rva = 0x16F8D2B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ItemEffectPath"; using Fn = Fn_get_ItemEffectPath; };
    ::System::String* get_ItemEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_ITEMEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_ITEMEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ItemEffectPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_EffectParams = ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParams { static constexpr ::std::uintptr_t rva = 0x16F8D2C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_EffectParams"; using Fn = Fn_get_EffectParams; };
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* get_EffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_GET_EFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_GET_EFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* CallVirtual_get_EffectParams() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_JPBJMJAIDHJ = ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*);
    struct Hook_JPBJMJAIDHJ { static constexpr ::std::uintptr_t rva = 0x16F8DC00u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JPBJMJAIDHJ"; using Fn = Fn_JPBJMJAIDHJ; };
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* JPBJMJAIDHJ(::RPG::Client::MechCraft::MechCraftPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENNBEKAJNEE_JPBJMJAIDHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, ::RPG::Client::MechCraft::MechCraftPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENNBEKAJNEE_JPBJMJAIDHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* CallVirtual_JPBJMJAIDHJ(::RPG::Client::MechCraft::MechCraftPartType a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENNBEKAJNEE) == 0x88, "ENNBEKAJNEE size mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ImagePath_k_u_BackingField) == 0x10, "ENNBEKAJNEE.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ElbowLEffectPath_k_u_BackingField) == 0x18, "ENNBEKAJNEE.m_ElbowLEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_HipREffectPath_k_u_BackingField) == 0x20, "ENNBEKAJNEE.m_HipREffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ElbowREffectPath_k_u_BackingField) == 0x28, "ENNBEKAJNEE.m_ElbowREffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ShoulderLEffectPath_k_u_BackingField) == 0x30, "ENNBEKAJNEE.m_ShoulderLEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_HeadEffectPath_k_u_BackingField) == 0x38, "ENNBEKAJNEE.m_HeadEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, JFNFJFCBFLF) == 0x40, "ENNBEKAJNEE.JFNFJFCBFLF offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ChestEffectPath_k_u_BackingField) == 0x48, "ENNBEKAJNEE.m_ChestEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ItemEffectPath_k_u_BackingField) == 0x50, "ENNBEKAJNEE.m_ItemEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_KneePartREffectPath_k_u_BackingField) == 0x58, "ENNBEKAJNEE.m_KneePartREffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_EffectParams_k_u_BackingField) == 0x60, "ENNBEKAJNEE.m_EffectParams_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ShoulderREffectPath_k_u_BackingField) == 0x68, "ENNBEKAJNEE.m_ShoulderREffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_KneePartLEffectPath_k_u_BackingField) == 0x70, "ENNBEKAJNEE.m_KneePartLEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_HipLEffectPath_k_u_BackingField) == 0x78, "ENNBEKAJNEE.m_HipLEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_ID_k_u_BackingField) == 0x80, "ENNBEKAJNEE.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ENNBEKAJNEE, m_AttributeType_k_u_BackingField) == 0x84, "ENNBEKAJNEE.m_AttributeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
