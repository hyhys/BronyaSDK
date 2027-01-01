#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENDLPPFNJBI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7D420)
#define ENDLPPFNJBI_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F7D430)
#define ENDLPPFNJBI_COMPARE_OFFSET UNITYSDK_OFFSET(0x16F7D000)
#define ENDLPPFNJBI_EAAMDCHNHOC_OFFSET UNITYSDK_OFFSET(0x16F7D0F0)
#define ENDLPPFNJBI_PKMJFHMCEED_OFFSET UNITYSDK_OFFSET(0x16F7D1F0)

namespace offsets {
struct ENDLPPFNJBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x1E00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F7D420u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F7D430u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x16F7D000u;
    static constexpr int kSlot_Compare = 4;
    static constexpr ::std::uintptr_t kRva_EAAMDCHNHOC = 0x16F7D0F0u;
    static constexpr ::std::uintptr_t kRva_PKMJFHMCEED = 0x16F7D1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENDLPPFNJBI_TypeDefinitionIndex = 70732u;
#pragma pack(push, 1)
class ENDLPPFNJBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ENDLPPFNJBI** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::ENDLPPFNJBI**>(::Il2CppClass::GetStaticFieldFromIndex(ENDLPPFNJBI_TypeDefinitionIndex, 0x1E00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F7D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDLPPFNJBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDLPPFNJBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F7D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDLPPFNJBI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDLPPFNJBI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x16F7D000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::IRogueTournDifficulty* a1, ::RPG::Client::IRogueTournDifficulty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDLPPFNJBI_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDLPPFNJBI_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::IRogueTournDifficulty* a1, ::RPG::Client::IRogueTournDifficulty* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EAAMDCHNHOC = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_EAAMDCHNHOC { static constexpr ::std::uintptr_t rva = 0x16F7D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAAMDCHNHOC"; using Fn = Fn_EAAMDCHNHOC; };
    ::System::Int32 EAAMDCHNHOC(::RPG::Client::IRogueTournDifficulty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDLPPFNJBI_EAAMDCHNHOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDLPPFNJBI_EAAMDCHNHOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKMJFHMCEED = ::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*);
    struct Hook_PKMJFHMCEED { static constexpr ::std::uintptr_t rva = 0x16F7D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMJFHMCEED"; using Fn = Fn_PKMJFHMCEED; };
    ::System::Int32 PKMJFHMCEED(::RPG::Client::IRogueTournDifficulty* a1, ::RPG::Client::IRogueTournDifficulty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDLPPFNJBI_PKMJFHMCEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IRogueTournDifficulty*, ::RPG::Client::IRogueTournDifficulty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDLPPFNJBI_PKMJFHMCEED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENDLPPFNJBI) == 0x10, "ENDLPPFNJBI size mismatch");
UNITYSDK_DIAG_POP
