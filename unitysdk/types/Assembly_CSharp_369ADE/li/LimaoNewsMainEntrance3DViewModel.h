#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7966F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE796450)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE796550)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETNPCID_OFFSET UNITYSDK_OFFSET(0xE796830)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETFREESTYLEMOTIONID_OFFSET UNITYSDK_OFFSET(0xE7968C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETEYEINDEX_OFFSET UNITYSDK_OFFSET(0xE796950)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETLIMAOCOUNT_OFFSET UNITYSDK_OFFSET(0xE796710)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_COPYVALUES_OFFSET UNITYSDK_OFFSET(0xE796770)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETVALUE_OFFSET UNITYSDK_OFFSET(0xE7969E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_LIMAOCOUNT_OFFSET UNITYSDK_OFFSET(0xE796A50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_LIMAOCOUNT_OFFSET UNITYSDK_OFFSET(0xE796A60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_HASSHOWLIMAO_OFFSET UNITYSDK_OFFSET(0xE796A70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_HASSHOWLIMAO_OFFSET UNITYSDK_OFFSET(0xE796A80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xE796A90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_NPCID_OFFSET UNITYSDK_OFFSET(0xE796AA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_FREESTYLEMOTIONID_OFFSET UNITYSDK_OFFSET(0xE796AB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_FREESTYLEMOTIONID_OFFSET UNITYSDK_OFFSET(0xE796AC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_EYEINDEX_OFFSET UNITYSDK_OFFSET(0xE796AD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_EYEINDEX_OFFSET UNITYSDK_OFFSET(0xE796AE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_CANPLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0xE796AF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_CANPLAYFADEOUT_OFFSET UNITYSDK_OFFSET(0xE796B00)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainEntrance3DViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85107u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NpcIDs = 0x20u;
    static constexpr ::std::size_t kField_m_EyeIndices = 0x28u;
    static constexpr ::std::size_t kField_m_FreeStyleMotionIDs = 0x30u;
    static constexpr ::std::size_t kField_m_EyeIndex_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FreeStyleMotionID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_HasShowLimao_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CanPlayFadeOut_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_NpcID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_LimaoCount_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7966F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE796450u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE796550u;
    static constexpr ::std::uintptr_t kRva_GetNpcID = 0xE796830u;
    static constexpr ::std::uintptr_t kRva_GetFreeStyleMotionID = 0xE7968C0u;
    static constexpr ::std::uintptr_t kRva_GetEyeIndex = 0xE796950u;
    static constexpr ::std::uintptr_t kRva_m_GetLimaoCount = 0xE796710u;
    static constexpr ::std::uintptr_t kRva_m_CopyValues = 0xE796770u;
    static constexpr ::std::uintptr_t kRva_m_GetValue = 0xE7969E0u;
    static constexpr ::std::uintptr_t kRva_get_LimaoCount = 0xE796A50u;
    static constexpr ::std::uintptr_t kRva_set_LimaoCount = 0xE796A60u;
    static constexpr ::std::uintptr_t kRva_get_HasShowLimao = 0xE796A70u;
    static constexpr ::std::uintptr_t kRva_set_HasShowLimao = 0xE796A80u;
    static constexpr ::std::uintptr_t kRva_get_NpcID = 0xE796A90u;
    static constexpr ::std::uintptr_t kRva_set_NpcID = 0xE796AA0u;
    static constexpr ::std::uintptr_t kRva_get_FreeStyleMotionID = 0xE796AB0u;
    static constexpr ::std::uintptr_t kRva_set_FreeStyleMotionID = 0xE796AC0u;
    static constexpr ::std::uintptr_t kRva_get_EyeIndex = 0xE796AD0u;
    static constexpr ::std::uintptr_t kRva_set_EyeIndex = 0xE796AE0u;
    static constexpr ::std::uintptr_t kRva_get_CanPlayFadeOut = 0xE796AF0u;
    static constexpr ::std::uintptr_t kRva_set_CanPlayFadeOut = 0xE796B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainEntrance3DViewModel_TypeDefinitionIndex = 85107u;
