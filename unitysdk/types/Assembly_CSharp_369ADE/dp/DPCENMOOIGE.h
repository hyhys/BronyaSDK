#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPCENMOOIGE_CTOR_OFFSET UNITYSDK_OFFSET(0x144BCE20)
#define DPCENMOOIGE_EVALUATE_OFFSET UNITYSDK_OFFSET(0x144BCF00)
#define DPCENMOOIGE_FEJKOHFHHNN_OFFSET UNITYSDK_OFFSET(0x144BD0F0)

namespace offsets {
struct DPCENMOOIGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60337u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BCE20u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x144BCF00u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_FEJKOHFHHNN = 0x144BD0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPCENMOOIGE_TypeDefinitionIndex = 60337u;
#pragma pack(push, 1)
class DPCENMOOIGE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckCharacterDie*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckCharacterDie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCENMOOIGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckCharacterDie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCENMOOIGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x144BCF00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCENMOOIGE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCENMOOIGE_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FEJKOHFHHNN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEJKOHFHHNN { static constexpr ::std::uintptr_t rva = 0x144BD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJKOHFHHNN"; using Fn = Fn_FEJKOHFHHNN; };
    ::System::Void FEJKOHFHHNN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPCENMOOIGE_FEJKOHFHHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPCENMOOIGE_FEJKOHFHHNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPCENMOOIGE) == 0x30, "DPCENMOOIGE size mismatch");
static_assert(offsetof(DPCENMOOIGE, KCKEHDGBGGG) == 0x28, "DPCENMOOIGE.KCKEHDGBGGG offset mismatch");
UNITYSDK_DIAG_POP
