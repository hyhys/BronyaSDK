#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPJIAJGJIJ.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEKEYWORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF387330)
#define RPG_CLIENT_ROGUEKEYWORDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF387270)
#define RPG_CLIENT_ROGUEKEYWORDDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF3873A0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_SYNCACTIVATE_OFFSET UNITYSDK_OFFSET(0xF3873F0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF387440)
#define RPG_CLIENT_ROGUEKEYWORDDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF387450)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xF387460)
#define RPG_CLIENT_ROGUEKEYWORDDATA_SET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xF387470)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xF387480)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF387520)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_MAZEBUFFLIST_OFFSET UNITYSDK_OFFSET(0xF3875C0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_ROGUEFORMULALIST_OFFSET UNITYSDK_OFFSET(0xF387660)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xF387700)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_KEYWORDEXTRAEFFECTID_OFFSET UNITYSDK_OFFSET(0xF3877A0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_BUFFCOUNTBUFFTYPEID_OFFSET UNITYSDK_OFFSET(0xF387840)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF3878E0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_DESCALL_OFFSET UNITYSDK_OFFSET(0xF387A10)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_ISEXTRAEFFECTAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF387BC0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRANAME_OFFSET UNITYSDK_OFFSET(0xF387CD0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRADESC_OFFSET UNITYSDK_OFFSET(0xF387D90)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF387340)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRAEFFECTROW_OFFSET UNITYSDK_OFFSET(0xF3879A0)
#define RPG_CLIENT_ROGUEKEYWORDDATA_GET_KEYWORDEXTRAEFFECTROW_OFFSET UNITYSDK_OFFSET(0xF387C60)

