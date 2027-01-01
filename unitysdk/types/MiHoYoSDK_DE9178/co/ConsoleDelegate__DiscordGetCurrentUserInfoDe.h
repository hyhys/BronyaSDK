#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFF340)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF3B0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF3C0)
#define MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DDFF3F0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConsoleDelegate__DiscordGetCurrentUserInfoDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7744u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDFF340u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1DDFF3B0u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x1DDFF3C0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1DDFF3F0u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDelegate__DiscordGetCurrentUserInfoDelegate_TypeDefinitionIndex = 7744u;
#pragma pack(push, 1)
class ConsoleDelegate__DiscordGetCurrentUserInfoDelegate : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDFF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1DDFF3B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_INVOKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* CallVirtual_Invoke() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x1DDFF3C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_EndInvoke = ::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1DDFF3F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_ENDINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_DISCORDGETCURRENTUSERINFODELEGATE_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData* CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::ConsoleDelegate__DiscordUserInfoData*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDelegate__DiscordGetCurrentUserInfoDelegate) == 0x70, "ConsoleDelegate__DiscordGetCurrentUserInfoDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
