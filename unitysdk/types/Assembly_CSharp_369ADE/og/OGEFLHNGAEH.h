#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGEFLHNGAEH_CTOR_OFFSET UNITYSDK_OFFSET(0xCF36E80)
#define OGEFLHNGAEH_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCF36F00)

namespace offsets {
struct OGEFLHNGAEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58118u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMOKNNGKCC = 0x28u;
    static constexpr ::std::size_t kField_PGLHDMEECHP = 0x30u;
    static constexpr ::std::size_t kField_OPCCJDHNKEC = 0x38u;
    static constexpr ::std::size_t kField_IIOFACHKJGP = 0x40u;
    static constexpr ::std::size_t kField_FFMHIBPLNDN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF36E80u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCF36F00u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGEFLHNGAEH_TypeDefinitionIndex = 58118u;
#pragma pack(push, 1)
class OGEFLHNGAEH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::CAPNGJEIJOL* CDMOKNNGKCC; // 0x28
    ::Il2CppObject* PGLHDMEECHP; // 0x30
    ::RPG::GameCore::UniversalHotFixBasePredicate* OPCCJDHNKEC; // 0x38
    ::Il2CppObject* IIOFACHKJGP; // 0x40
    ::Il2CppObject* FFMHIBPLNDN; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UniversalHotFixBasePredicate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF36E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UniversalHotFixBasePredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGEFLHNGAEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UniversalHotFixBasePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGEFLHNGAEH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCF36F00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGEFLHNGAEH_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGEFLHNGAEH_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGEFLHNGAEH) == 0x50, "OGEFLHNGAEH size mismatch");
static_assert(offsetof(OGEFLHNGAEH, CDMOKNNGKCC) == 0x28, "OGEFLHNGAEH.CDMOKNNGKCC offset mismatch");
static_assert(offsetof(OGEFLHNGAEH, PGLHDMEECHP) == 0x30, "OGEFLHNGAEH.PGLHDMEECHP offset mismatch");
static_assert(offsetof(OGEFLHNGAEH, OPCCJDHNKEC) == 0x38, "OGEFLHNGAEH.OPCCJDHNKEC offset mismatch");
static_assert(offsetof(OGEFLHNGAEH, IIOFACHKJGP) == 0x40, "OGEFLHNGAEH.IIOFACHKJGP offset mismatch");
static_assert(offsetof(OGEFLHNGAEH, FFMHIBPLNDN) == 0x48, "OGEFLHNGAEH.FFMHIBPLNDN offset mismatch");
UNITYSDK_DIAG_POP
