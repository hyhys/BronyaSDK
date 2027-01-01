#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APDMIIEDMLI__CBCAJHAHHNI.h"

#define NPGBILPCIAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCDACB10)
#define NPGBILPCIAE_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xCDACBB0)

namespace offsets {
struct NPGBILPCIAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62345u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBFFLCHOKKO = 0x10u;
    static constexpr ::std::size_t kField_LEMBIAHABFA = 0x18u;
    static constexpr ::std::size_t kField_EOBPGKJGFLM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDACB10u;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xCDACBB0u;
    static constexpr int kSlot_GIGJMNCIFMJ = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPGBILPCIAE_TypeDefinitionIndex = 62345u;
#pragma pack(push, 1)
class NPGBILPCIAE : public ::APDMIIEDMLI__CBCAJHAHHNI {
public:
    ::MCDOIAPPMBF* JBFFLCHOKKO; // 0x10
    ::MCDOIAPPMBF* LEMBIAHABFA; // 0x18
    ::System::Single EOBPGKJGFLM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDACB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCDOIAPPMBF* a1, ::MCDOIAPPMBF* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBILPCIAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBILPCIAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIGJMNCIFMJ = ::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xCDACBB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Void GIGJMNCIFMJ(::KPMHFPMPBBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBILPCIAE_GIGJMNCIFMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPMHFPMPBBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBILPCIAE_GIGJMNCIFMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPGBILPCIAE) == 0x28, "NPGBILPCIAE size mismatch");
static_assert(offsetof(NPGBILPCIAE, JBFFLCHOKKO) == 0x10, "NPGBILPCIAE.JBFFLCHOKKO offset mismatch");
static_assert(offsetof(NPGBILPCIAE, LEMBIAHABFA) == 0x18, "NPGBILPCIAE.LEMBIAHABFA offset mismatch");
static_assert(offsetof(NPGBILPCIAE, EOBPGKJGFLM) == 0x20, "NPGBILPCIAE.EOBPGKJGFLM offset mismatch");
UNITYSDK_DIAG_POP
