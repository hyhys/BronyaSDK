#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define DPKAGNBJDEC_CTOR_OFFSET UNITYSDK_OFFSET(0x144E2850)
#define DPKAGNBJDEC_START_OFFSET UNITYSDK_OFFSET(0x144E28A0)
#define DPKAGNBJDEC_ABJOLCKALPA_OFFSET UNITYSDK_OFFSET(0x144E2990)
#define DPKAGNBJDEC_STOP_OFFSET UNITYSDK_OFFSET(0x144E2A40)
#define DPKAGNBJDEC_EDOHILIMNLA_OFFSET UNITYSDK_OFFSET(0x144E2AA0)
#define DPKAGNBJDEC_NEKFKDIPPEG_OFFSET UNITYSDK_OFFSET(0x144E2F00)

namespace offsets {
struct DPKAGNBJDEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDLDCGGEPFG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144E2850u;
    static constexpr ::std::uintptr_t kRva_Start = 0x144E28A0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_ABJOLCKALPA = 0x144E2990u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x144E2A40u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_EDOHILIMNLA = 0x144E2AA0u;
    static constexpr ::std::uintptr_t kRva_NEKFKDIPPEG = 0x144E2F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPKAGNBJDEC_TypeDefinitionIndex = 65248u;
#pragma pack(push, 1)
class DPKAGNBJDEC : public ::BHPMNMMGLHI {
public:
    ::IPCGKDGGJHM* EDLDCGGEPFG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IPCGKDGGJHM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144E2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPCGKDGGJHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKAGNBJDEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPCGKDGGJHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKAGNBJDEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x144E28A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKAGNBJDEC_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKAGNBJDEC_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ABJOLCKALPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABJOLCKALPA { static constexpr ::std::uintptr_t rva = 0x144E2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABJOLCKALPA"; using Fn = Fn_ABJOLCKALPA; };
    ::System::Void ABJOLCKALPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKAGNBJDEC_ABJOLCKALPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKAGNBJDEC_ABJOLCKALPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x144E2A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKAGNBJDEC_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKAGNBJDEC_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EDOHILIMNLA = ::System::Void (*)(void*, ::System::UInt16, ::IDMPBCFCKMA*, const ::MethodInfo*);
    struct Hook_EDOHILIMNLA { static constexpr ::std::uintptr_t rva = 0x144E2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDOHILIMNLA"; using Fn = Fn_EDOHILIMNLA; };
    ::System::Void EDOHILIMNLA(::System::UInt16 a1, ::IDMPBCFCKMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKAGNBJDEC_EDOHILIMNLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::IDMPBCFCKMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKAGNBJDEC_EDOHILIMNLA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NEKFKDIPPEG = ::System::Void (*)(void*, ::System::UInt16, ::CNIPIIKMAHN*, const ::MethodInfo*);
    struct Hook_NEKFKDIPPEG { static constexpr ::std::uintptr_t rva = 0x144E2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKFKDIPPEG"; using Fn = Fn_NEKFKDIPPEG; };
    ::System::Void NEKFKDIPPEG(::System::UInt16 a1, ::CNIPIIKMAHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPKAGNBJDEC_NEKFKDIPPEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::CNIPIIKMAHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPKAGNBJDEC_NEKFKDIPPEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPKAGNBJDEC) == 0x28, "DPKAGNBJDEC size mismatch");
static_assert(offsetof(DPKAGNBJDEC, EDLDCGGEPFG) == 0x20, "DPKAGNBJDEC.EDLDCGGEPFG offset mismatch");
UNITYSDK_DIAG_POP
