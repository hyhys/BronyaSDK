#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_TRYFINDANDDESERIALIZESHARECODE_OFFSET UNITYSDK_OFFSET(0xF3F7C30)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_SERIALIZETOSHARECODE_OFFSET UNITYSDK_OFFSET(0xF3F9230)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_DESERIALIZEFROMSHARECODE_OFFSET UNITYSDK_OFFSET(0xF3F8C70)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_ISTEXTCONTAINSSHARECODELIKE_OFFSET UNITYSDK_OFFSET(0xF3FB380)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_GET_SHARECODEREGEX_OFFSET UNITYSDK_OFFSET(0xF3F8BF0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATESERIALIZER_OFFSET UNITYSDK_OFFSET(0xF3F9720)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATEDESERIALIZER_OFFSET UNITYSDK_OFFSET(0xF3FB310)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_TOPAYLOAD_OFFSET UNITYSDK_OFFSET(0xF3F9790)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_DESERIALIZEFROMSERVERARCHIVE_OFFSET UNITYSDK_OFFSET(0xF3F1E30)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_SERIALIZETOSERVERARCHIVE_OFFSET UNITYSDK_OFFSET(0xF3FB550)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATEVALIDATOR_OFFSET UNITYSDK_OFFSET(0xF3F8800)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_GET_ROGUETOURNMODULE_OFFSET UNITYSDK_OFFSET(0xF3FB4D0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefShareCodeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryFindAndDeserializeShareCode = 0xF3F7C30u;
    static constexpr ::std::uintptr_t kRva_SerializeToShareCode = 0xF3F9230u;
    static constexpr ::std::uintptr_t kRva_m_DeserializeFromShareCode = 0xF3F8C70u;
    static constexpr ::std::uintptr_t kRva_IsTextContainsShareCodeLike = 0xF3FB380u;
    static constexpr ::std::uintptr_t kRva_get_u_ShareCodeRegex = 0xF3F8BF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSerializer = 0xF3F9720u;
    static constexpr ::std::uintptr_t kRva_m_CreateDeserializer = 0xF3FB310u;
    static constexpr ::std::uintptr_t kRva_m_ToPayload = 0xF3F9790u;
    static constexpr ::std::uintptr_t kRva_DeserializeFromServerArchive = 0xF3F1E30u;
    static constexpr ::std::uintptr_t kRva_SerializeToServerArchive = 0xF3FB550u;
    static constexpr ::std::uintptr_t kRva_m_CreateValidator = 0xF3F8800u;
    static constexpr ::std::uintptr_t kRva_get_u_RogueTournModule = 0xF3FB4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefShareCodeHelper_TypeDefinitionIndex = 70697u;
