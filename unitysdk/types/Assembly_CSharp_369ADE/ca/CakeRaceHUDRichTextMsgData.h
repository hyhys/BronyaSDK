#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBB79F0)
#define RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBB7950)
#define RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTSTR_OFFSET UNITYSDK_OFFSET(0xDBB7A00)
#define RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTID_OFFSET UNITYSDK_OFFSET(0xDBB7B30)
#define RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTPARAMS_OFFSET UNITYSDK_OFFSET(0xDBB7B90)
#define RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETPARTICIPANT_OFFSET UNITYSDK_OFFSET(0xDBB7BF0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceHUDRichTextMsgData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65681u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Services = 0x10u;
    static constexpr ::std::size_t kField_m_EventParam = 0x18u;
    static constexpr ::std::size_t kField_m_Text = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBB79F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBB7950u;
    static constexpr ::std::uintptr_t kRva_GetTextStr = 0xDBB7A00u;
    static constexpr ::std::uintptr_t kRva_GetTextID = 0xDBB7B30u;
    static constexpr ::std::uintptr_t kRva_GetTextParams = 0xDBB7B90u;
    static constexpr ::std::uintptr_t kRva_GetParticipant = 0xDBB7BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceHUDRichTextMsgData_TypeDefinitionIndex = 65681u;
#pragma pack(push, 1)
class CakeRaceHUDRichTextMsgData : public ::Il2CppObject {
public:
    ::JBACCAGFHON* m_Services; // 0x10
    ::DBEILICHGCG* m_EventParam; // 0x18
    ::RPG::Client::TextID m_Text; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::DBEILICHGCG*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBB79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::DBEILICHGCG* a2, ::JBACCAGFHON* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::DBEILICHGCG*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceHUDRichTextMsgData* (*)(::RPG::Client::TextID, ::DBEILICHGCG*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBB7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceHUDRichTextMsgData* Create(::RPG::Client::TextID a1, ::DBEILICHGCG* a2, ::JBACCAGFHON* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceHUDRichTextMsgData* (*)(::RPG::Client::TextID, ::DBEILICHGCG*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTextStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextStr { static constexpr ::std::uintptr_t rva = 0xDBB7A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextStr"; using Fn = Fn_GetTextStr; };
    ::System::String* GetTextStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextID { static constexpr ::std::uintptr_t rva = 0xDBB7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextID"; using Fn = Fn_GetTextID; };
    ::RPG::Client::TextID GetTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextParams = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextParams { static constexpr ::std::uintptr_t rva = 0xDBB7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextParams"; using Fn = Fn_GetTextParams; };
    ::Il2CppArray<::System::String*>* GetTextParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETTEXTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParticipant = ::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParticipant { static constexpr ::std::uintptr_t rva = 0xDBB7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParticipant"; using Fn = Fn_GetParticipant; };
    ::RPG::Client::CakeRaceParticipantData* GetParticipant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETPARTICIPANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceParticipantData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEHUDRICHTEXTMSGDATA_GETPARTICIPANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceHUDRichTextMsgData) == 0x30, "CakeRaceHUDRichTextMsgData size mismatch");
static_assert(offsetof(CakeRaceHUDRichTextMsgData, m_Services) == 0x10, "CakeRaceHUDRichTextMsgData.m_Services offset mismatch");
static_assert(offsetof(CakeRaceHUDRichTextMsgData, m_EventParam) == 0x18, "CakeRaceHUDRichTextMsgData.m_EventParam offset mismatch");
static_assert(offsetof(CakeRaceHUDRichTextMsgData, m_Text) == 0x20, "CakeRaceHUDRichTextMsgData.m_Text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