namespace RPG::Client {
namespace offsets {
struct RogueKeywordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsActivate_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF387330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF387270u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF3873A0u;
    static constexpr ::std::uintptr_t kRva_SyncActivate = 0xF3873F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF387440u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF387450u;
    static constexpr ::std::uintptr_t kRva_get_IsActivate = 0xF387460u;
    static constexpr ::std::uintptr_t kRva_set_IsActivate = 0xF387470u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xF387480u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF387520u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffList = 0xF3875C0u;
    static constexpr ::std::uintptr_t kRva_get_RogueFormulaList = 0xF387660u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectID = 0xF387700u;
    static constexpr ::std::uintptr_t kRva_get_KeywordExtraEffectID = 0xF3877A0u;
    static constexpr ::std::uintptr_t kRva_get_BuffCountBuffTypeID = 0xF387840u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF3878E0u;
    static constexpr ::std::uintptr_t kRva_get_DescAll = 0xF387A10u;
    static constexpr ::std::uintptr_t kRva_get_IsExtraEffectAvailable = 0xF387BC0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraName = 0xF387CD0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraDesc = 0xF387D90u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xF387340u;
    static constexpr ::std::uintptr_t kRva_get_u_ExtraEffectRow = 0xF3879A0u;
    static constexpr ::std::uintptr_t kRva_get_u_KeywordExtraEffectRow = 0xF387C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueKeywordData_TypeDefinitionIndex = 70407u;
#pragma pack(push, 1)
class RogueKeywordData : public ::Il2CppObject {
public:
    ::System::Boolean m_IsActivate_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF387330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueKeywordData* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF387270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueKeywordData* Create(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordData* (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RogueKeywordData* (*)(::JIPJIAJGJIJ, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF3873A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RogueKeywordData* Create_2(::JIPJIAJGJIJ a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordData* (*)(::JIPJIAJGJIJ, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncActivate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncActivate { static constexpr ::std::uintptr_t rva = 0xF3873F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncActivate"; using Fn = Fn_SyncActivate; };
    ::System::Void SyncActivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_SYNCACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_SYNCACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF387440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF387450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivate { static constexpr ::std::uintptr_t rva = 0xF387460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivate"; using Fn = Fn_get_IsActivate; };
    ::System::Boolean get_IsActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_ISACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_ISACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActivate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivate { static constexpr ::std::uintptr_t rva = 0xF387470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivate"; using Fn = Fn_set_IsActivate; };
    ::System::Void set_IsActivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_SET_ISACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_SET_ISACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xF387480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF387520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffList { static constexpr ::std::uintptr_t rva = 0xF3875C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffList"; using Fn = Fn_get_MazeBuffList; };
    ::Il2CppArray<::System::UInt32>* get_MazeBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_MAZEBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_MAZEBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueFormulaList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueFormulaList { static constexpr ::std::uintptr_t rva = 0xF387660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueFormulaList"; using Fn = Fn_get_RogueFormulaList; };
    ::Il2CppArray<::System::UInt32>* get_RogueFormulaList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_ROGUEFORMULALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_ROGUEFORMULALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectID { static constexpr ::std::uintptr_t rva = 0xF387700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectID"; using Fn = Fn_get_ExtraEffectID; };
    ::System::UInt32 get_ExtraEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRAEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRAEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeywordExtraEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeywordExtraEffectID { static constexpr ::std::uintptr_t rva = 0xF3877A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeywordExtraEffectID"; using Fn = Fn_get_KeywordExtraEffectID; };
    ::System::UInt32 get_KeywordExtraEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_KEYWORDEXTRAEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_KEYWORDEXTRAEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffCountBuffTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffCountBuffTypeID { static constexpr ::std::uintptr_t rva = 0xF387840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffCountBuffTypeID"; using Fn = Fn_get_BuffCountBuffTypeID; };
    ::System::UInt32 get_BuffCountBuffTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_BUFFCOUNTBUFFTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_BUFFCOUNTBUFFTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF3878E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescAll = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescAll { static constexpr ::std::uintptr_t rva = 0xF387A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescAll"; using Fn = Fn_get_DescAll; };
    ::System::String* get_DescAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_DESCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_DESCALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExtraEffectAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExtraEffectAvailable { static constexpr ::std::uintptr_t rva = 0xF387BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExtraEffectAvailable"; using Fn = Fn_get_IsExtraEffectAvailable; };
    ::System::Boolean get_IsExtraEffectAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_ISEXTRAEFFECTAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_ISEXTRAEFFECTAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraName { static constexpr ::std::uintptr_t rva = 0xF387CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraName"; using Fn = Fn_get_ExtraName; };
    ::RPG::Client::TextID get_ExtraName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRANAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraDesc { static constexpr ::std::uintptr_t rva = 0xF387D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraDesc"; using Fn = Fn_get_ExtraDesc; };
    ::System::String* get_ExtraDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRADESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRADESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RogueTournKeywordRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xF387340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RogueTournKeywordRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournKeywordRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ExtraEffectRow = ::RPG::GameCore::ExtraEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ExtraEffectRow { static constexpr ::std::uintptr_t rva = 0xF3879A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ExtraEffectRow"; using Fn = Fn_get_u_ExtraEffectRow; };
    ::RPG::GameCore::ExtraEffectRow* get_u_ExtraEffectRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRAEFFECTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExtraEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_EXTRAEFFECTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_KeywordExtraEffectRow = ::RPG::GameCore::ExtraEffectRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_KeywordExtraEffectRow { static constexpr ::std::uintptr_t rva = 0xF387C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__KeywordExtraEffectRow"; using Fn = Fn_get_u_KeywordExtraEffectRow; };
    ::RPG::GameCore::ExtraEffectRow* get_u_KeywordExtraEffectRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDDATA_GET_KEYWORDEXTRAEFFECTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExtraEffectRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDDATA_GET_KEYWORDEXTRAEFFECTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueKeywordData) == 0x18, "RogueKeywordData size mismatch");
static_assert(offsetof(RogueKeywordData, m_IsActivate_k_u_BackingField) == 0x10, "RogueKeywordData.m_IsActivate_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueKeywordData, m_ID_k_u_BackingField) == 0x14, "RogueKeywordData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
