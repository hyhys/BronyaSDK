#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_REMOTING_CHANNELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E295A40)
#define SYSTEM_RUNTIME_REMOTING_CHANNELINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E296160)
#define SYSTEM_RUNTIME_REMOTING_CHANNELINFO_GET_CHANNELDATA_OFFSET UNITYSDK_OFFSET(0x1E2961F0)

namespace System::Runtime::Remoting {
namespace offsets {
struct ChannelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1201u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_channelData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E295A40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E296160u;
    static constexpr ::std::uintptr_t kRva_get_ChannelData = 0x1E2961F0u;
    static constexpr int kSlot_get_ChannelData = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChannelInfo_TypeDefinitionIndex = 1201u;
#pragma pack(push, 1)
class ChannelInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* channelData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E295A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E296160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChannelData = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChannelData { static constexpr ::std::uintptr_t rva = 0x1E2961F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChannelData"; using Fn = Fn_get_ChannelData; };
    ::Il2CppArray<::Il2CppObject*>* get_ChannelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CHANNELINFO_GET_CHANNELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CHANNELINFO_GET_CHANNELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_ChannelData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChannelInfo) == 0x18, "ChannelInfo size mismatch");
static_assert(offsetof(ChannelInfo, channelData) == 0x10, "ChannelInfo.channelData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
