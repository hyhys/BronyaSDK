#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fj/FJNNEOKOCJD.h"

#define GKKDEEJIAFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1753C7E0)
#define GKKDEEJIAFL_JKAJCDHLOPO_OFFSET UNITYSDK_OFFSET(0x1753C4E0)
#define GKKDEEJIAFL_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0x1753C530)

namespace offsets {
struct GKKDEEJIAFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81788u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1753C7E0u;
    static constexpr ::std::uintptr_t kRva_JKAJCDHLOPO = 0x1753C4E0u;
    static constexpr int kSlot_JKAJCDHLOPO = 12;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0x1753C530u;
    static constexpr int kSlot_GICABFLDIPA = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKKDEEJIAFL_TypeDefinitionIndex = 81788u;
#pragma pack(push, 1)
class GKKDEEJIAFL : public ::FJNNEOKOCJD {
public:
    ::LMJPODEEGKK* FKINCGODJEP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1753C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKDEEJIAFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKDEEJIAFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKAJCDHLOPO = ::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*);
    struct Hook_JKAJCDHLOPO { static constexpr ::std::uintptr_t rva = 0x1753C4E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JKAJCDHLOPO"; using Fn = Fn_JKAJCDHLOPO; };
    ::System::Void JKAJCDHLOPO(::LMJPODEEGKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKDEEJIAFL_JKAJCDHLOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKDEEJIAFL_JKAJCDHLOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JKAJCDHLOPO(::LMJPODEEGKK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0x1753C530u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKDEEJIAFL_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HAJDFCHFBGN*, ::Il2CppList<::KAKADGHNMFK*>*, ::RPG::GameCore::ChimeraDuelEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKDEEJIAFL_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GICABFLDIPA(::HAJDFCHFBGN* a1, ::Il2CppList<::KAKADGHNMFK*>* a2, ::RPG::GameCore::ChimeraDuelEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKKDEEJIAFL) == 0x18, "GKKDEEJIAFL size mismatch");
static_assert(offsetof(GKKDEEJIAFL, FKINCGODJEP) == 0x10, "GKKDEEJIAFL.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
