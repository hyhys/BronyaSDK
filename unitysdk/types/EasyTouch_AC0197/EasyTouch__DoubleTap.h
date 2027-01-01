#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DOUBLETAP_CTOR_OFFSET UNITYSDK_OFFSET(0x17E7A460)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DOUBLETAP_STOP_OFFSET UNITYSDK_OFFSET(0x17E82860)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__DoubleTap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41920u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_inDoubleTap = 0x10u;
    static constexpr ::std::size_t kField_inWait = 0x11u;
    static constexpr ::std::size_t kField_time_ = 0x14u;
    static constexpr ::std::size_t kField_count = 0x18u;
    static constexpr ::std::size_t kField_finger = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E7A460u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E82860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouch__DoubleTap_TypeDefinitionIndex = 41920u;
#pragma pack(push, 1)
class EasyTouch__DoubleTap : public ::Il2CppObject {
public:
    ::System::Boolean inDoubleTap; // 0x10
    ::System::Boolean inWait; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single time_; // 0x14
    ::System::Int32 count; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::HedgehogTeam::EasyTouch::Finger* finger; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E7A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DOUBLETAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DOUBLETAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E82860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DOUBLETAP_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCH_DOUBLETAP_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouch__DoubleTap) == 0x28, "EasyTouch__DoubleTap size mismatch");
static_assert(offsetof(EasyTouch__DoubleTap, inDoubleTap) == 0x10, "EasyTouch__DoubleTap.inDoubleTap offset mismatch");
static_assert(offsetof(EasyTouch__DoubleTap, inWait) == 0x11, "EasyTouch__DoubleTap.inWait offset mismatch");
static_assert(offsetof(EasyTouch__DoubleTap, time_) == 0x14, "EasyTouch__DoubleTap.time_ offset mismatch");
static_assert(offsetof(EasyTouch__DoubleTap, count) == 0x18, "EasyTouch__DoubleTap.count offset mismatch");
static_assert(offsetof(EasyTouch__DoubleTap, finger) == 0x20, "EasyTouch__DoubleTap.finger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
