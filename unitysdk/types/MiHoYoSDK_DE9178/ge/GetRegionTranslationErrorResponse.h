#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_GETREGIONTRANSLATIONERRORRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE07AD0)

namespace MiHoYo::SDK {
namespace offsets {
struct GetRegionTranslationErrorResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_retcode = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE07AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GetRegionTranslationErrorResponse_TypeDefinitionIndex = 8007u;
#pragma pack(push, 1)
class GetRegionTranslationErrorResponse : public ::Il2CppObject {
public:
    ::System::Int32 retcode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* message; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE07AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_GETREGIONTRANSLATIONERRORRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_GETREGIONTRANSLATIONERRORRESPONSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GetRegionTranslationErrorResponse) == 0x20, "GetRegionTranslationErrorResponse size mismatch");
static_assert(offsetof(GetRegionTranslationErrorResponse, retcode) == 0x10, "GetRegionTranslationErrorResponse.retcode offset mismatch");
static_assert(offsetof(GetRegionTranslationErrorResponse, message) == 0x18, "GetRegionTranslationErrorResponse.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
