#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ph/PhotoGraphIdentifyState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PHOTOGRAPHIDENTIFYSTATECHANGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF04D90)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphIdentifyStateChangeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72586u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TipPriority = 0x10u;
    static constexpr ::std::size_t kField_IdentifyState = 0x14u;
    static constexpr ::std::size_t kField_CustomTip = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF04D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphIdentifyStateChangeParam_TypeDefinitionIndex = 72586u;
#pragma pack(push, 1)
class PhotoGraphIdentifyStateChangeParam : public ::Il2CppObject {
public:
    ::System::Int32 TipPriority; // 0x10
    ::RPG::Client::PhotoGraphIdentifyState IdentifyState; // 0x14
    ::RPG::Client::TextID CustomTip; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF04D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHIDENTIFYSTATECHANGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHIDENTIFYSTATECHANGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphIdentifyStateChangeParam) == 0x28, "PhotoGraphIdentifyStateChangeParam size mismatch");
static_assert(offsetof(PhotoGraphIdentifyStateChangeParam, TipPriority) == 0x10, "PhotoGraphIdentifyStateChangeParam.TipPriority offset mismatch");
static_assert(offsetof(PhotoGraphIdentifyStateChangeParam, IdentifyState) == 0x14, "PhotoGraphIdentifyStateChangeParam.IdentifyState offset mismatch");
static_assert(offsetof(PhotoGraphIdentifyStateChangeParam, CustomTip) == 0x18, "PhotoGraphIdentifyStateChangeParam.CustomTip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
