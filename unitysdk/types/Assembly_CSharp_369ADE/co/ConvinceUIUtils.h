#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CONVINCEUIUTILS_GETHP_OFFSET UNITYSDK_OFFSET(0xDE7CB10)
#define RPG_CLIENT_CONVINCEUIUTILS_GETTURN_OFFSET UNITYSDK_OFFSET(0xDE7CCB0)
#define RPG_CLIENT_CONVINCEUIUTILS_GETNAMETEXTS_OFFSET UNITYSDK_OFFSET(0xDE7CE50)
#define RPG_CLIENT_CONVINCEUIUTILS_GETTALKINGSIDE_OFFSET UNITYSDK_OFFSET(0xDE7CFF0)
#define RPG_CLIENT_CONVINCEUIUTILS_GETSKILLINFO_OFFSET UNITYSDK_OFFSET(0xDE7D1C0)
#define RPG_CLIENT_CONVINCEUIUTILS_GETCONVINCEGAMEPLAYNPCID_OFFSET UNITYSDK_OFFSET(0xDE7D360)
#define RPG_CLIENT_CONVINCEUIUTILS_GETCONVINCESPLITELINEPOS_OFFSET UNITYSDK_OFFSET(0xDE7D530)

namespace RPG::Client {
namespace offsets {
struct ConvinceUIUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetHP = 0xDE7CB10u;
    static constexpr ::std::uintptr_t kRva_GetTurn = 0xDE7CCB0u;
    static constexpr ::std::uintptr_t kRva_GetNameTexts = 0xDE7CE50u;
    static constexpr ::std::uintptr_t kRva_GetTalkingSide = 0xDE7CFF0u;
    static constexpr ::std::uintptr_t kRva_GetSkillInfo = 0xDE7D1C0u;
    static constexpr ::std::uintptr_t kRva_GetConvinceGameplayNPCID = 0xDE7D360u;
    static constexpr ::std::uintptr_t kRva_GetConvinceSpliteLinePos = 0xDE7D530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceUIUtils_TypeDefinitionIndex = 63224u;
#pragma pack(push, 1)
class ConvinceUIUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetHP = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetHP { static constexpr ::std::uintptr_t rva = 0xDE7CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHP"; using Fn = Fn_GetHP; };
    static ::System::Int32 GetHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEUIUTILS_GETHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEUIUTILS_GETHP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTurn = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetTurn { static constexpr ::std::uintptr_t rva = 0xDE7CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurn"; using Fn = Fn_GetTurn; };
    static ::Il2CppObject* GetTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEUIUTILS_GETTURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEUIUTILS_GETTURN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNameTexts = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetNameTexts { static constexpr ::std::uintptr_t rva = 0xDE7CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameTexts"; using Fn = Fn_GetNameTexts; };
    static ::Il2CppObject* GetNameTexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEUIUTILS_GETNAMETEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEUIUTILS_GETNAMETEXTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTalkingSide = ::RPG::Client::TalkConvinceTalkingSide (*)(const ::MethodInfo*);
    struct Hook_GetTalkingSide { static constexpr ::std::uintptr_t rva = 0xDE7CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalkingSide"; using Fn = Fn_GetTalkingSide; };
    static ::RPG::Client::TalkConvinceTalkingSide GetTalkingSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEUIUTILS_GETTALKINGSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkConvinceTalkingSide (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEUIUTILS_GETTALKINGSIDE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSkillInfo = ::RPG::Client::ConvinceTrickSkillGroup* (*)(const ::MethodInfo*);
    struct Hook_GetSkillInfo { static constexpr ::std::uintptr_t rva = 0xDE7D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillInfo"; using Fn = Fn_GetSkillInfo; };
    static ::RPG::Client::ConvinceTrickSkillGroup* GetSkillInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEUIUTILS_GETSKILLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvinceTrickSkillGroup* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEUIUTILS_GETSKILLINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetConvinceGameplayNPCID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetConvinceGameplayNPCID { static constexpr ::std::uintptr_t rva = 0xDE7D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvinceGameplayNPCID"; using Fn = Fn_GetConvinceGameplayNPCID; };
    static ::System::UInt32 GetConvinceGameplayNPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEUIUTILS_GETCONVINCEGAMEPLAYNPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEUIUTILS_GETCONVINCEGAMEPLAYNPCID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetConvinceSpliteLinePos = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetConvinceSpliteLinePos { static constexpr ::std::uintptr_t rva = 0xDE7D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvinceSpliteLinePos"; using Fn = Fn_GetConvinceSpliteLinePos; };
    static ::System::Single GetConvinceSpliteLinePos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CONVINCEUIUTILS_GETCONVINCESPLITELINEPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CONVINCEUIUTILS_GETCONVINCESPLITELINEPOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceUIUtils) == 0x10, "ConvinceUIUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
