#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFreeStyleControlMode.h"

#define NECBOLFGIMA_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)

namespace offsets {
struct NECBOLFGIMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59627u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x0u;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NECBOLFGIMA_TypeDefinitionIndex = 59627u;
#pragma pack(push, 1)
struct NECBOLFGIMA {
    ::RPG::GameCore::EFreeStyleControlMode FCGFFAJIBKA; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::IMPNPPMLNPH* CIKPBGDIABO; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EFreeStyleControlMode, ::IMPNPPMLNPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EFreeStyleControlMode a1, ::IMPNPPMLNPH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBOLFGIMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EFreeStyleControlMode, ::IMPNPPMLNPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBOLFGIMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NECBOLFGIMA) == 0x10, "NECBOLFGIMA size mismatch");
static_assert(offsetof(NECBOLFGIMA, FCGFFAJIBKA) == 0x0, "NECBOLFGIMA.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(NECBOLFGIMA, CIKPBGDIABO) == 0x8, "NECBOLFGIMA.CIKPBGDIABO offset mismatch");
UNITYSDK_DIAG_POP
