#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHBBDOBGLHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1FCDD0)
#define MHBBDOBGLHG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1FCDE0)
#define MHBBDOBGLHG_KDHKBOLJNNK_OFFSET UNITYSDK_OFFSET(0x1F1FCCD0)
#define MHBBDOBGLHG_PGFOLIOCJHP_OFFSET UNITYSDK_OFFSET(0x1F1FCD70)

namespace offsets {
struct MHBBDOBGLHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19058u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MEMKOIEEHNN = 0x447B0u;
    static constexpr ::std::uint32_t kStatic_MIFENNBPJPJ = 0x447B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1FCDD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F1FCDE0u;
    static constexpr ::std::uintptr_t kRva_KDHKBOLJNNK = 0x1F1FCCD0u;
    static constexpr ::std::uintptr_t kRva_PGFOLIOCJHP = 0x1F1FCD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHBBDOBGLHG_TypeDefinitionIndex = 19058u;
#pragma pack(push, 1)
class MHBBDOBGLHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MEMKOIEEHNN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MHBBDOBGLHG_TypeDefinitionIndex, 0x447B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_MIFENNBPJPJ() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MHBBDOBGLHG_TypeDefinitionIndex, 0x447B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1FCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBBDOBGLHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBBDOBGLHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F1FCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBBDOBGLHG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBBDOBGLHG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KDHKBOLJNNK = ::System::Boolean (*)(::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_KDHKBOLJNNK { static constexpr ::std::uintptr_t rva = 0x1F1FCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDHKBOLJNNK"; using Fn = Fn_KDHKBOLJNNK; };
    static ::System::Boolean KDHKBOLJNNK(::RPG::GameCore::TaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBBDOBGLHG_KDHKBOLJNNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBBDOBGLHG_KDHKBOLJNNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGFOLIOCJHP = ::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_PGFOLIOCJHP { static constexpr ::std::uintptr_t rva = 0x1F1FCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFOLIOCJHP"; using Fn = Fn_PGFOLIOCJHP; };
    static ::System::Boolean PGFOLIOCJHP(::RPG::GameCore::TurnBasedModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHBBDOBGLHG_PGFOLIOCJHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHBBDOBGLHG_PGFOLIOCJHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHBBDOBGLHG) == 0x10, "MHBBDOBGLHG size mismatch");
UNITYSDK_DIAG_POP
