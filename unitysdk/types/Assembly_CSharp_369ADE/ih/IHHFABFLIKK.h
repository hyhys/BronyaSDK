#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nm/NMNGHKMHDOK.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IHHFABFLIKK_CTOR_OFFSET UNITYSDK_OFFSET(0xBD8D560)
#define IHHFABFLIKK_CCTOR_OFFSET UNITYSDK_OFFSET(0xBD8D570)

namespace offsets {
struct IHHFABFLIKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58582u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x10u;
    static constexpr ::std::size_t kField_GPDEENLPHIJ = 0x18u;
    static constexpr ::std::size_t kField_PIDECKOBKIJ = 0x20u;
    static constexpr ::std::size_t kField_JGNABFNOAJB = 0x28u;
    static constexpr ::std::size_t kField_CMAAEMCBIMH = 0x30u;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x6D070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD8D560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBD8D570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHHFABFLIKK_TypeDefinitionIndex = 58582u;
#pragma pack(push, 1)
class IHHFABFLIKK : public ::NMNGHKMHDOK {
public:
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x10
    ::System::String* GPDEENLPHIJ; // 0x18
    ::RPG::GameCore::FixPoint PIDECKOBKIJ; // 0x20
    ::RPG::GameCore::FixPoint JGNABFNOAJB; // 0x28
    ::RPG::GameCore::FixPoint CMAAEMCBIMH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IHHFABFLIKK** StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::IHHFABFLIKK**>(::Il2CppClass::GetStaticFieldFromIndex(IHHFABFLIKK_TypeDefinitionIndex, 0x6D070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD8D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHHFABFLIKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHHFABFLIKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBD8D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHHFABFLIKK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHHFABFLIKK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHHFABFLIKK) == 0x38, "IHHFABFLIKK size mismatch");
static_assert(offsetof(IHHFABFLIKK, GDCCJFKJGPD) == 0x10, "IHHFABFLIKK.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(IHHFABFLIKK, GPDEENLPHIJ) == 0x18, "IHHFABFLIKK.GPDEENLPHIJ offset mismatch");
static_assert(offsetof(IHHFABFLIKK, PIDECKOBKIJ) == 0x20, "IHHFABFLIKK.PIDECKOBKIJ offset mismatch");
static_assert(offsetof(IHHFABFLIKK, JGNABFNOAJB) == 0x28, "IHHFABFLIKK.JGNABFNOAJB offset mismatch");
static_assert(offsetof(IHHFABFLIKK, CMAAEMCBIMH) == 0x30, "IHHFABFLIKK.CMAAEMCBIMH offset mismatch");
UNITYSDK_DIAG_POP
