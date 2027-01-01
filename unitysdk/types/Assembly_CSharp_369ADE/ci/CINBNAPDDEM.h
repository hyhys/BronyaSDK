#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINBNAPDDEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE560FB0)
#define CINBNAPDDEM_EVALUATE_OFFSET UNITYSDK_OFFSET(0xE560FE0)

namespace offsets {
struct CINBNAPDDEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE560FB0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xE560FE0u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CINBNAPDDEM_TypeDefinitionIndex = 54837u;
#pragma pack(push, 1)
class CINBNAPDDEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsUIPageOpen*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE560FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsUIPageOpen* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINBNAPDDEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsUIPageOpen*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINBNAPDDEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xE560FE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINBNAPDDEM_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINBNAPDDEM_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
