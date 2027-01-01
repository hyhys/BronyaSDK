#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICHCKGNHKPF.h"

#define RPG_CLIENT_ROGUEBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF35B480)
#define RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF35DF60)
#define RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF35E000)
#define RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xF35E0A0)
#define RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_4 UNITYSDK_OFFSET(0xF35E140)
#define RPG_CLIENT_ROGUEBUFFDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF35E230)
#define RPG_CLIENT_ROGUEBUFFDATA_REFRESHLEVEL_OFFSET UNITYSDK_OFFSET(0xF35E1E0)
#define RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTYPE_OFFSET UNITYSDK_OFFSET(0xF35E5B0)
#define RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTYPEROW_OFFSET UNITYSDK_OFFSET(0xF35E6E0)
#define RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFRARITY_OFFSET UNITYSDK_OFFSET(0xF35E9B0)
#define RPG_CLIENT_ROGUEBUFFDATA_GETEXTRAEFFECTROWIDS_OFFSET UNITYSDK_OFFSET(0xF35EAE0)
#define RPG_CLIENT_ROGUEBUFFDATA_GETROGUEAEONID_OFFSET UNITYSDK_OFFSET(0xF35EEA0)
#define RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTAG_OFFSET UNITYSDK_OFFSET(0xF35EFD0)
#define RPG_CLIENT_ROGUEBUFFDATA_ISBATTLEEVENTBUFFCROSS_OFFSET UNITYSDK_OFFSET(0xF35F100)
#define RPG_CLIENT_ROGUEBUFFDATA_ISNORMALBUFF_OFFSET UNITYSDK_OFFSET(0xF35F240)
#define RPG_CLIENT_ROGUEBUFFDATA_GETMAZEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF35F380)
#define RPG_CLIENT_ROGUEBUFFDATA_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0xF35F470)
#define RPG_CLIENT_ROGUEBUFFDATA_GETBUFFCATEGORY_OFFSET UNITYSDK_OFFSET(0xF35F4D0)
#define RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFGET_OFFSET UNITYSDK_OFFSET(0xF35F600)
#define RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFGET_OFFSET_2 UNITYSDK_OFFSET(0xF35F6B0)
#define RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFDROP_OFFSET UNITYSDK_OFFSET(0xF35F730)
#define RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFDROP_OFFSET_2 UNITYSDK_OFFSET(0xF35F7E0)
#define RPG_CLIENT_ROGUEBUFFDATA_TRYINITROGUEBUFFROW_OFFSET UNITYSDK_OFFSET(0xF35E310)
#define RPG_CLIENT_ROGUEBUFFDATA_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xF35F8A0)
#define RPG_CLIENT_ROGUEBUFFDATA_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xF35F8B0)
#define RPG_CLIENT_ROGUEBUFFDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF35F8C0)
#define RPG_CLIENT_ROGUEBUFFDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF35F8D0)
#define RPG_CLIENT_ROGUEBUFFDATA_GET_ISINSUFFICIENTBUFF_OFFSET UNITYSDK_OFFSET(0xF35F8E0)
#define RPG_CLIENT_ROGUEBUFFDATA_SET_ISINSUFFICIENTBUFF_OFFSET UNITYSDK_OFFSET(0xF35F8F0)
#define RPG_CLIENT_ROGUEBUFFDATA_GET_ISVERYINSUFFICIENTBUFF_OFFSET UNITYSDK_OFFSET(0xF35F900)
#define RPG_CLIENT_ROGUEBUFFDATA_SET_ISVERYINSUFFICIENTBUFF_OFFSET UNITYSDK_OFFSET(0xF35F910)
#define RPG_CLIENT_ROGUEBUFFDATA_GET_ISNECESSARYBUFF_OFFSET UNITYSDK_OFFSET(0xF35F920)
#define RPG_CLIENT_ROGUEBUFFDATA_SET_ISNECESSARYBUFF_OFFSET UNITYSDK_OFFSET(0xF35F930)
#define RPG_CLIENT_ROGUEBUFFDATA_GET_ISVERYNECESSARYBUFF_OFFSET UNITYSDK_OFFSET(0xF35F940)
#define RPG_CLIENT_ROGUEBUFFDATA_SET_ISVERYNECESSARYBUFF_OFFSET UNITYSDK_OFFSET(0xF35F950)
#define RPG_CLIENT_ROGUEBUFFDATA_GET_AEONCROSSICON_OFFSET UNITYSDK_OFFSET(0xF35F960)

