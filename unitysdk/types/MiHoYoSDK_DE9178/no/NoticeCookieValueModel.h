#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NOTICECOOKIEVALUEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE79500)

namespace MiHoYo::SDK {
namespace offsets {
struct NoticeCookieValueModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7580u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_id = 0x10u;
    static constexpr ::std::size_t kField_channel_id = 0x14u;
    static constexpr ::std::size_t kField_open_id = 0x18u;
    static constexpr ::std::size_t kField_combo_token = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE79500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeCookieValueModel_TypeDefinitionIndex = 7580u;
#pragma pack(push, 1)
class NoticeCookieValueModel : public ::Il2CppObject {
public:
    ::System::Int32 app_id; // 0x10
    ::System::Int32 channel_id; // 0x14
    ::System::String* open_id; // 0x18
    ::System::String* combo_token; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE79500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NOTICECOOKIEVALUEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NOTICECOOKIEVALUEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeCookieValueModel) == 0x28, "NoticeCookieValueModel size mismatch");
static_assert(offsetof(NoticeCookieValueModel, app_id) == 0x10, "NoticeCookieValueModel.app_id offset mismatch");
static_assert(offsetof(NoticeCookieValueModel, channel_id) == 0x14, "NoticeCookieValueModel.channel_id offset mismatch");
static_assert(offsetof(NoticeCookieValueModel, open_id) == 0x18, "NoticeCookieValueModel.open_id offset mismatch");
static_assert(offsetof(NoticeCookieValueModel, combo_token) == 0x20, "NoticeCookieValueModel.combo_token offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
