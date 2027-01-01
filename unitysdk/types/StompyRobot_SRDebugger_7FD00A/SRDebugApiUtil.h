#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_PARSEERROREXCEPTION_OFFSET UNITYSDK_OFFSET(0x20EE5430)
#define SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_PARSEERRORRESPONSE_OFFSET UNITYSDK_OFFSET(0x20EE35F0)
#define SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_READRESPONSE_OFFSET UNITYSDK_OFFSET(0x20EE5880)
#define SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_READRESPONSESTREAM_OFFSET UNITYSDK_OFFSET(0x20EE54E0)

namespace SRDebugger::Internal {
namespace offsets {
struct SRDebugApiUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ParseErrorException = 0x20EE5430u;
    static constexpr ::std::uintptr_t kRva_ParseErrorResponse = 0x20EE35F0u;
    static constexpr ::std::uintptr_t kRva_ReadResponse = 0x20EE5880u;
    static constexpr ::std::uintptr_t kRva_ReadResponseStream = 0x20EE54E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebugApiUtil_TypeDefinitionIndex = 39685u;
#pragma pack(push, 1)
class SRDebugApiUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ParseErrorException = ::System::String* (*)(::System::Net::WebException*, const ::MethodInfo*);
    struct Hook_ParseErrorException { static constexpr ::std::uintptr_t rva = 0x20EE5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseErrorException"; using Fn = Fn_ParseErrorException; };
    static ::System::String* ParseErrorException(::System::Net::WebException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_PARSEERROREXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::WebException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_PARSEERROREXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseErrorResponse = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ParseErrorResponse { static constexpr ::std::uintptr_t rva = 0x20EE35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseErrorResponse"; using Fn = Fn_ParseErrorResponse; };
    static ::System::String* ParseErrorResponse(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_PARSEERRORRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_PARSEERRORRESPONSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadResponse = ::System::Boolean (*)(::System::Net::HttpWebRequest*, ::System::String**, const ::MethodInfo*);
    struct Hook_ReadResponse { static constexpr ::std::uintptr_t rva = 0x20EE5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadResponse"; using Fn = Fn_ReadResponse; };
    static ::System::Boolean ReadResponse(::System::Net::HttpWebRequest* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_READRESPONSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::HttpWebRequest*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_READRESPONSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReadResponseStream = ::System::String* (*)(::System::Net::WebResponse*, const ::MethodInfo*);
    struct Hook_ReadResponseStream { static constexpr ::std::uintptr_t rva = 0x20EE54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadResponseStream"; using Fn = Fn_ReadResponseStream; };
    static ::System::String* ReadResponseStream(::System::Net::WebResponse* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_READRESPONSESTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::WebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_INTERNAL_SRDEBUGAPIUTIL_READRESPONSESTREAM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebugApiUtil) == 0x10, "SRDebugApiUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Internal
