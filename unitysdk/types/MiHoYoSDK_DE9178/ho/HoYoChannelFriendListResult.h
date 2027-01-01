#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelBaseResult.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE9BD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEF83A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_FROMJSON_OFFSET UNITYSDK_OFFSET(0x1DEF83B0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelFriendListResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8703u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_friends = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE9BD0u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEF83A0u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0x1DEF83B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelFriendListResult_TypeDefinitionIndex = 8703u;
#pragma pack(push, 1)
class HoYoChannelFriendListResult : public ::MiHoYo::SDK::PC::OS::HoYoChannelBaseResult {
public:
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::FriendData*>* friends; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE9BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEF83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromJson = ::MiHoYo::SDK::PC::OS::HoYoChannelFriendListResult* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0x1DEF83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelFriendListResult* FromJson(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_FROMJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelFriendListResult* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELFRIENDLISTRESULT_FROMJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelFriendListResult) == 0x38, "HoYoChannelFriendListResult size mismatch");
static_assert(offsetof(HoYoChannelFriendListResult, friends) == 0x30, "HoYoChannelFriendListResult.friends offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
