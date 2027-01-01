#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAGHNNCDMLG_CTOR_OFFSET UNITYSDK_OFFSET(0xBA71070)
#define AAGHNNCDMLG_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBA710A0)
#define AAGHNNCDMLG_JIKECJFMBMM_OFFSET UNITYSDK_OFFSET(0xBA715A0)

namespace offsets {
struct AAGHNNCDMLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56897u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA71070u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xBA710A0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_JIKECJFMBMM = 0xBA715A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAGHNNCDMLG_TypeDefinitionIndex = 56897u;
#pragma pack(push, 1)
class AAGHNNCDMLG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByDistance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA71070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByDistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGHNNCDMLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGHNNCDMLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xBA710A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGHNNCDMLG_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGHNNCDMLG_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JIKECJFMBMM = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_JIKECJFMBMM { static constexpr ::std::uintptr_t rva = 0xBA715A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIKECJFMBMM"; using Fn = Fn_JIKECJFMBMM; };
    ::System::Single JIKECJFMBMM(::RPG::GameCore::GameEntity* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAGHNNCDMLG_JIKECJFMBMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAGHNNCDMLG_JIKECJFMBMM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
