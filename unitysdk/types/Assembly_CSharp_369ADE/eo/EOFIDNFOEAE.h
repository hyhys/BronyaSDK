#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOFIDNFOEAE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F9F0C0)
#define EOFIDNFOEAE_KJGGIOFBIPD_OFFSET UNITYSDK_OFFSET(0x16F9F140)
#define EOFIDNFOEAE_FMNBMCGKKDJ_OFFSET UNITYSDK_OFFSET(0x16F9F490)
#define EOFIDNFOEAE_EKMPMMLBNEL_OFFSET UNITYSDK_OFFSET(0x16F9F4E0)
#define EOFIDNFOEAE_BJCJOFCCAHB_OFFSET UNITYSDK_OFFSET(0x16F9F190)

namespace offsets {
struct EOFIDNFOEAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54104u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGGPJCJAJBG = 0x10u;
    static constexpr ::std::size_t kField_OGHCLELFCDB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F9F0C0u;
    static constexpr ::std::uintptr_t kRva_KJGGIOFBIPD = 0x16F9F140u;
    static constexpr int kSlot_KJGGIOFBIPD = 4;
    static constexpr ::std::uintptr_t kRva_FMNBMCGKKDJ = 0x16F9F490u;
    static constexpr int kSlot_FMNBMCGKKDJ = 5;
    static constexpr ::std::uintptr_t kRva_EKMPMMLBNEL = 0x16F9F4E0u;
    static constexpr int kSlot_EKMPMMLBNEL = 6;
    static constexpr ::std::uintptr_t kRva_BJCJOFCCAHB = 0x16F9F190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOFIDNFOEAE_TypeDefinitionIndex = 54104u;
#pragma pack(push, 1)
class EOFIDNFOEAE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::CombatPowerSource, ::System::Single>* FGGPJCJAJBG; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::CombatPowerSource, ::PGCCFHFDEDG*>* OGHCLELFCDB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::CombatPowerSource, ::PGCCFHFDEDG*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F9F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::RPG::GameCore::CombatPowerSource, ::PGCCFHFDEDG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOFIDNFOEAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::CombatPowerSource, ::PGCCFHFDEDG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOFIDNFOEAE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJGGIOFBIPD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KJGGIOFBIPD { static constexpr ::std::uintptr_t rva = 0x16F9F140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KJGGIOFBIPD"; using Fn = Fn_KJGGIOFBIPD; };
    ::System::Single KJGGIOFBIPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOFIDNFOEAE_KJGGIOFBIPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOFIDNFOEAE_KJGGIOFBIPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KJGGIOFBIPD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FMNBMCGKKDJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FMNBMCGKKDJ { static constexpr ::std::uintptr_t rva = 0x16F9F490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FMNBMCGKKDJ"; using Fn = Fn_FMNBMCGKKDJ; };
    ::System::UInt32 FMNBMCGKKDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOFIDNFOEAE_FMNBMCGKKDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOFIDNFOEAE_FMNBMCGKKDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_FMNBMCGKKDJ() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EKMPMMLBNEL = ::System::Single (*)(void*, ::RPG::GameCore::CombatPowerSource, const ::MethodInfo*);
    struct Hook_EKMPMMLBNEL { static constexpr ::std::uintptr_t rva = 0x16F9F4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EKMPMMLBNEL"; using Fn = Fn_EKMPMMLBNEL; };
    ::System::Single EKMPMMLBNEL(::RPG::GameCore::CombatPowerSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOFIDNFOEAE_EKMPMMLBNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::CombatPowerSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOFIDNFOEAE_EKMPMMLBNEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_EKMPMMLBNEL(::RPG::GameCore::CombatPowerSource a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BJCJOFCCAHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJCJOFCCAHB { static constexpr ::std::uintptr_t rva = 0x16F9F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCJOFCCAHB"; using Fn = Fn_BJCJOFCCAHB; };
    ::System::Void BJCJOFCCAHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOFIDNFOEAE_BJCJOFCCAHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOFIDNFOEAE_BJCJOFCCAHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOFIDNFOEAE) == 0x20, "EOFIDNFOEAE size mismatch");
static_assert(offsetof(EOFIDNFOEAE, FGGPJCJAJBG) == 0x10, "EOFIDNFOEAE.FGGPJCJAJBG offset mismatch");
static_assert(offsetof(EOFIDNFOEAE, OGHCLELFCDB) == 0x18, "EOFIDNFOEAE.OGHCLELFCDB offset mismatch");
UNITYSDK_DIAG_POP
