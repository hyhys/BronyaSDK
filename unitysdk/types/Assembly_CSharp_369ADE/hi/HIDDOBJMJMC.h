#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIDDOBJMJMC_CTOR_OFFSET UNITYSDK_OFFSET(0x177A3F60)
#define HIDDOBJMJMC_ONSTARTLOADING_OFFSET UNITYSDK_OFFSET(0x177A3E10)
#define HIDDOBJMJMC_DMJKIELFJAA_OFFSET UNITYSDK_OFFSET(0x177A3F10)

namespace offsets {
struct HIDDOBJMJMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63616u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A3F60u;
    static constexpr ::std::uintptr_t kRva_OnStartLoading = 0x177A3E10u;
    static constexpr int kSlot_OnStartLoading = 6;
    static constexpr ::std::uintptr_t kRva_DMJKIELFJAA = 0x177A3F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIDDOBJMJMC_TypeDefinitionIndex = 63616u;
#pragma pack(push, 1)
class HIDDOBJMJMC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDOBJMJMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDOBJMJMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartLoading = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartLoading { static constexpr ::std::uintptr_t rva = 0x177A3E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnStartLoading"; using Fn = Fn_OnStartLoading; };
    ::System::Void OnStartLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDOBJMJMC_ONSTARTLOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDOBJMJMC_ONSTARTLOADING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStartLoading() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DMJKIELFJAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMJKIELFJAA { static constexpr ::std::uintptr_t rva = 0x177A3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMJKIELFJAA"; using Fn = Fn_DMJKIELFJAA; };
    ::System::Void DMJKIELFJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDDOBJMJMC_DMJKIELFJAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDDOBJMJMC_DMJKIELFJAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
