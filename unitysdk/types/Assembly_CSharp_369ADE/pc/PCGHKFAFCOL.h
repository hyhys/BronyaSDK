#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCGHKFAFCOL_CTOR_OFFSET UNITYSDK_OFFSET(0xD114890)
#define PCGHKFAFCOL_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xD1148A0)
#define PCGHKFAFCOL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD1148E0)
#define PCGHKFAFCOL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD1149E0)

namespace offsets {
struct PCGHKFAFCOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80246u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_CIIFMONKDJK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD114890u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xD1148A0u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xD1148E0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD1149E0u;
    static constexpr int kSlot_Execute = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCGHKFAFCOL_TypeDefinitionIndex = 80246u;
#pragma pack(push, 1)
class PCGHKFAFCOL : public ::Il2CppObject {
public:
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x10
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x18
    ::Il2CppObject* CIIFMONKDJK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD114890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGHKFAFCOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGHKFAFCOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xD1148A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGHKFAFCOL_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGHKFAFCOL_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xD1148E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGHKFAFCOL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGHKFAFCOL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD1149E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCGHKFAFCOL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCGHKFAFCOL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCGHKFAFCOL) == 0x28, "PCGHKFAFCOL size mismatch");
static_assert(offsetof(PCGHKFAFCOL, PDENFEFCAGN) == 0x10, "PCGHKFAFCOL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PCGHKFAFCOL, FKINCGODJEP) == 0x18, "PCGHKFAFCOL.FKINCGODJEP offset mismatch");
static_assert(offsetof(PCGHKFAFCOL, CIIFMONKDJK) == 0x20, "PCGHKFAFCOL.CIIFMONKDJK offset mismatch");
UNITYSDK_DIAG_POP
