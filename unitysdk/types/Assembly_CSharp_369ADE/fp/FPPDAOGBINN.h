#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPPDAOGBINN_CTOR_OFFSET UNITYSDK_OFFSET(0x17355580)
#define FPPDAOGBINN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x173555B0)
#define FPPDAOGBINN_LFGFOBFEJFD_OFFSET UNITYSDK_OFFSET(0x17355770)
#define FPPDAOGBINN_IIKGMKLKDOF_OFFSET UNITYSDK_OFFSET(0x17355800)
#define FPPDAOGBINN_JONMGNFBJLE_OFFSET UNITYSDK_OFFSET(0x173558C0)

namespace offsets {
struct FPPDAOGBINN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57012u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17355580u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x173555B0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_LFGFOBFEJFD = 0x17355770u;
    static constexpr ::std::uintptr_t kRva_IIKGMKLKDOF = 0x17355800u;
    static constexpr ::std::uintptr_t kRva_JONMGNFBJLE = 0x173558C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPPDAOGBINN_TypeDefinitionIndex = 57012u;
#pragma pack(push, 1)
class FPPDAOGBINN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CBJMIBEHHND*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17355580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CBJMIBEHHND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPDAOGBINN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CBJMIBEHHND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPDAOGBINN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x173555B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPDAOGBINN_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPDAOGBINN_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LFGFOBFEJFD = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LFGFOBFEJFD { static constexpr ::std::uintptr_t rva = 0x17355770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGFOBFEJFD"; using Fn = Fn_LFGFOBFEJFD; };
    static ::System::Boolean LFGFOBFEJFD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPDAOGBINN_LFGFOBFEJFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPDAOGBINN_LFGFOBFEJFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIKGMKLKDOF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IIKGMKLKDOF { static constexpr ::std::uintptr_t rva = 0x17355800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKGMKLKDOF"; using Fn = Fn_IIKGMKLKDOF; };
    ::System::Boolean IIKGMKLKDOF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPDAOGBINN_IIKGMKLKDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPDAOGBINN_IIKGMKLKDOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JONMGNFBJLE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JONMGNFBJLE { static constexpr ::std::uintptr_t rva = 0x173558C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONMGNFBJLE"; using Fn = Fn_JONMGNFBJLE; };
    ::System::Boolean JONMGNFBJLE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPPDAOGBINN_JONMGNFBJLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPPDAOGBINN_JONMGNFBJLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
