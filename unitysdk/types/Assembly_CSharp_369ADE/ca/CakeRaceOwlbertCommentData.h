#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC14A0)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBC1310)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTSTR_OFFSET UNITYSDK_OFFSET(0xDBC16B0)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTID_OFFSET UNITYSDK_OFFSET(0xDBC1700)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTPARAMS_OFFSET UNITYSDK_OFFSET(0xDBC17B0)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETOWLBERTANIMLIST_OFFSET UNITYSDK_OFFSET(0xDBC1830)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GET_PREEMPTLEVEL_OFFSET UNITYSDK_OFFSET(0xDBC1870)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_SET_PREEMPTLEVEL_OFFSET UNITYSDK_OFFSET(0xDBC1880)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xDBC1890)
#define RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xDBC18A0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceOwlbertCommentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65683u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwlbertAnimList = 0x10u;
    static constexpr ::std::size_t kField_m_Message = 0x18u;
    static constexpr ::std::size_t kField_m_PreemptLevel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC14A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBC1310u;
    static constexpr ::std::uintptr_t kRva_GetTextStr = 0xDBC16B0u;
    static constexpr ::std::uintptr_t kRva_GetTextID = 0xDBC1700u;
    static constexpr ::std::uintptr_t kRva_GetTextParams = 0xDBC17B0u;
    static constexpr ::std::uintptr_t kRva_GetOwlbertAnimList = 0xDBC1830u;
    static constexpr ::std::uintptr_t kRva_get_PreemptLevel = 0xDBC1870u;
    static constexpr ::std::uintptr_t kRva_set_PreemptLevel = 0xDBC1880u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xDBC1890u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xDBC18A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceOwlbertCommentData_TypeDefinitionIndex = 65683u;
#pragma pack(push, 1)
class CakeRaceOwlbertCommentData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem*>* m_OwlbertAnimList; // 0x10
    ::RPG::Client::CakeRaceHUDRichTextMsgData* m_Message; // 0x18
    ::System::UInt32 m_PreemptLevel_k_u_BackingField; // 0x20
    ::System::UInt32 m_Priority_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::String*>*, ::RPG::Client::CakeRaceHUDRichTextMsgData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::String*>* a3, ::RPG::Client::CakeRaceHUDRichTextMsgData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::String*>*, ::RPG::Client::CakeRaceHUDRichTextMsgData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceOwlbertCommentData* (*)(::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::String*>*, ::RPG::Client::TextID, ::DBEILICHGCG*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBC1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceOwlbertCommentData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::String*>* a3, ::RPG::Client::TextID a4, ::DBEILICHGCG* a5, ::JBACCAGFHON* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceOwlbertCommentData* (*)(::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::String*>*, ::RPG::Client::TextID, ::DBEILICHGCG*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetTextStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextStr { static constexpr ::std::uintptr_t rva = 0xDBC16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextStr"; using Fn = Fn_GetTextStr; };
    ::System::String* GetTextStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextID { static constexpr ::std::uintptr_t rva = 0xDBC1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextID"; using Fn = Fn_GetTextID; };
    ::RPG::Client::TextID GetTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextParams = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextParams { static constexpr ::std::uintptr_t rva = 0xDBC17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextParams"; using Fn = Fn_GetTextParams; };
    ::Il2CppArray<::System::String*>* GetTextParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETTEXTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOwlbertAnimList = ::Il2CppList<::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwlbertAnimList { static constexpr ::std::uintptr_t rva = 0xDBC1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwlbertAnimList"; using Fn = Fn_GetOwlbertAnimList; };
    ::Il2CppList<::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem*>* GetOwlbertAnimList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETOWLBERTANIMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRace::CakeRaceOwlbertAnimDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GETOWLBERTANIMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreemptLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreemptLevel { static constexpr ::std::uintptr_t rva = 0xDBC1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreemptLevel"; using Fn = Fn_get_PreemptLevel; };
    ::System::UInt32 get_PreemptLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GET_PREEMPTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GET_PREEMPTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreemptLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreemptLevel { static constexpr ::std::uintptr_t rva = 0xDBC1880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreemptLevel"; using Fn = Fn_set_PreemptLevel; };
    ::System::Void set_PreemptLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_SET_PREEMPTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_SET_PREEMPTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xDBC1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xDBC18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEOWLBERTCOMMENTDATA_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceOwlbertCommentData) == 0x28, "CakeRaceOwlbertCommentData size mismatch");
static_assert(offsetof(CakeRaceOwlbertCommentData, m_OwlbertAnimList) == 0x10, "CakeRaceOwlbertCommentData.m_OwlbertAnimList offset mismatch");
static_assert(offsetof(CakeRaceOwlbertCommentData, m_Message) == 0x18, "CakeRaceOwlbertCommentData.m_Message offset mismatch");
static_assert(offsetof(CakeRaceOwlbertCommentData, m_PreemptLevel_k_u_BackingField) == 0x20, "CakeRaceOwlbertCommentData.m_PreemptLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceOwlbertCommentData, m_Priority_k_u_BackingField) == 0x24, "CakeRaceOwlbertCommentData.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
