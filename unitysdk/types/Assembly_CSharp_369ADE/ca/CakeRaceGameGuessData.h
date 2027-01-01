#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB4020)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_CURRENTSECTION_OFFSET UNITYSDK_OFFSET(0xDBB3D40)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xDBB3D90)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_GUESSCATDATALIST_OFFSET UNITYSDK_OFFSET(0xDBB3DE0)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xDBB3DF0)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_FIELDID_OFFSET UNITYSDK_OFFSET(0xDBB3E80)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB3F00)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_GETGUESSENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDBB40D0)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDBB4080)
#define RPG_CLIENT_CAKERACEGAMEGUESSDATA_INITCATDATALIST_OFFSET UNITYSDK_OFFSET(0xDBB4200)

namespace RPG::Client {
namespace offsets {
struct CakeRaceGameGuessData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65660u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuessCatDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SectionViewData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB4020u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSection = 0xDBB3D40u;
    static constexpr ::std::uintptr_t kRva_get_Sections = 0xDBB3D90u;
    static constexpr ::std::uintptr_t kRva_get_GuessCatDataList = 0xDBB3DE0u;
    static constexpr ::std::uintptr_t kRva_get_SectionId = 0xDBB3DF0u;
    static constexpr ::std::uintptr_t kRva_get_FieldID = 0xDBB3E80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB3F00u;
    static constexpr ::std::uintptr_t kRva_GetGuessEndTimeStamp = 0xDBB40D0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBB4080u;
    static constexpr ::std::uintptr_t kRva_m_InitCatDataList = 0xDBB4200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGameGuessData_TypeDefinitionIndex = 65660u;
#pragma pack(push, 1)
class CakeRaceGameGuessData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CakeRaceGameGuessData__u_u_c;
    ::Il2CppList<::RPG::Client::CakeRaceGameGuessCatData*>* m_GuessCatDataList_k_u_BackingField; // 0x10
    ::LNLAOECCCDM* m_SectionViewData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LNLAOECCCDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LNLAOECCCDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNLAOECCCDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSection = ::HONBPDEJDCC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSection { static constexpr ::std::uintptr_t rva = 0xDBB3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSection"; using Fn = Fn_get_CurrentSection; };
    ::HONBPDEJDCC* get_CurrentSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_CURRENTSECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HONBPDEJDCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_CURRENTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sections = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sections { static constexpr ::std::uintptr_t rva = 0xDBB3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sections"; using Fn = Fn_get_Sections; };
    ::Il2CppObject* get_Sections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_SECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_SECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuessCatDataList = ::Il2CppList<::RPG::Client::CakeRaceGameGuessCatData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuessCatDataList { static constexpr ::std::uintptr_t rva = 0xDBB3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuessCatDataList"; using Fn = Fn_get_GuessCatDataList; };
    ::Il2CppList<::RPG::Client::CakeRaceGameGuessCatData*>* get_GuessCatDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_GUESSCATDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRaceGameGuessCatData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_GUESSCATDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SectionId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionId { static constexpr ::std::uintptr_t rva = 0xDBB3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionId"; using Fn = Fn_get_SectionId; };
    ::System::UInt32 get_SectionId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FieldID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FieldID { static constexpr ::std::uintptr_t rva = 0xDBB3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FieldID"; using Fn = Fn_get_FieldID; };
    ::System::UInt32 get_FieldID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_FIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_GET_FIELDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceGameGuessData* (*)(::LNLAOECCCDM*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceGameGuessData* Create(::LNLAOECCCDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceGameGuessData* (*)(::LNLAOECCCDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGuessEndTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuessEndTimeStamp { static constexpr ::std::uintptr_t rva = 0xDBB40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuessEndTimeStamp"; using Fn = Fn_GetGuessEndTimeStamp; };
    ::System::UInt64 GetGuessEndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_GETGUESSENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_GETGUESSENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBB4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCatDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCatDataList { static constexpr ::std::uintptr_t rva = 0xDBB4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCatDataList"; using Fn = Fn_m_InitCatDataList; };
    ::System::Void m_InitCatDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEGAMEGUESSDATA_INITCATDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEGAMEGUESSDATA_INITCATDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGameGuessData) == 0x20, "CakeRaceGameGuessData size mismatch");
static_assert(offsetof(CakeRaceGameGuessData, m_GuessCatDataList_k_u_BackingField) == 0x10, "CakeRaceGameGuessData.m_GuessCatDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceGameGuessData, m_SectionViewData) == 0x18, "CakeRaceGameGuessData.m_SectionViewData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
