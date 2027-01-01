#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTBOOKDELETEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF654640)
#define RPG_CLIENT_TAROTBOOKDELETEDATA_GET_CONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xF6543C0)
#define RPG_CLIENT_TAROTBOOKDELETEDATA_GET_CONTENTTEXTPARAM_OFFSET UNITYSDK_OFFSET(0xF654430)
#define RPG_CLIENT_TAROTBOOKDELETEDATA_GET_PROGRESSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF6544D0)
#define RPG_CLIENT_TAROTBOOKDELETEDATA_GET_FINALPROGRESSRATIO_OFFSET UNITYSDK_OFFSET(0xF654540)
#define RPG_CLIENT_TAROTBOOKDELETEDATA_GET_FADEINTIME_OFFSET UNITYSDK_OFFSET(0xF6545A0)
#define RPG_CLIENT_TAROTBOOKDELETEDATA_GET_GAPTIME_OFFSET UNITYSDK_OFFSET(0xF6545F0)

namespace RPG::Client {
namespace offsets {
struct TarotBookDeleteData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71206u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ContentTextParam = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF654640u;
    static constexpr ::std::uintptr_t kRva_get_ContentTextID = 0xF6543C0u;
    static constexpr ::std::uintptr_t kRva_get_ContentTextParam = 0xF654430u;
    static constexpr ::std::uintptr_t kRva_get_ProgressDescription = 0xF6544D0u;
    static constexpr ::std::uintptr_t kRva_get_FinalProgressRatio = 0xF654540u;
    static constexpr ::std::uintptr_t kRva_get_FadeInTime = 0xF6545A0u;
    static constexpr ::std::uintptr_t kRva_get_GapTime = 0xF6545F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookDeleteData_TypeDefinitionIndex = 71206u;
#pragma pack(push, 1)
class TarotBookDeleteData : public ::Il2CppObject {
public:
    ::RPG::GameCore::TarotBookDeleteInfoRow* m_Meta; // 0x10
    ::System::String* m_ContentTextParam; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TarotBookDeleteInfoRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF654640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TarotBookDeleteInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKDELETEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TarotBookDeleteInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKDELETEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentTextID { static constexpr ::std::uintptr_t rva = 0xF6543C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentTextID"; using Fn = Fn_get_ContentTextID; };
    ::RPG::Client::TextID get_ContentTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKDELETEDATA_GET_CONTENTTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKDELETEDATA_GET_CONTENTTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentTextParam = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentTextParam { static constexpr ::std::uintptr_t rva = 0xF654430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentTextParam"; using Fn = Fn_get_ContentTextParam; };
    ::System::String* get_ContentTextParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKDELETEDATA_GET_CONTENTTEXTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKDELETEDATA_GET_CONTENTTEXTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressDescription { static constexpr ::std::uintptr_t rva = 0xF6544D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressDescription"; using Fn = Fn_get_ProgressDescription; };
    ::RPG::Client::TextID get_ProgressDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKDELETEDATA_GET_PROGRESSDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKDELETEDATA_GET_PROGRESSDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalProgressRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalProgressRatio { static constexpr ::std::uintptr_t rva = 0xF654540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalProgressRatio"; using Fn = Fn_get_FinalProgressRatio; };
    ::System::Single get_FinalProgressRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKDELETEDATA_GET_FINALPROGRESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKDELETEDATA_GET_FINALPROGRESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeInTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInTime { static constexpr ::std::uintptr_t rva = 0xF6545A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInTime"; using Fn = Fn_get_FadeInTime; };
    ::System::Single get_FadeInTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKDELETEDATA_GET_FADEINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKDELETEDATA_GET_FADEINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GapTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_GapTime { static constexpr ::std::uintptr_t rva = 0xF6545F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GapTime"; using Fn = Fn_get_GapTime; };
    ::System::Single get_GapTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKDELETEDATA_GET_GAPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKDELETEDATA_GET_GAPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookDeleteData) == 0x20, "TarotBookDeleteData size mismatch");
static_assert(offsetof(TarotBookDeleteData, m_Meta) == 0x10, "TarotBookDeleteData.m_Meta offset mismatch");
static_assert(offsetof(TarotBookDeleteData, m_ContentTextParam) == 0x18, "TarotBookDeleteData.m_ContentTextParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
