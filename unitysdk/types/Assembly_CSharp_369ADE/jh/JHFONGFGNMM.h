#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHFONGFGNMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B8A50)
#define JHFONGFGNMM_START_OFFSET UNITYSDK_OFFSET(0xC0B8AD0)
#define JHFONGFGNMM_STOP_OFFSET UNITYSDK_OFFSET(0xC0B8B60)
#define JHFONGFGNMM_GBGKLADHDBI_OFFSET UNITYSDK_OFFSET(0xC0B8BC0)

namespace offsets {
struct JHFONGFGNMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85732u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B8A50u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC0B8AD0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC0B8B60u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_GBGKLADHDBI = 0xC0B8BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHFONGFGNMM_TypeDefinitionIndex = 85732u;
#pragma pack(push, 1)
class JHFONGFGNMM : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::PHKEBBMDJKD* LBNAGLIGKIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PHKEBBMDJKD*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PHKEBBMDJKD* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFONGFGNMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHKEBBMDJKD*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFONGFGNMM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC0B8AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFONGFGNMM_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFONGFGNMM_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC0B8B60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFONGFGNMM_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFONGFGNMM_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GBGKLADHDBI = ::System::Void (*)(void*, ::JDIEECCKILM*, const ::MethodInfo*);
    struct Hook_GBGKLADHDBI { static constexpr ::std::uintptr_t rva = 0xC0B8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGKLADHDBI"; using Fn = Fn_GBGKLADHDBI; };
    ::System::Void GBGKLADHDBI(::JDIEECCKILM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHFONGFGNMM_GBGKLADHDBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDIEECCKILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHFONGFGNMM_GBGKLADHDBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHFONGFGNMM) == 0x20, "JHFONGFGNMM size mismatch");
static_assert(offsetof(JHFONGFGNMM, GJALMBBNNOF) == 0x10, "JHFONGFGNMM.GJALMBBNNOF offset mismatch");
static_assert(offsetof(JHFONGFGNMM, LBNAGLIGKIO) == 0x18, "JHFONGFGNMM.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