#pragma pack(push, 1)
class RogueTournBuildRefShareCodeHelper : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournBuildRefShareCodeHelper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryFindAndDeserializeShareCode = ::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::System::String*, ::System::String**, ::RPG::Client::RogueTournBuildRefShareCodeS11nErrorType*, const ::MethodInfo*);
    struct Hook_TryFindAndDeserializeShareCode { static constexpr ::std::uintptr_t rva = 0xF3F7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFindAndDeserializeShareCode"; using Fn = Fn_TryFindAndDeserializeShareCode; };
    static ::RPG::Client::RogueTournBuildRefShareCodeDataItem* TryFindAndDeserializeShareCode(::System::String* a1, ::System::String** a2, ::RPG::Client::RogueTournBuildRefShareCodeS11nErrorType* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_TRYFINDANDDESERIALIZESHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::System::String*, ::System::String**, ::RPG::Client::RogueTournBuildRefShareCodeS11nErrorType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_TRYFINDANDDESERIALIZESHARECODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeToShareCode = ::System::String* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_SerializeToShareCode { static constexpr ::std::uintptr_t rva = 0xF3F9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeToShareCode"; using Fn = Fn_SerializeToShareCode; };
    static ::System::String* SerializeToShareCode(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_SERIALIZETOSHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_SERIALIZETOSHARECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_DeserializeFromShareCode = ::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_DeserializeFromShareCode { static constexpr ::std::uintptr_t rva = 0xF3F8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeserializeFromShareCode"; using Fn = Fn_m_DeserializeFromShareCode; };
    static ::RPG::Client::RogueTournBuildRefShareCodeDataItem* m_DeserializeFromShareCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_DESERIALIZEFROMSHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_DESERIALIZEFROMSHARECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTextContainsShareCodeLike = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsTextContainsShareCodeLike { static constexpr ::std::uintptr_t rva = 0xF3FB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTextContainsShareCodeLike"; using Fn = Fn_IsTextContainsShareCodeLike; };
    static ::System::Boolean IsTextContainsShareCodeLike(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_ISTEXTCONTAINSSHARECODELIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_ISTEXTCONTAINSSHARECODELIKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_ShareCodeRegex = ::System::Text::RegularExpressions::Regex* (*)(const ::MethodInfo*);
    struct Hook_get_u_ShareCodeRegex { static constexpr ::std::uintptr_t rva = 0xF3F8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShareCodeRegex"; using Fn = Fn_get_u_ShareCodeRegex; };
    static ::System::Text::RegularExpressions::Regex* get_u_ShareCodeRegex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_GET_SHARECODEREGEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::RegularExpressions::Regex* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_GET_SHARECODEREGEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateSerializer = ::GCOJHIHFJGN* (*)(const ::MethodInfo*);
    struct Hook_m_CreateSerializer { static constexpr ::std::uintptr_t rva = 0xF3F9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSerializer"; using Fn = Fn_m_CreateSerializer; };
    static ::GCOJHIHFJGN* m_CreateSerializer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATESERIALIZER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCOJHIHFJGN* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATESERIALIZER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CreateDeserializer = ::IKEMEEDDEHJ* (*)(const ::MethodInfo*);
    struct Hook_m_CreateDeserializer { static constexpr ::std::uintptr_t rva = 0xF3FB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDeserializer"; using Fn = Fn_m_CreateDeserializer; };
    static ::IKEMEEDDEHJ* m_CreateDeserializer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATEDESERIALIZER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKEMEEDDEHJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATEDESERIALIZER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_ToPayload = ::CHDBFLFJFGH* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*);
    struct Hook_m_ToPayload { static constexpr ::std::uintptr_t rva = 0xF3F9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToPayload"; using Fn = Fn_m_ToPayload; };
    static ::CHDBFLFJFGH* m_ToPayload(::RPG::Client::IRogueTournBuildRefDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_TOPAYLOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHDBFLFJFGH* (*)(::RPG::Client::IRogueTournBuildRefDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_TOPAYLOAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeserializeFromServerArchive = ::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::OOLJJHMLHBH*, const ::MethodInfo*);
    struct Hook_DeserializeFromServerArchive { static constexpr ::std::uintptr_t rva = 0xF3F1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeserializeFromServerArchive"; using Fn = Fn_DeserializeFromServerArchive; };
    static ::RPG::Client::RogueTournBuildRefShareCodeDataItem* DeserializeFromServerArchive(::OOLJJHMLHBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_DESERIALIZEFROMSERVERARCHIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(::OOLJJHMLHBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_DESERIALIZEFROMSERVERARCHIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SerializeToServerArchive = ::OOLJJHMLHBH* (*)(::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*);
    struct Hook_SerializeToServerArchive { static constexpr ::std::uintptr_t rva = 0xF3FB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeToServerArchive"; using Fn = Fn_SerializeToServerArchive; };
    static ::OOLJJHMLHBH* SerializeToServerArchive(::RPG::Client::RogueTournBuildRefShareCodeDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_SERIALIZETOSERVERARCHIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOLJJHMLHBH* (*)(::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_SERIALIZETOSERVERARCHIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateValidator = ::HKGHHLNPDAE* (*)(const ::MethodInfo*);
    struct Hook_m_CreateValidator { static constexpr ::std::uintptr_t rva = 0xF3F8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateValidator"; using Fn = Fn_m_CreateValidator; };
    static ::HKGHHLNPDAE* m_CreateValidator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATEVALIDATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKGHHLNPDAE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_CREATEVALIDATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_RogueTournModule = ::RPG::Client::RogueTournModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_RogueTournModule { static constexpr ::std::uintptr_t rva = 0xF3FB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__RogueTournModule"; using Fn = Fn_get_u_RogueTournModule; };
    static ::RPG::Client::RogueTournModule* get_u_RogueTournModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_GET_ROGUETOURNMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_GET_ROGUETOURNMODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefShareCodeHelper) == 0x10, "RogueTournBuildRefShareCodeHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