namespace RPG::Client {
namespace offsets {
struct RogueBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70339u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MazeBuffRow = 0x10u;
    static constexpr ::std::size_t kField_m_RowData = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsVeryInsufficientBuff_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsNecessaryBuff_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_IsInsufficientBuff_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_IsVeryNecessaryBuff_k_u_BackingField = 0x27u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35B480u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF35DF60u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF35E000u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xF35E0A0u;
    static constexpr ::std::uintptr_t kRva_Create_4 = 0xF35E140u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF35E230u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_RefreshLevel = 0xF35E1E0u;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffType = 0xF35E5B0u;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffTypeRow = 0xF35E6E0u;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffRarity = 0xF35E9B0u;
    static constexpr ::std::uintptr_t kRva_GetExtraEffectRowIDs = 0xF35EAE0u;
    static constexpr ::std::uintptr_t kRva_GetRogueAeonID = 0xF35EEA0u;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffTag = 0xF35EFD0u;
    static constexpr ::std::uintptr_t kRva_IsBattleEventBuffCross = 0xF35F100u;
    static constexpr ::std::uintptr_t kRva_IsNormalBuff = 0xF35F240u;
    static constexpr ::std::uintptr_t kRva_GetMazeBuffRow = 0xF35F380u;
    static constexpr ::std::uintptr_t kRva_IsLevelMax = 0xF35F470u;
    static constexpr ::std::uintptr_t kRva_GetBuffCategory = 0xF35F4D0u;
    static constexpr ::std::uintptr_t kRva_CheckBuffStateIfGet = 0xF35F600u;
    static constexpr ::std::uintptr_t kRva_CheckBuffStateIfGet_2 = 0xF35F6B0u;
    static constexpr ::std::uintptr_t kRva_CheckBuffStateIfDrop = 0xF35F730u;
    static constexpr ::std::uintptr_t kRva_CheckBuffStateIfDrop_2 = 0xF35F7E0u;
    static constexpr ::std::uintptr_t kRva_m_TryInitRogueBuffRow = 0xF35E310u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xF35F8A0u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xF35F8B0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF35F8C0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF35F8D0u;
    static constexpr ::std::uintptr_t kRva_get_IsInsufficientBuff = 0xF35F8E0u;
    static constexpr ::std::uintptr_t kRva_set_IsInsufficientBuff = 0xF35F8F0u;
    static constexpr ::std::uintptr_t kRva_get_IsVeryInsufficientBuff = 0xF35F900u;
    static constexpr ::std::uintptr_t kRva_set_IsVeryInsufficientBuff = 0xF35F910u;
    static constexpr ::std::uintptr_t kRva_get_IsNecessaryBuff = 0xF35F920u;
    static constexpr ::std::uintptr_t kRva_set_IsNecessaryBuff = 0xF35F930u;
    static constexpr ::std::uintptr_t kRva_get_IsVeryNecessaryBuff = 0xF35F940u;
    static constexpr ::std::uintptr_t kRva_set_IsVeryNecessaryBuff = 0xF35F950u;
    static constexpr ::std::uintptr_t kRva_get_AeonCrossIcon = 0xF35F960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffData_TypeDefinitionIndex = 70339u;
#pragma pack(push, 1)
class RogueBuffData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MazeBuffRow* m_MazeBuffRow; // 0x10
    ::PNPLFMNNKMG* m_RowData; // 0x18
    ::System::UInt32 m_Level_k_u_BackingField; // 0x20
    ::System::Boolean m_IsVeryInsufficientBuff_k_u_BackingField; // 0x24
    ::System::Boolean m_IsNecessaryBuff_k_u_BackingField; // 0x25
    ::System::Boolean m_IsInsufficientBuff_k_u_BackingField; // 0x26
    ::System::Boolean m_IsVeryNecessaryBuff_k_u_BackingField; // 0x27
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueBuffData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF35DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueBuffData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RogueBuffData* (*)(::ICHCKGNHKPF, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF35E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RogueBuffData* Create_2(::ICHCKGNHKPF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(::ICHCKGNHKPF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::RogueBuffData* (*)(::ABOFJEIMLLJ*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xF35E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::RogueBuffData* Create_3(::ABOFJEIMLLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(::ABOFJEIMLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_4 = ::RPG::Client::RogueBuffData* (*)(::KJAMNOGFAMJ*, const ::MethodInfo*);
    struct Hook_Create_4 { static constexpr ::std::uintptr_t rva = 0xF35E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_4; };
    static ::RPG::Client::RogueBuffData* Create_4(::KJAMNOGFAMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(::KJAMNOGFAMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CREATE_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF35E230u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_RefreshLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshLevel { static constexpr ::std::uintptr_t rva = 0xF35E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLevel"; using Fn = Fn_RefreshLevel; };
    ::System::Void RefreshLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_REFRESHLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_REFRESHLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueBuffType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffType { static constexpr ::std::uintptr_t rva = 0xF35E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueBuffType"; using Fn = Fn_GetRogueBuffType; };
    ::System::UInt32 GetRogueBuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueBuffTypeRow = ::RPG::GameCore::RogueBuffTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffTypeRow { static constexpr ::std::uintptr_t rva = 0xF35E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueBuffTypeRow"; using Fn = Fn_GetRogueBuffTypeRow; };
    ::RPG::GameCore::RogueBuffTypeRow* GetRogueBuffTypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueBuffTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueBuffRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffRarity { static constexpr ::std::uintptr_t rva = 0xF35E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueBuffRarity"; using Fn = Fn_GetRogueBuffRarity; };
    ::System::UInt32 GetRogueBuffRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExtraEffectRowIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraEffectRowIDs { static constexpr ::std::uintptr_t rva = 0xF35EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraEffectRowIDs"; using Fn = Fn_GetExtraEffectRowIDs; };
    ::Il2CppArray<::System::UInt32>* GetExtraEffectRowIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETEXTRAEFFECTROWIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETEXTRAEFFECTROWIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueAeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAeonID { static constexpr ::std::uintptr_t rva = 0xF35EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAeonID"; using Fn = Fn_GetRogueAeonID; };
    ::System::UInt32 GetRogueAeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETROGUEAEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETROGUEAEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueBuffTag = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffTag { static constexpr ::std::uintptr_t rva = 0xF35EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueBuffTag"; using Fn = Fn_GetRogueBuffTag; };
    ::System::UInt32 GetRogueBuffTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETROGUEBUFFTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBattleEventBuffCross = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBattleEventBuffCross { static constexpr ::std::uintptr_t rva = 0xF35F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBattleEventBuffCross"; using Fn = Fn_IsBattleEventBuffCross; };
    ::System::Boolean IsBattleEventBuffCross(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_ISBATTLEEVENTBUFFCROSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_ISBATTLEEVENTBUFFCROSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNormalBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNormalBuff { static constexpr ::std::uintptr_t rva = 0xF35F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNormalBuff"; using Fn = Fn_IsNormalBuff; };
    ::System::Boolean IsNormalBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_ISNORMALBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_ISNORMALBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMazeBuffRow = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMazeBuffRow { static constexpr ::std::uintptr_t rva = 0xF35F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeBuffRow"; using Fn = Fn_GetMazeBuffRow; };
    ::RPG::GameCore::MazeBuffRow* GetMazeBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETMAZEBUFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETMAZEBUFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelMax { static constexpr ::std::uintptr_t rva = 0xF35F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelMax"; using Fn = Fn_IsLevelMax; };
    ::System::Boolean IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuffCategory = ::RPG::GameCore::RogueBuffCategory (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffCategory { static constexpr ::std::uintptr_t rva = 0xF35F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffCategory"; using Fn = Fn_GetBuffCategory; };
    ::RPG::GameCore::RogueBuffCategory GetBuffCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GETBUFFCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueBuffCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GETBUFFCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBuffStateIfGet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckBuffStateIfGet { static constexpr ::std::uintptr_t rva = 0xF35F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBuffStateIfGet"; using Fn = Fn_CheckBuffStateIfGet; };
    ::System::Void CheckBuffStateIfGet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBuffStateIfGet_2 = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*);
    struct Hook_CheckBuffStateIfGet_2 { static constexpr ::std::uintptr_t rva = 0xF35F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBuffStateIfGet"; using Fn = Fn_CheckBuffStateIfGet_2; };
    ::System::Void CheckBuffStateIfGet_2(::RPG::Client::RogueFormulaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFGET_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckBuffStateIfDrop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckBuffStateIfDrop { static constexpr ::std::uintptr_t rva = 0xF35F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBuffStateIfDrop"; using Fn = Fn_CheckBuffStateIfDrop; };
    ::System::Void CheckBuffStateIfDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFDROP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBuffStateIfDrop_2 = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*);
    struct Hook_CheckBuffStateIfDrop_2 { static constexpr ::std::uintptr_t rva = 0xF35F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBuffStateIfDrop"; using Fn = Fn_CheckBuffStateIfDrop_2; };
    ::System::Void CheckBuffStateIfDrop_2(::RPG::Client::RogueFormulaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFDROP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_CHECKBUFFSTATEIFDROP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryInitRogueBuffRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitRogueBuffRow { static constexpr ::std::uintptr_t rva = 0xF35E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitRogueBuffRow"; using Fn = Fn_m_TryInitRogueBuffRow; };
    ::System::Void m_TryInitRogueBuffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_TRYINITROGUEBUFFROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_TRYINITROGUEBUFFROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xF35F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xF35F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF35F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF35F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInsufficientBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInsufficientBuff { static constexpr ::std::uintptr_t rva = 0xF35F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInsufficientBuff"; using Fn = Fn_get_IsInsufficientBuff; };
    ::System::Boolean get_IsInsufficientBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GET_ISINSUFFICIENTBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GET_ISINSUFFICIENTBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInsufficientBuff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInsufficientBuff { static constexpr ::std::uintptr_t rva = 0xF35F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInsufficientBuff"; using Fn = Fn_set_IsInsufficientBuff; };
    ::System::Void set_IsInsufficientBuff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_SET_ISINSUFFICIENTBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_SET_ISINSUFFICIENTBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVeryInsufficientBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVeryInsufficientBuff { static constexpr ::std::uintptr_t rva = 0xF35F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVeryInsufficientBuff"; using Fn = Fn_get_IsVeryInsufficientBuff; };
    ::System::Boolean get_IsVeryInsufficientBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GET_ISVERYINSUFFICIENTBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GET_ISVERYINSUFFICIENTBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVeryInsufficientBuff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVeryInsufficientBuff { static constexpr ::std::uintptr_t rva = 0xF35F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVeryInsufficientBuff"; using Fn = Fn_set_IsVeryInsufficientBuff; };
    ::System::Void set_IsVeryInsufficientBuff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_SET_ISVERYINSUFFICIENTBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_SET_ISVERYINSUFFICIENTBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNecessaryBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNecessaryBuff { static constexpr ::std::uintptr_t rva = 0xF35F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNecessaryBuff"; using Fn = Fn_get_IsNecessaryBuff; };
    ::System::Boolean get_IsNecessaryBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GET_ISNECESSARYBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GET_ISNECESSARYBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNecessaryBuff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNecessaryBuff { static constexpr ::std::uintptr_t rva = 0xF35F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNecessaryBuff"; using Fn = Fn_set_IsNecessaryBuff; };
    ::System::Void set_IsNecessaryBuff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_SET_ISNECESSARYBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_SET_ISNECESSARYBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVeryNecessaryBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVeryNecessaryBuff { static constexpr ::std::uintptr_t rva = 0xF35F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVeryNecessaryBuff"; using Fn = Fn_get_IsVeryNecessaryBuff; };
    ::System::Boolean get_IsVeryNecessaryBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GET_ISVERYNECESSARYBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GET_ISVERYNECESSARYBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVeryNecessaryBuff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVeryNecessaryBuff { static constexpr ::std::uintptr_t rva = 0xF35F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVeryNecessaryBuff"; using Fn = Fn_set_IsVeryNecessaryBuff; };
    ::System::Void set_IsVeryNecessaryBuff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_SET_ISVERYNECESSARYBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_SET_ISVERYNECESSARYBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AeonCrossIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonCrossIcon { static constexpr ::std::uintptr_t rva = 0xF35F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonCrossIcon"; using Fn = Fn_get_AeonCrossIcon; };
    ::System::String* get_AeonCrossIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFDATA_GET_AEONCROSSICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFDATA_GET_AEONCROSSICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffData) == 0x30, "RogueBuffData size mismatch");
static_assert(offsetof(RogueBuffData, m_MazeBuffRow) == 0x10, "RogueBuffData.m_MazeBuffRow offset mismatch");
static_assert(offsetof(RogueBuffData, m_RowData) == 0x18, "RogueBuffData.m_RowData offset mismatch");
static_assert(offsetof(RogueBuffData, m_Level_k_u_BackingField) == 0x20, "RogueBuffData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffData, m_IsVeryInsufficientBuff_k_u_BackingField) == 0x24, "RogueBuffData.m_IsVeryInsufficientBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffData, m_IsNecessaryBuff_k_u_BackingField) == 0x25, "RogueBuffData.m_IsNecessaryBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffData, m_IsInsufficientBuff_k_u_BackingField) == 0x26, "RogueBuffData.m_IsInsufficientBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffData, m_IsVeryNecessaryBuff_k_u_BackingField) == 0x27, "RogueBuffData.m_IsVeryNecessaryBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffData, m_BuffID_k_u_BackingField) == 0x28, "RogueBuffData.m_BuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
