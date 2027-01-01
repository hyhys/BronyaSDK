#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFDGCNFEFBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0B240)
#define BFDGCNFEFBC_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF0B1E0)

namespace offsets {
struct BFDGCNFEFBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63334u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKBBKCCPEPB = 0x10u;
    static constexpr ::std::size_t kField_AADLBKNFBDH = 0x18u;
    static constexpr ::std::size_t kField_MNIHJPAICJE = 0x20u;
    static constexpr ::std::size_t kField_DCJLFCIIFMJ = 0x24u;
    static constexpr ::std::size_t kField_ABMIICDEDCB = 0x28u;
    static constexpr ::std::size_t kField_NOIIIOKMIIN = 0x2Cu;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x30u;
    static constexpr ::std::size_t kField_OOMKEJOJAEH = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0B240u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBF0B1E0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFDGCNFEFBC_TypeDefinitionIndex = 63334u;
#pragma pack(push, 1)
class BFDGCNFEFBC : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* AKBBKCCPEPB; // 0x10
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* AADLBKNFBDH; // 0x18
    ::System::Single MNIHJPAICJE; // 0x20
    ::System::Single DCJLFCIIFMJ; // 0x24
    ::System::Int32 ABMIICDEDCB; // 0x28
    ::System::Int32 NOIIIOKMIIN; // 0x2C
    ::System::Single GCJMFBKLGHI; // 0x30
    ::System::Single OOMKEJOJAEH; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDGCNFEFBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDGCNFEFBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBF0B1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDGCNFEFBC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDGCNFEFBC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFDGCNFEFBC) == 0x38, "BFDGCNFEFBC size mismatch");
static_assert(offsetof(BFDGCNFEFBC, AKBBKCCPEPB) == 0x10, "BFDGCNFEFBC.AKBBKCCPEPB offset mismatch");
static_assert(offsetof(BFDGCNFEFBC, AADLBKNFBDH) == 0x18, "BFDGCNFEFBC.AADLBKNFBDH offset mismatch");
static_assert(offsetof(BFDGCNFEFBC, MNIHJPAICJE) == 0x20, "BFDGCNFEFBC.MNIHJPAICJE offset mismatch");
static_assert(offsetof(BFDGCNFEFBC, DCJLFCIIFMJ) == 0x24, "BFDGCNFEFBC.DCJLFCIIFMJ offset mismatch");
static_assert(offsetof(BFDGCNFEFBC, ABMIICDEDCB) == 0x28, "BFDGCNFEFBC.ABMIICDEDCB offset mismatch");
static_assert(offsetof(BFDGCNFEFBC, NOIIIOKMIIN) == 0x2C, "BFDGCNFEFBC.NOIIIOKMIIN offset mismatch");
static_assert(offsetof(BFDGCNFEFBC, GCJMFBKLGHI) == 0x30, "BFDGCNFEFBC.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(BFDGCNFEFBC, OOMKEJOJAEH) == 0x34, "BFDGCNFEFBC.OOMKEJOJAEH offset mismatch");
UNITYSDK_DIAG_POP
