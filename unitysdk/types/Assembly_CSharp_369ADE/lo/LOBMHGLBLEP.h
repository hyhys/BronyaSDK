#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOBMHGLBLEP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C0C00)
#define LOBMHGLBLEP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC7C0C10)
#define LOBMHGLBLEP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC7C0C50)
#define LOBMHGLBLEP_CMKFLMPBOBO_OFFSET UNITYSDK_OFFSET(0xC7C12E0)
#define LOBMHGLBLEP_HJJEPFOFOKI_OFFSET UNITYSDK_OFFSET(0xC7C1430)

namespace offsets {
struct LOBMHGLBLEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79378u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_CKMCMMFKHDE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C0C00u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC7C0C10u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC7C0C50u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_CMKFLMPBOBO = 0xC7C12E0u;
    static constexpr ::std::uintptr_t kRva_HJJEPFOFOKI = 0xC7C1430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOBMHGLBLEP_TypeDefinitionIndex = 79378u;
#pragma pack(push, 1)
class LOBMHGLBLEP : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::CBOAHKAAECG* CKMCMMFKHDE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBMHGLBLEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBMHGLBLEP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC7C0C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBMHGLBLEP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBMHGLBLEP_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC7C0C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBMHGLBLEP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBMHGLBLEP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CMKFLMPBOBO = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CMKFLMPBOBO { static constexpr ::std::uintptr_t rva = 0xC7C12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMKFLMPBOBO"; using Fn = Fn_CMKFLMPBOBO; };
    ::System::Void CMKFLMPBOBO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBMHGLBLEP_CMKFLMPBOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBMHGLBLEP_CMKFLMPBOBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJJEPFOFOKI = ::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HJJEPFOFOKI { static constexpr ::std::uintptr_t rva = 0xC7C1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJEPFOFOKI"; using Fn = Fn_HJJEPFOFOKI; };
    ::KHPOKIKCOFO* HJJEPFOFOKI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOBMHGLBLEP_HJJEPFOFOKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOBMHGLBLEP_HJJEPFOFOKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOBMHGLBLEP) == 0x20, "LOBMHGLBLEP size mismatch");
static_assert(offsetof(LOBMHGLBLEP, FKINCGODJEP) == 0x10, "LOBMHGLBLEP.FKINCGODJEP offset mismatch");
static_assert(offsetof(LOBMHGLBLEP, CKMCMMFKHDE) == 0x18, "LOBMHGLBLEP.CKMCMMFKHDE offset mismatch");
UNITYSDK_DIAG_POP
