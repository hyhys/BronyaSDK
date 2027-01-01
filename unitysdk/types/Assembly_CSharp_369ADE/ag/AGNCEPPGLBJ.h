#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AGNCEPPGLBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF5789A0)
#define AGNCEPPGLBJ_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xF577C90)
#define AGNCEPPGLBJ_LLLDCDEIBIM_OFFSET UNITYSDK_OFFSET(0xF577DB0)
#define AGNCEPPGLBJ_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xF5782C0)

namespace offsets {
struct AGNCEPPGLBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77305u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPIBDLKBGKL = 0x10u;
    static constexpr ::std::size_t kField_AIKFNODPNMA = 0x18u;
    static constexpr ::std::size_t kField_OBLMEGIMIJI = 0x20u;
    static constexpr ::std::size_t kField_GOHNCBINDCI = 0x28u;
    static constexpr ::std::size_t kField_FFJJHDLMFHF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5789A0u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xF577C90u;
    static constexpr ::std::uintptr_t kRva_LLLDCDEIBIM = 0xF577DB0u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xF5782C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGNCEPPGLBJ_TypeDefinitionIndex = 77305u;
#pragma pack(push, 1)
class AGNCEPPGLBJ : public ::Il2CppObject {
public:
    ::Il2CppList<::GDMONJOAKHD*>* LPIBDLKBGKL; // 0x10
    ::Il2CppList<::GDMONJOAKHD*>* AIKFNODPNMA; // 0x18
    ::Il2CppList<::GDMONJOAKHD*>* OBLMEGIMIJI; // 0x20
    ::Il2CppList<::GDMONJOAKHD*>* GOHNCBINDCI; // 0x28
    ::System::Int32 FFJJHDLMFHF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5789A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNCEPPGLBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNCEPPGLBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xF577C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNCEPPGLBJ_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNCEPPGLBJ_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLDCDEIBIM = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::GDMONJOAKHD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLLDCDEIBIM { static constexpr ::std::uintptr_t rva = 0xF577DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLDCDEIBIM"; using Fn = Fn_LLLDCDEIBIM; };
    ::System::Void LLLDCDEIBIM(::UnityEngine::Vector3 a1, ::System::Single a2, ::GDMONJOAKHD* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNCEPPGLBJ_LLLDCDEIBIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::GDMONJOAKHD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNCEPPGLBJ_LLLDCDEIBIM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xF5782C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(::LJFHKAJPFNE* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNCEPPGLBJ_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNCEPPGLBJ_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGNCEPPGLBJ) == 0x38, "AGNCEPPGLBJ size mismatch");
static_assert(offsetof(AGNCEPPGLBJ, LPIBDLKBGKL) == 0x10, "AGNCEPPGLBJ.LPIBDLKBGKL offset mismatch");
static_assert(offsetof(AGNCEPPGLBJ, AIKFNODPNMA) == 0x18, "AGNCEPPGLBJ.AIKFNODPNMA offset mismatch");
static_assert(offsetof(AGNCEPPGLBJ, OBLMEGIMIJI) == 0x20, "AGNCEPPGLBJ.OBLMEGIMIJI offset mismatch");
static_assert(offsetof(AGNCEPPGLBJ, GOHNCBINDCI) == 0x28, "AGNCEPPGLBJ.GOHNCBINDCI offset mismatch");
static_assert(offsetof(AGNCEPPGLBJ, FFJJHDLMFHF) == 0x30, "AGNCEPPGLBJ.FFJJHDLMFHF offset mismatch");
UNITYSDK_DIAG_POP
