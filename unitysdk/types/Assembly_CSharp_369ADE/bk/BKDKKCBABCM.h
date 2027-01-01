#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKDKKCBABCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC815B00)
#define BKDKKCBABCM_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC815B40)

namespace offsets {
struct BKDKKCBABCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56983u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHPOANEOFCO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC815B00u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC815B40u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKDKKCBABCM_TypeDefinitionIndex = 56983u;
#pragma pack(push, 1)
class BKDKKCBABCM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::UInt32 CHPOANEOFCO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsSwordTrainingSkillCanLearn*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC815B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsSwordTrainingSkillCanLearn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKDKKCBABCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsSwordTrainingSkillCanLearn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKDKKCBABCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC815B40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKDKKCBABCM_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKDKKCBABCM_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKDKKCBABCM) == 0x30, "BKDKKCBABCM size mismatch");
static_assert(offsetof(BKDKKCBABCM, CHPOANEOFCO) == 0x28, "BKDKKCBABCM.CHPOANEOFCO offset mismatch");
UNITYSDK_DIAG_POP
