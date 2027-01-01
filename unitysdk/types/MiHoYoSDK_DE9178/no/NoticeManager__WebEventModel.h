#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_NOTICEMANAGER_WEBEVENTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD4C920)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct NoticeManager__WebEventModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9513u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_game = 0x10u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_time_ = 0x20u;
    static constexpr ::std::size_t kField_data = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD4C920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager__WebEventModel_TypeDefinitionIndex = 9513u;
#pragma pack(push, 1)
class NoticeManager__WebEventModel : public ::Il2CppObject {
public:
    ::System::String* game; // 0x10
    ::System::String* type; // 0x18
    ::System::Int64 time_; // 0x20
    ::MiHoYo::SDK::Win::NoticeManager__WebEventDataModel* data; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD4C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NOTICEMANAGER_WEBEVENTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NOTICEMANAGER_WEBEVENTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager__WebEventModel) == 0x30, "NoticeManager__WebEventModel size mismatch");
static_assert(offsetof(NoticeManager__WebEventModel, game) == 0x10, "NoticeManager__WebEventModel.game offset mismatch");
static_assert(offsetof(NoticeManager__WebEventModel, type) == 0x18, "NoticeManager__WebEventModel.type offset mismatch");
static_assert(offsetof(NoticeManager__WebEventModel, time_) == 0x20, "NoticeManager__WebEventModel.time_ offset mismatch");
static_assert(offsetof(NoticeManager__WebEventModel, data) == 0x28, "NoticeManager__WebEventModel.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
