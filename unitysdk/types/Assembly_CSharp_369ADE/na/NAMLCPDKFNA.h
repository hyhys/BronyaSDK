#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define NAMLCPDKFNA_CTOR_OFFSET UNITYSDK_OFFSET(0xCB0C9E0)
#define NAMLCPDKFNA_START_OFFSET UNITYSDK_OFFSET(0xCB0CA30)
#define NAMLCPDKFNA_STOP_OFFSET UNITYSDK_OFFSET(0xCB0CB60)
#define NAMLCPDKFNA_IOOFHLLJOFI_OFFSET UNITYSDK_OFFSET(0xCB0CBB0)
#define NAMLCPDKFNA_PIBDIJOPAMN_OFFSET UNITYSDK_OFFSET(0xCB0CC50)
#define NAMLCPDKFNA_PIKDDGNFLNG_OFFSET UNITYSDK_OFFSET(0xCB0CCF0)

namespace offsets {
struct NAMLCPDKFNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFKHCEGDLJN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB0C9E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xCB0CA30u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xCB0CB60u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_IOOFHLLJOFI = 0xCB0CBB0u;
    static constexpr ::std::uintptr_t kRva_PIBDIJOPAMN = 0xCB0CC50u;
    static constexpr ::std::uintptr_t kRva_PIKDDGNFLNG = 0xCB0CCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAMLCPDKFNA_TypeDefinitionIndex = 65291u;
#pragma pack(push, 1)
class NAMLCPDKFNA : public ::BHPMNMMGLHI {
public:
    ::MMPOBKCOIGH* GFKHCEGDLJN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MMPOBKCOIGH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB0C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MMPOBKCOIGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMLCPDKFNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMPOBKCOIGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMLCPDKFNA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xCB0CA30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMLCPDKFNA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMLCPDKFNA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xCB0CB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMLCPDKFNA_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMLCPDKFNA_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOOFHLLJOFI = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IOOFHLLJOFI { static constexpr ::std::uintptr_t rva = 0xCB0CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOOFHLLJOFI"; using Fn = Fn_IOOFHLLJOFI; };
    ::System::Void IOOFHLLJOFI(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMLCPDKFNA_IOOFHLLJOFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMLCPDKFNA_IOOFHLLJOFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIBDIJOPAMN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIBDIJOPAMN { static constexpr ::std::uintptr_t rva = 0xCB0CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBDIJOPAMN"; using Fn = Fn_PIBDIJOPAMN; };
    ::System::Void PIBDIJOPAMN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMLCPDKFNA_PIBDIJOPAMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMLCPDKFNA_PIBDIJOPAMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PIKDDGNFLNG = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIKDDGNFLNG { static constexpr ::std::uintptr_t rva = 0xCB0CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIKDDGNFLNG"; using Fn = Fn_PIKDDGNFLNG; };
    ::System::Void PIKDDGNFLNG(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAMLCPDKFNA_PIKDDGNFLNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAMLCPDKFNA_PIKDDGNFLNG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAMLCPDKFNA) == 0x28, "NAMLCPDKFNA size mismatch");
static_assert(offsetof(NAMLCPDKFNA, GFKHCEGDLJN) == 0x20, "NAMLCPDKFNA.GFKHCEGDLJN offset mismatch");
UNITYSDK_DIAG_POP
