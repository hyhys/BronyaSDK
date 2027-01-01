#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCHBDKMLMNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCB81590)
#define NCHBDKMLMNO_NMNBPCGANNE_OFFSET UNITYSDK_OFFSET(0xCB81620)
#define NCHBDKMLMNO_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCB816E0)

namespace offsets {
struct NCHBDKMLMNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56879u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEOGOHOOAHI = 0x28u;
    static constexpr ::std::size_t kField_GKKPKKPFBCE = 0x30u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB81590u;
    static constexpr ::std::uintptr_t kRva_NMNBPCGANNE = 0xCB81620u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCB816E0u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCHBDKMLMNO_TypeDefinitionIndex = 56879u;
#pragma pack(push, 1)
class NCHBDKMLMNO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppObject* AEOGOHOOAHI; // 0x28
    ::RPG::GameCore::GameEntity* GKKPKKPFBCE; // 0x30
    ::System::Int32 COEMCOBPMKD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareUnusedInsertAbilityCount*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB81590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCompareUnusedInsertAbilityCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHBDKMLMNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCompareUnusedInsertAbilityCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHBDKMLMNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NMNBPCGANNE = ::System::Void (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*);
    struct Hook_NMNBPCGANNE { static constexpr ::std::uintptr_t rva = 0xCB81620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNBPCGANNE"; using Fn = Fn_NMNBPCGANNE; };
    ::System::Void NMNBPCGANNE(::ENGBNDIPDJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHBDKMLMNO_NMNBPCGANNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGBNDIPDJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHBDKMLMNO_NMNBPCGANNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCB816E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCHBDKMLMNO_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCHBDKMLMNO_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCHBDKMLMNO) == 0x40, "NCHBDKMLMNO size mismatch");
static_assert(offsetof(NCHBDKMLMNO, AEOGOHOOAHI) == 0x28, "NCHBDKMLMNO.AEOGOHOOAHI offset mismatch");
static_assert(offsetof(NCHBDKMLMNO, GKKPKKPFBCE) == 0x30, "NCHBDKMLMNO.GKKPKKPFBCE offset mismatch");
static_assert(offsetof(NCHBDKMLMNO, COEMCOBPMKD) == 0x38, "NCHBDKMLMNO.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP
