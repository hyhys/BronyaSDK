#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFNOMKOBGGL__RtUnitHpBarStyle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FFNOMKOBGGL_JHFDHMNCMBA_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3073D40)

namespace offsets {
struct FFNOMKOBGGL__JHFDHMNCMBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76628u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNAKPADAEB = 0x0u;
    static constexpr ::std::size_t kField_FKKMPFBKGNN = 0x4u;
    static constexpr ::std::size_t kField_GGHMIADFJHH = 0x10u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3073D40u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFNOMKOBGGL__JHFDHMNCMBA_TypeDefinitionIndex = 76628u;
#pragma pack(push, 1)
struct FFNOMKOBGGL__JHFDHMNCMBA {
    ::FFNOMKOBGGL__RtUnitHpBarStyle CFNAKPADAEB; // 0x0
    ::UnityEngine::Vector3 FKKMPFBKGNN; // 0x4
    ::System::Single GGHMIADFJHH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::FFNOMKOBGGL__JHFDHMNCMBA, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3073D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::FFNOMKOBGGL__JHFDHMNCMBA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFNOMKOBGGL_JHFDHMNCMBA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FFNOMKOBGGL__JHFDHMNCMBA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFNOMKOBGGL_JHFDHMNCMBA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::FFNOMKOBGGL__JHFDHMNCMBA a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFNOMKOBGGL__JHFDHMNCMBA) == 0x14, "FFNOMKOBGGL__JHFDHMNCMBA size mismatch");
static_assert(offsetof(FFNOMKOBGGL__JHFDHMNCMBA, CFNAKPADAEB) == 0x0, "FFNOMKOBGGL__JHFDHMNCMBA.CFNAKPADAEB offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__JHFDHMNCMBA, FKKMPFBKGNN) == 0x4, "FFNOMKOBGGL__JHFDHMNCMBA.FKKMPFBKGNN offset mismatch");
static_assert(offsetof(FFNOMKOBGGL__JHFDHMNCMBA, GGHMIADFJHH) == 0x10, "FFNOMKOBGGL__JHFDHMNCMBA.GGHMIADFJHH offset mismatch");
UNITYSDK_DIAG_POP
