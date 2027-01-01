#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET UNITYSDK_OFFSET(0x180A190)
#define AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x180A1B0)
#define AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x180A1C0)

namespace offsets {
struct AINLAHLFEII__BFHDMPOPAPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59639u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPAOGCJLFHJ = 0x0u;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x4u;
    static constexpr ::std::size_t kField_ADACNDMHECC = 0x8u;
    static constexpr ::std::size_t kField_LFHLPEJAMLE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x180A190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x180A1B0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x180A1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AINLAHLFEII__BFHDMPOPAPF_TypeDefinitionIndex = 59639u;
#pragma pack(push, 1)
struct AINLAHLFEII__BFHDMPOPAPF {
    ::System::Boolean EPAOGCJLFHJ; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 NOIIIOKMIIN; // 0x4
    ::Il2CppArray<::System::UInt32>* ADACNDMHECC; // 0x8
    ::RPG::GameCore::FreeStyleState* LFHLPEJAMLE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x180A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FreeStyleState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x180A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::AINLAHLFEII__BFHDMPOPAPF, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x180A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::AINLAHLFEII__BFHDMPOPAPF a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AINLAHLFEII__BFHDMPOPAPF, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINLAHLFEII_BFHDMPOPAPF_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AINLAHLFEII__BFHDMPOPAPF) == 0x18, "AINLAHLFEII__BFHDMPOPAPF size mismatch");
static_assert(offsetof(AINLAHLFEII__BFHDMPOPAPF, EPAOGCJLFHJ) == 0x0, "AINLAHLFEII__BFHDMPOPAPF.EPAOGCJLFHJ offset mismatch");
static_assert(offsetof(AINLAHLFEII__BFHDMPOPAPF, NOIIIOKMIIN) == 0x4, "AINLAHLFEII__BFHDMPOPAPF.NOIIIOKMIIN offset mismatch");
static_assert(offsetof(AINLAHLFEII__BFHDMPOPAPF, ADACNDMHECC) == 0x8, "AINLAHLFEII__BFHDMPOPAPF.ADACNDMHECC offset mismatch");
static_assert(offsetof(AINLAHLFEII__BFHDMPOPAPF, LFHLPEJAMLE) == 0x10, "AINLAHLFEII__BFHDMPOPAPF.LFHLPEJAMLE offset mismatch");
UNITYSDK_DIAG_POP
