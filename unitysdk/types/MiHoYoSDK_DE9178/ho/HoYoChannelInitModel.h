#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELINITMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE8F00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELINITMODEL_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFBC60)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelInitModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8667u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aux = 0x10u;
    static constexpr ::std::size_t kField_discord = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE8F00u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFBC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelInitModel_TypeDefinitionIndex = 8667u;
#pragma pack(push, 1)
class HoYoChannelInitModel : public ::Il2CppObject {
public:
    ::System::String* aux; // 0x10
    ::MiHoYo::SDK::PC::OS::DiscordInitExtension* discord; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELINITMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELINITMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELINITMODEL_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELINITMODEL_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelInitModel) == 0x20, "HoYoChannelInitModel size mismatch");
static_assert(offsetof(HoYoChannelInitModel, aux) == 0x10, "HoYoChannelInitModel.aux offset mismatch");
static_assert(offsetof(HoYoChannelInitModel, discord) == 0x18, "HoYoChannelInitModel.discord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
