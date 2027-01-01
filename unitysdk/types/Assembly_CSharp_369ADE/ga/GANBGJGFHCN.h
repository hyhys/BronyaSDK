#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec3.h"

#define GANBGJGFHCN_CTOR_OFFSET UNITYSDK_OFFSET(0x3076AC0)
#define GANBGJGFHCN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3076AE0)
#define GANBGJGFHCN_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3076B20)
#define GANBGJGFHCN_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3076B40)
#define GANBGJGFHCN_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3076B80)

namespace offsets {
struct GANBGJGFHCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56345u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPKKOLKCKOI = 0x0u;
    static constexpr ::std::size_t kField_BMFMHEOHAPP = 0x8u;
    static constexpr ::std::size_t kField_ADMAIBLHENJ = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3076AC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3076AE0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3076B20u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3076B40u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3076B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GANBGJGFHCN_TypeDefinitionIndex = 56345u;
#pragma pack(push, 1)
struct GANBGJGFHCN {
    ::RPG::GameCore::GameEntity* PPKKOLKCKOI; // 0x0
    ::RPG::GameCore::FixVec3 BMFMHEOHAPP; // 0x8
    [[nodiscard]] ::RPG::IVec3& ADMAIBLHENJ() noexcept { return *reinterpret_cast<::RPG::IVec3*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::RPG::IVec3 const& ADMAIBLHENJ() const noexcept { return *reinterpret_cast<::RPG::IVec3 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3076AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANBGJGFHCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANBGJGFHCN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3076AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::FixVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANBGJGFHCN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANBGJGFHCN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3076B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::GameCore::FixVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANBGJGFHCN_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANBGJGFHCN_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::RPG::IVec3, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3076B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::RPG::IVec3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANBGJGFHCN_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::IVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANBGJGFHCN_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3076B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANBGJGFHCN_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANBGJGFHCN_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GANBGJGFHCN) == 0x20, "GANBGJGFHCN size mismatch");
static_assert(offsetof(GANBGJGFHCN, PPKKOLKCKOI) == 0x0, "GANBGJGFHCN.PPKKOLKCKOI offset mismatch");
static_assert(offsetof(GANBGJGFHCN, BMFMHEOHAPP) == 0x8, "GANBGJGFHCN.BMFMHEOHAPP offset mismatch");
UNITYSDK_DIAG_POP