#pragma pack(push, 1)
class LimaoNewsMainEntrance3DViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppArray<::System::UInt32>* m_NpcIDs; // 0x20
    ::Il2CppArray<::System::UInt32>* m_EyeIndices; // 0x28
    ::Il2CppArray<::System::UInt32>* m_FreeStyleMotionIDs; // 0x30
    ::System::UInt32 m_EyeIndex_k_u_BackingField; // 0x38
    ::System::UInt32 m_FreeStyleMotionID_k_u_BackingField; // 0x3C
    ::System::Boolean m_HasShowLimao_k_u_BackingField; // 0x40
    ::System::Boolean m_CanPlayFadeOut_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 m_NpcID_k_u_BackingField; // 0x44
    ::System::Int32 m_LimaoCount_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7966F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE796450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* Create(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE796550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* Create_2(::System::Boolean a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppArray<::System::UInt32>* a3, ::Il2CppArray<::System::UInt32>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetNpcID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNpcID { static constexpr ::std::uintptr_t rva = 0xE796830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNpcID"; using Fn = Fn_GetNpcID; };
    ::System::UInt32 GetNpcID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETNPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETNPCID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFreeStyleMotionID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFreeStyleMotionID { static constexpr ::std::uintptr_t rva = 0xE7968C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFreeStyleMotionID"; using Fn = Fn_GetFreeStyleMotionID; };
    ::System::UInt32 GetFreeStyleMotionID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETFREESTYLEMOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETFREESTYLEMOTIONID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEyeIndex = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEyeIndex { static constexpr ::std::uintptr_t rva = 0xE796950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEyeIndex"; using Fn = Fn_GetEyeIndex; };
    ::System::UInt32 GetEyeIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETEYEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETEYEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLimaoCount = ::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetLimaoCount { static constexpr ::std::uintptr_t rva = 0xE796710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLimaoCount"; using Fn = Fn_m_GetLimaoCount; };
    static ::System::Int32 m_GetLimaoCount(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETLIMAOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETLIMAOCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CopyValues = ::Il2CppArray<::System::UInt32>* (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CopyValues { static constexpr ::std::uintptr_t rva = 0xE796770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CopyValues"; using Fn = Fn_m_CopyValues; };
    static ::Il2CppArray<::System::UInt32>* m_CopyValues(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_COPYVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_COPYVALUES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetValue = ::System::UInt32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetValue { static constexpr ::std::uintptr_t rva = 0xE7969E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValue"; using Fn = Fn_m_GetValue; };
    static ::System::UInt32 m_GetValue(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GETVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_LimaoCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimaoCount { static constexpr ::std::uintptr_t rva = 0xE796A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimaoCount"; using Fn = Fn_get_LimaoCount; };
    ::System::Int32 get_LimaoCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_LIMAOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_LIMAOCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LimaoCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LimaoCount { static constexpr ::std::uintptr_t rva = 0xE796A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LimaoCount"; using Fn = Fn_set_LimaoCount; };
    ::System::Void set_LimaoCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_LIMAOCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_LIMAOCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasShowLimao = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasShowLimao { static constexpr ::std::uintptr_t rva = 0xE796A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasShowLimao"; using Fn = Fn_get_HasShowLimao; };
    ::System::Boolean get_HasShowLimao(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_HASSHOWLIMAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_HASSHOWLIMAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasShowLimao = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasShowLimao { static constexpr ::std::uintptr_t rva = 0xE796A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasShowLimao"; using Fn = Fn_set_HasShowLimao; };
    ::System::Void set_HasShowLimao(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_HASSHOWLIMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_HASSHOWLIMAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcID { static constexpr ::std::uintptr_t rva = 0xE796A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcID"; using Fn = Fn_get_NpcID; };
    ::System::UInt32 get_NpcID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NpcID { static constexpr ::std::uintptr_t rva = 0xE796AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcID"; using Fn = Fn_set_NpcID; };
    ::System::Void set_NpcID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_NPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_NPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FreeStyleMotionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeStyleMotionID { static constexpr ::std::uintptr_t rva = 0xE796AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeStyleMotionID"; using Fn = Fn_get_FreeStyleMotionID; };
    ::System::UInt32 get_FreeStyleMotionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_FREESTYLEMOTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_FREESTYLEMOTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeStyleMotionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeStyleMotionID { static constexpr ::std::uintptr_t rva = 0xE796AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeStyleMotionID"; using Fn = Fn_set_FreeStyleMotionID; };
    ::System::Void set_FreeStyleMotionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_FREESTYLEMOTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_FREESTYLEMOTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EyeIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EyeIndex { static constexpr ::std::uintptr_t rva = 0xE796AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EyeIndex"; using Fn = Fn_get_EyeIndex; };
    ::System::UInt32 get_EyeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_EYEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_EYEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EyeIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EyeIndex { static constexpr ::std::uintptr_t rva = 0xE796AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EyeIndex"; using Fn = Fn_set_EyeIndex; };
    ::System::Void set_EyeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_EYEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_EYEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanPlayFadeOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanPlayFadeOut { static constexpr ::std::uintptr_t rva = 0xE796AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanPlayFadeOut"; using Fn = Fn_get_CanPlayFadeOut; };
    ::System::Boolean get_CanPlayFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_CANPLAYFADEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_GET_CANPLAYFADEOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanPlayFadeOut = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanPlayFadeOut { static constexpr ::std::uintptr_t rva = 0xE796B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanPlayFadeOut"; using Fn = Fn_set_CanPlayFadeOut; };
    ::System::Void set_CanPlayFadeOut(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_CANPLAYFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCE3DVIEWMODEL_SET_CANPLAYFADEOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainEntrance3DViewModel) == 0x50, "LimaoNewsMainEntrance3DViewModel size mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_NpcIDs) == 0x20, "LimaoNewsMainEntrance3DViewModel.m_NpcIDs offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_EyeIndices) == 0x28, "LimaoNewsMainEntrance3DViewModel.m_EyeIndices offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_FreeStyleMotionIDs) == 0x30, "LimaoNewsMainEntrance3DViewModel.m_FreeStyleMotionIDs offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_EyeIndex_k_u_BackingField) == 0x38, "LimaoNewsMainEntrance3DViewModel.m_EyeIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_FreeStyleMotionID_k_u_BackingField) == 0x3C, "LimaoNewsMainEntrance3DViewModel.m_FreeStyleMotionID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_HasShowLimao_k_u_BackingField) == 0x40, "LimaoNewsMainEntrance3DViewModel.m_HasShowLimao_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_CanPlayFadeOut_k_u_BackingField) == 0x41, "LimaoNewsMainEntrance3DViewModel.m_CanPlayFadeOut_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_NpcID_k_u_BackingField) == 0x44, "LimaoNewsMainEntrance3DViewModel.m_NpcID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsMainEntrance3DViewModel, m_LimaoCount_k_u_BackingField) == 0x48, "LimaoNewsMainEntrance3DViewModel.m_LimaoCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
