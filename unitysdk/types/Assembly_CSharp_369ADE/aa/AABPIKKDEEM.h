#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AABPIKKDEEM_CTOR_OFFSET UNITYSDK_OFFSET(0xBA6AC80)
#define AABPIKKDEEM_EVALUATE_OFFSET UNITYSDK_OFFSET(0xBA6ACB0)
#define AABPIKKDEEM_CMIKPABDNLD_OFFSET UNITYSDK_OFFSET(0xBA6B090)

namespace offsets {
struct AABPIKKDEEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56775u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA6AC80u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xBA6ACB0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_CMIKPABDNLD = 0xBA6B090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AABPIKKDEEM_TypeDefinitionIndex = 56775u;
#pragma pack(push, 1)
class AABPIKKDEEM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAnimatorParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA6AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByAnimatorParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPIKKDEEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByAnimatorParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPIKKDEEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xBA6ACB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPIKKDEEM_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPIKKDEEM_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMIKPABDNLD = ::System::Boolean (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_CMIKPABDNLD { static constexpr ::std::uintptr_t rva = 0xBA6B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIKPABDNLD"; using Fn = Fn_CMIKPABDNLD; };
    ::System::Boolean CMIKPABDNLD(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AABPIKKDEEM_CMIKPABDNLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AABPIKKDEEM_CMIKPABDNLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
