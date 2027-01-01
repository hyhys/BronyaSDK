#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEJKIKIKHFK.h"

#define AKFHDCECANC_CTOR_OFFSET UNITYSDK_OFFSET(0x16D267C0)
#define AKFHDCECANC_AMPLNFFNNJI_OFFSET UNITYSDK_OFFSET(0x16D267D0)

namespace offsets {
struct AKFHDCECANC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66104u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D267C0u;
    static constexpr ::std::uintptr_t kRva_AMPLNFFNNJI = 0x16D267D0u;
    static constexpr int kSlot_AMPLNFFNNJI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKFHDCECANC_TypeDefinitionIndex = 66104u;
#pragma pack(push, 1)
class AKFHDCECANC : public ::GEJKIKIKHFK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D267C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::ChimeraEvaluationCondition* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKFHDCECANC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ChimeraEvaluationCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKFHDCECANC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AMPLNFFNNJI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AMPLNFFNNJI { static constexpr ::std::uintptr_t rva = 0x16D267D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AMPLNFFNNJI"; using Fn = Fn_AMPLNFFNNJI; };
    ::System::Boolean AMPLNFFNNJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKFHDCECANC_AMPLNFFNNJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKFHDCECANC_AMPLNFFNNJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AMPLNFFNNJI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKFHDCECANC) == 0x20, "AKFHDCECANC size mismatch");
UNITYSDK_DIAG_POP
