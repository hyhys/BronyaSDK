#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBMBGIKLJDP_CTOR_OFFSET UNITYSDK_OFFSET(0x170DB9E0)
#define FBMBGIKLJDP_EVALUATE_OFFSET UNITYSDK_OFFSET(0x170DBA10)
#define FBMBGIKLJDP_JCAONNBHCKC_OFFSET UNITYSDK_OFFSET(0x170DBAA0)
#define FBMBGIKLJDP_KCFEGMLBIEG_OFFSET UNITYSDK_OFFSET(0x170DBCA0)

namespace offsets {
struct FBMBGIKLJDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55444u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170DB9E0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x170DBA10u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_JCAONNBHCKC = 0x170DBAA0u;
    static constexpr ::std::uintptr_t kRva_KCFEGMLBIEG = 0x170DBCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBMBGIKLJDP_TypeDefinitionIndex = 55444u;
#pragma pack(push, 1)
class FBMBGIKLJDP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByLocalPlayerIsHero*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170DB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByLocalPlayerIsHero* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBGIKLJDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByLocalPlayerIsHero*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBGIKLJDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x170DBA10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBGIKLJDP_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBGIKLJDP_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JCAONNBHCKC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JCAONNBHCKC { static constexpr ::std::uintptr_t rva = 0x170DBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCAONNBHCKC"; using Fn = Fn_JCAONNBHCKC; };
    ::System::UInt32 JCAONNBHCKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBGIKLJDP_JCAONNBHCKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBGIKLJDP_JCAONNBHCKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KCFEGMLBIEG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KCFEGMLBIEG { static constexpr ::std::uintptr_t rva = 0x170DBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCFEGMLBIEG"; using Fn = Fn_KCFEGMLBIEG; };
    ::System::Boolean KCFEGMLBIEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBMBGIKLJDP_KCFEGMLBIEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBMBGIKLJDP_KCFEGMLBIEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
