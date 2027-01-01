#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define DFKLOFHDFDG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1E1D0)
#define DFKLOFHDFDG_START_OFFSET UNITYSDK_OFFSET(0xFE1E220)
#define DFKLOFHDFDG_STOP_OFFSET UNITYSDK_OFFSET(0xFE1E2C0)
#define DFKLOFHDFDG_NKMGJGKOIID_OFFSET UNITYSDK_OFFSET(0xFE1E320)
#define DFKLOFHDFDG_GBLKOMIHGGJ_OFFSET UNITYSDK_OFFSET(0xFE1E3B0)
#define DFKLOFHDFDG_MALNAKLAPEI_OFFSET UNITYSDK_OFFSET(0xFE1E970)

namespace offsets {
struct DFKLOFHDFDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1E1D0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFE1E220u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xFE1E2C0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_NKMGJGKOIID = 0xFE1E320u;
    static constexpr ::std::uintptr_t kRva_GBLKOMIHGGJ = 0xFE1E3B0u;
    static constexpr ::std::uintptr_t kRva_MALNAKLAPEI = 0xFE1E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFKLOFHDFDG_TypeDefinitionIndex = 87617u;
#pragma pack(push, 1)
class DFKLOFHDFDG : public ::BHPMNMMGLHI {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLOFHDFDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLOFHDFDG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFE1E220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLOFHDFDG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLOFHDFDG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xFE1E2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLOFHDFDG_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLOFHDFDG_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NKMGJGKOIID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NKMGJGKOIID { static constexpr ::std::uintptr_t rva = 0xFE1E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMGJGKOIID"; using Fn = Fn_NKMGJGKOIID; };
    ::Il2CppObject* NKMGJGKOIID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLOFHDFDG_NKMGJGKOIID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLOFHDFDG_NKMGJGKOIID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBLKOMIHGGJ = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBLKOMIHGGJ { static constexpr ::std::uintptr_t rva = 0xFE1E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBLKOMIHGGJ"; using Fn = Fn_GBLKOMIHGGJ; };
    ::Il2CppObject* GBLKOMIHGGJ(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLOFHDFDG_GBLKOMIHGGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLOFHDFDG_GBLKOMIHGGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MALNAKLAPEI = ::System::Void (*)(void*, ::System::UInt16, ::MGFJDLIBABO*, const ::MethodInfo*);
    struct Hook_MALNAKLAPEI { static constexpr ::std::uintptr_t rva = 0xFE1E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALNAKLAPEI"; using Fn = Fn_MALNAKLAPEI; };
    ::System::Void MALNAKLAPEI(::System::UInt16 a1, ::MGFJDLIBABO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFKLOFHDFDG_MALNAKLAPEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::MGFJDLIBABO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFKLOFHDFDG_MALNAKLAPEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFKLOFHDFDG) == 0x28, "DFKLOFHDFDG size mismatch");
static_assert(offsetof(DFKLOFHDFDG, GJALMBBNNOF) == 0x20, "DFKLOFHDFDG.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
