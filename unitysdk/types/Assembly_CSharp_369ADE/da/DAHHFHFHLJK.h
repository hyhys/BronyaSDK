#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define DAHHFHFHLJK_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AD740)
#define DAHHFHFHLJK_START_OFFSET UNITYSDK_OFFSET(0xF5AD7D0)
#define DAHHFHFHLJK_STOP_OFFSET UNITYSDK_OFFSET(0xF5AD8C0)
#define DAHHFHFHLJK_IOOFHLLJOFI_OFFSET UNITYSDK_OFFSET(0xF5AD910)
#define DAHHFHFHLJK_LCOIKLJJPOK_OFFSET UNITYSDK_OFFSET(0xF5ADB20)
#define DAHHFHFHLJK_FBHLHAKHIDF_OFFSET UNITYSDK_OFFSET(0xF5ADAB0)

namespace offsets {
struct DAHHFHFHLJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65413u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJAGHGLLOME = 0x20u;
    static constexpr ::std::size_t kField_LMGKPMHOLAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AD740u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF5AD7D0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF5AD8C0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_IOOFHLLJOFI = 0xF5AD910u;
    static constexpr ::std::uintptr_t kRva_LCOIKLJJPOK = 0xF5ADB20u;
    static constexpr ::std::uintptr_t kRva_FBHLHAKHIDF = 0xF5ADAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAHHFHFHLJK_TypeDefinitionIndex = 65413u;
#pragma pack(push, 1)
class DAHHFHFHLJK : public ::BHPMNMMGLHI {
public:
    ::EOCFEBFDGOH* JJAGHGLLOME; // 0x20
    ::FIEFFCJOMLK* LMGKPMHOLAB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FIEFFCJOMLK*, ::EOCFEBFDGOH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FIEFFCJOMLK* a1, ::EOCFEBFDGOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAHHFHFHLJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIEFFCJOMLK*, ::EOCFEBFDGOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAHHFHFHLJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF5AD7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAHHFHFHLJK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAHHFHFHLJK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF5AD8C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAHHFHFHLJK_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAHHFHFHLJK_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IOOFHLLJOFI = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IOOFHLLJOFI { static constexpr ::std::uintptr_t rva = 0xF5AD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOOFHLLJOFI"; using Fn = Fn_IOOFHLLJOFI; };
    ::System::Void IOOFHLLJOFI(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAHHFHFHLJK_IOOFHLLJOFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAHHFHFHLJK_IOOFHLLJOFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCOIKLJJPOK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCOIKLJJPOK { static constexpr ::std::uintptr_t rva = 0xF5ADB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOIKLJJPOK"; using Fn = Fn_LCOIKLJJPOK; };
    ::System::Void LCOIKLJJPOK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAHHFHFHLJK_LCOIKLJJPOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAHHFHFHLJK_LCOIKLJJPOK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FBHLHAKHIDF = ::System::Boolean (*)(void*, ::System::UInt32, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_FBHLHAKHIDF { static constexpr ::std::uintptr_t rva = 0xF5ADAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBHLHAKHIDF"; using Fn = Fn_FBHLHAKHIDF; };
    ::System::Boolean FBHLHAKHIDF(::System::UInt32 a1, ::IJIMDIILCBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAHHFHFHLJK_FBHLHAKHIDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAHHFHFHLJK_FBHLHAKHIDF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAHHFHFHLJK) == 0x30, "DAHHFHFHLJK size mismatch");
static_assert(offsetof(DAHHFHFHLJK, JJAGHGLLOME) == 0x20, "DAHHFHFHLJK.JJAGHGLLOME offset mismatch");
static_assert(offsetof(DAHHFHFHLJK, LMGKPMHOLAB) == 0x28, "DAHHFHFHLJK.LMGKPMHOLAB offset mismatch");
UNITYSDK_DIAG_POP
