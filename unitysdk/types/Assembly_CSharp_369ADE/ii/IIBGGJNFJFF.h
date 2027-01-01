#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIBGGJNFJFF_CTOR_OFFSET UNITYSDK_OFFSET(0xBDAB1B0)
#define IIBGGJNFJFF_START_OFFSET UNITYSDK_OFFSET(0xBDAB230)
#define IIBGGJNFJFF_STOP_OFFSET UNITYSDK_OFFSET(0xBDAB2C0)
#define IIBGGJNFJFF_PIOBKHJFFFK_OFFSET UNITYSDK_OFFSET(0xBDAB320)

namespace offsets {
struct IIBGGJNFJFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85471u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDAB1B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBDAB230u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xBDAB2C0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_PIOBKHJFFFK = 0xBDAB320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIBGGJNFJFF_TypeDefinitionIndex = 85471u;
#pragma pack(push, 1)
class IIBGGJNFJFF : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::FJCPGIHOMCN* LBNAGLIGKIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJCPGIHOMCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDAB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJCPGIHOMCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBGGJNFJFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJCPGIHOMCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBGGJNFJFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBDAB230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBGGJNFJFF_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBGGJNFJFF_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xBDAB2C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBGGJNFJFF_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBGGJNFJFF_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PIOBKHJFFFK = ::System::Void (*)(void*, ::MEDFLBNBFGD*, const ::MethodInfo*);
    struct Hook_PIOBKHJFFFK { static constexpr ::std::uintptr_t rva = 0xBDAB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOBKHJFFFK"; using Fn = Fn_PIOBKHJFFFK; };
    ::System::Void PIOBKHJFFFK(::MEDFLBNBFGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIBGGJNFJFF_PIOBKHJFFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MEDFLBNBFGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIBGGJNFJFF_PIOBKHJFFFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIBGGJNFJFF) == 0x20, "IIBGGJNFJFF size mismatch");
static_assert(offsetof(IIBGGJNFJFF, GJALMBBNNOF) == 0x10, "IIBGGJNFJFF.GJALMBBNNOF offset mismatch");
static_assert(offsetof(IIBGGJNFJFF, LBNAGLIGKIO) == 0x18, "IIBGGJNFJFF.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
