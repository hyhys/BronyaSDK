#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNCKPOAFPJL_CTOR_OFFSET UNITYSDK_OFFSET(0xCD3F4D0)
#define NNCKPOAFPJL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD3F500)
#define NNCKPOAFPJL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD3F6C0)
#define NNCKPOAFPJL_JMCNOJFBBEB_OFFSET UNITYSDK_OFFSET(0xCD40310)
#define NNCKPOAFPJL_ADCMNCCCGPM_OFFSET UNITYSDK_OFFSET(0xCD3FA30)

namespace offsets {
struct NNCKPOAFPJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60221u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CENMHIGCEDG = 0x28u;
    static constexpr ::std::size_t kField_MLHHKCCAOJK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD3F4D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD3F500u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD3F6C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JMCNOJFBBEB = 0xCD40310u;
    static constexpr ::std::uintptr_t kRva_ADCMNCCCGPM = 0xCD3FA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNCKPOAFPJL_TypeDefinitionIndex = 60221u;
#pragma pack(push, 1)
class NNCKPOAFPJL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::String* CENMHIGCEDG; // 0x28
    ::System::String* MLHHKCCAOJK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActiveTrackCamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD3F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ActiveTrackCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKPOAFPJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActiveTrackCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKPOAFPJL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD3F500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKPOAFPJL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKPOAFPJL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD3F6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKPOAFPJL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKPOAFPJL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JMCNOJFBBEB = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_JMCNOJFBBEB { static constexpr ::std::uintptr_t rva = 0xCD40310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCNOJFBBEB"; using Fn = Fn_JMCNOJFBBEB; };
    ::System::Void JMCNOJFBBEB(::RPG::Client::CameraDataAndFlags* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKPOAFPJL_JMCNOJFBBEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKPOAFPJL_JMCNOJFBBEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADCMNCCCGPM = ::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook_ADCMNCCCGPM { static constexpr ::std::uintptr_t rva = 0xCD3FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCMNCCCGPM"; using Fn = Fn_ADCMNCCCGPM; };
    ::System::Void ADCMNCCCGPM(::RPG::Client::CameraDataAndFlags* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNCKPOAFPJL_ADCMNCCCGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNCKPOAFPJL_ADCMNCCCGPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNCKPOAFPJL) == 0x38, "NNCKPOAFPJL size mismatch");
static_assert(offsetof(NNCKPOAFPJL, CENMHIGCEDG) == 0x28, "NNCKPOAFPJL.CENMHIGCEDG offset mismatch");
static_assert(offsetof(NNCKPOAFPJL, MLHHKCCAOJK) == 0x30, "NNCKPOAFPJL.MLHHKCCAOJK offset mismatch");
UNITYSDK_DIAG_POP
