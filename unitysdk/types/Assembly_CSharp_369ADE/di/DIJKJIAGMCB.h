#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define DIJKJIAGMCB_CTOR_OFFSET UNITYSDK_OFFSET(0x109E6610)
#define DIJKJIAGMCB_START_OFFSET UNITYSDK_OFFSET(0x109E63E0)
#define DIJKJIAGMCB_STOP_OFFSET UNITYSDK_OFFSET(0x109E6480)
#define DIJKJIAGMCB_FJBMPHLOABF_OFFSET UNITYSDK_OFFSET(0x109E64D0)

namespace offsets {
struct DIJKJIAGMCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69803u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109E6610u;
    static constexpr ::std::uintptr_t kRva_Start = 0x109E63E0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0x109E6480u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_FJBMPHLOABF = 0x109E64D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIJKJIAGMCB_TypeDefinitionIndex = 69803u;
#pragma pack(push, 1)
class DIJKJIAGMCB : public ::BHPMNMMGLHI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109E6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJKJIAGMCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJKJIAGMCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x109E63E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJKJIAGMCB_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJKJIAGMCB_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x109E6480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJKJIAGMCB_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJKJIAGMCB_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FJBMPHLOABF = ::System::Void (*)(void*, ::System::UInt16, ::HMMHDEKAHEA*, const ::MethodInfo*);
    struct Hook_FJBMPHLOABF { static constexpr ::std::uintptr_t rva = 0x109E64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJBMPHLOABF"; using Fn = Fn_FJBMPHLOABF; };
    ::System::Void FJBMPHLOABF(::System::UInt16 a1, ::HMMHDEKAHEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJKJIAGMCB_FJBMPHLOABF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::HMMHDEKAHEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJKJIAGMCB_FJBMPHLOABF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIJKJIAGMCB) == 0x20, "DIJKJIAGMCB size mismatch");
UNITYSDK_DIAG_POP
