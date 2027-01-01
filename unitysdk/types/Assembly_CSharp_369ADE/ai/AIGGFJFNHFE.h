#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEJKIKIKHFK.h"

#define AIGGFJFNHFE_CTOR_OFFSET UNITYSDK_OFFSET(0x12A29B90)
#define AIGGFJFNHFE_AMPLNFFNNJI_OFFSET UNITYSDK_OFFSET(0x12A29BA0)

namespace offsets {
struct AIGGFJFNHFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66098u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A29B90u;
    static constexpr ::std::uintptr_t kRva_AMPLNFFNNJI = 0x12A29BA0u;
    static constexpr int kSlot_AMPLNFFNNJI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIGGFJFNHFE_TypeDefinitionIndex = 66098u;
#pragma pack(push, 1)
class AIGGFJFNHFE : public ::GEJKIKIKHFK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A29B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::ChimeraEvaluationCondition* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGGFJFNHFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGGFJFNHFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AMPLNFFNNJI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AMPLNFFNNJI { static constexpr ::std::uintptr_t rva = 0x12A29BA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AMPLNFFNNJI"; using Fn = Fn_AMPLNFFNNJI; };
    ::System::Boolean AMPLNFFNNJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGGFJFNHFE_AMPLNFFNNJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGGFJFNHFE_AMPLNFFNNJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMPLNFFNNJI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIGGFJFNHFE) == 0x20, "AIGGFJFNHFE size mismatch");
UNITYSDK_DIAG_POP
