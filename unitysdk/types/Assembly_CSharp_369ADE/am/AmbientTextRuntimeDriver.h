#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYSHOW_OFFSET UNITYSDK_OFFSET(0xD8C5830)
#define RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYSHOW_OFFSET_2 UNITYSDK_OFFSET(0xD8C5880)
#define RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYHIDE_OFFSET UNITYSDK_OFFSET(0xD8C5910)
#define RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYHIDE_OFFSET_2 UNITYSDK_OFFSET(0xD8C5990)
#define RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_SETSPEED_OFFSET UNITYSDK_OFFSET(0xD8C5A00)

namespace RPG::Client {
namespace offsets {
struct AmbientTextRuntimeDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PlayShow = 0xD8C5830u;
    static constexpr ::std::uintptr_t kRva_PlayShow_2 = 0xD8C5880u;
    static constexpr ::std::uintptr_t kRva_PlayHide = 0xD8C5910u;
    static constexpr ::std::uintptr_t kRva_PlayHide_2 = 0xD8C5990u;
    static constexpr ::std::uintptr_t kRva_SetSpeed = 0xD8C5A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmbientTextRuntimeDriver_TypeDefinitionIndex = 76276u;
#pragma pack(push, 1)
class AmbientTextRuntimeDriver : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PlayShow = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayShow { static constexpr ::std::uintptr_t rva = 0xD8C5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShow"; using Fn = Fn_PlayShow; };
    static ::System::Void PlayShow(::RPG::Client::LocalizedTextSDF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYSHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlayShow_2 = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayShow_2 { static constexpr ::std::uintptr_t rva = 0xD8C5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayShow"; using Fn = Fn_PlayShow_2; };
    static ::System::Void PlayShow_2(::RPG::Client::LocalizedTextSDF* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYSHOW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYSHOW_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayHide = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayHide { static constexpr ::std::uintptr_t rva = 0xD8C5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHide"; using Fn = Fn_PlayHide; };
    static ::System::Void PlayHide(::RPG::Client::LocalizedTextSDF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYHIDE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlayHide_2 = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayHide_2 { static constexpr ::std::uintptr_t rva = 0xD8C5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHide"; using Fn = Fn_PlayHide_2; };
    static ::System::Void PlayHide_2(::RPG::Client::LocalizedTextSDF* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYHIDE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_PLAYHIDE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetSpeed = ::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetSpeed { static constexpr ::std::uintptr_t rva = 0xD8C5A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeed"; using Fn = Fn_SetSpeed; };
    static ::System::Void SetSpeed(::RPG::Client::LocalizedTextSDF* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_SETSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LocalizedTextSDF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AMBIENTTEXTRUNTIMEDRIVER_SETSPEED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmbientTextRuntimeDriver) == 0x10, "AmbientTextRuntimeDriver size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
