#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEMGOCKGANE_CTOR_OFFSET UNITYSDK_OFFSET(0x162D6A90)
#define EEMGOCKGANE_CCTOR_OFFSET UNITYSDK_OFFSET(0x162D73D0)
#define EEMGOCKGANE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x162D6AC0)
#define EEMGOCKGANE_DEKKHNOCEHA_OFFSET UNITYSDK_OFFSET(0x162D7130)
#define EEMGOCKGANE_EFNPMGMIGGE_OFFSET UNITYSDK_OFFSET(0x162D7370)

namespace offsets {
struct EEMGOCKGANE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FEILIECHKAE = 0x6D560u;
    static constexpr ::std::uint32_t kStatic_CHAFDLBIFPA = 0x6D568u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D6A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x162D73D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x162D6AC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DEKKHNOCEHA = 0x162D7130u;
    static constexpr ::std::uintptr_t kRva_EFNPMGMIGGE = 0x162D7370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMGOCKGANE_TypeDefinitionIndex = 60528u;
#pragma pack(push, 1)
class EEMGOCKGANE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FEILIECHKAE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EEMGOCKGANE_TypeDefinitionIndex, 0x6D560u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CHAFDLBIFPA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EEMGOCKGANE_TypeDefinitionIndex, 0x6D568u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightShowRightCutIn*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GridFightShowRightCutIn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMGOCKGANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GridFightShowRightCutIn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMGOCKGANE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x162D73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMGOCKGANE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMGOCKGANE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x162D6AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMGOCKGANE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMGOCKGANE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DEKKHNOCEHA = ::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DEKKHNOCEHA { static constexpr ::std::uintptr_t rva = 0x162D7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEKKHNOCEHA"; using Fn = Fn_DEKKHNOCEHA; };
    ::System::String* DEKKHNOCEHA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMGOCKGANE_DEKKHNOCEHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMGOCKGANE_DEKKHNOCEHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFNPMGMIGGE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFNPMGMIGGE { static constexpr ::std::uintptr_t rva = 0x162D7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNPMGMIGGE"; using Fn = Fn_EFNPMGMIGGE; };
    ::System::Boolean EFNPMGMIGGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMGOCKGANE_EFNPMGMIGGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMGOCKGANE_EFNPMGMIGGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
