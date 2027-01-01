#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEPBFKILKIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD329150)
#define PEPBFKILKIJ_EVALUATE_OFFSET UNITYSDK_OFFSET(0xD329180)
#define PEPBFKILKIJ_OPDLLNNEBPF_OFFSET UNITYSDK_OFFSET(0xD3291D0)

namespace offsets {
struct PEPBFKILKIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60338u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD329150u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xD329180u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_OPDLLNNEBPF = 0xD3291D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEPBFKILKIJ_TypeDefinitionIndex = 60338u;
#pragma pack(push, 1)
class PEPBFKILKIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckDarkTeamDestroy*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD329150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckDarkTeamDestroy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPBFKILKIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckDarkTeamDestroy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPBFKILKIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xD329180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPBFKILKIJ_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPBFKILKIJ_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OPDLLNNEBPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPDLLNNEBPF { static constexpr ::std::uintptr_t rva = 0xD3291D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDLLNNEBPF"; using Fn = Fn_OPDLLNNEBPF; };
    ::System::Boolean OPDLLNNEBPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEPBFKILKIJ_OPDLLNNEBPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEPBFKILKIJ_OPDLLNNEBPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
