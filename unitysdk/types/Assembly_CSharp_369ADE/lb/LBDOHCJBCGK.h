#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBDOHCJBCGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C3150)
#define LBDOHCJBCGK_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC5C31A0)
#define LBDOHCJBCGK_BNJHGJGIHKH_OFFSET UNITYSDK_OFFSET(0xC5C33A0)

namespace offsets {
struct LBDOHCJBCGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56792u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKJKDOLCPJK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5C3150u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC5C31A0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_BNJHGJGIHKH = 0xC5C33A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBDOHCJBCGK_TypeDefinitionIndex = 56792u;
#pragma pack(push, 1)
class LBDOHCJBCGK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::DEKDEPEBHNC*>* IKJKDOLCPJK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckInsertAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5C3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckInsertAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOHCJBCGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckInsertAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOHCJBCGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC5C31A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOHCJBCGK_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOHCJBCGK_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BNJHGJGIHKH = ::System::Boolean (*)(void*, ::DEKDEPEBHNC*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BNJHGJGIHKH { static constexpr ::std::uintptr_t rva = 0xC5C33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNJHGJGIHKH"; using Fn = Fn_BNJHGJGIHKH; };
    ::System::Boolean BNJHGJGIHKH(::DEKDEPEBHNC* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDOHCJBCGK_BNJHGJGIHKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DEKDEPEBHNC*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDOHCJBCGK_BNJHGJGIHKH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBDOHCJBCGK) == 0x30, "LBDOHCJBCGK size mismatch");
static_assert(offsetof(LBDOHCJBCGK, IKJKDOLCPJK) == 0x28, "LBDOHCJBCGK.IKJKDOLCPJK offset mismatch");
UNITYSDK_DIAG_POP
