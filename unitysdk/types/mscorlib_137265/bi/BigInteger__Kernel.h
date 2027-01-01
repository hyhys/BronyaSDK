#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_BIGINTEGER_KERNEL_ADDSAMESIGN_OFFSET UNITYSDK_OFFSET(0x1E02A9C0)
#define MONO_MATH_BIGINTEGER_KERNEL_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x1E02B0B0)
#define MONO_MATH_BIGINTEGER_KERNEL_MINUSEQ_OFFSET UNITYSDK_OFFSET(0x1E02F390)
#define MONO_MATH_BIGINTEGER_KERNEL_PLUSEQ_OFFSET UNITYSDK_OFFSET(0x1E02F4E0)
#define MONO_MATH_BIGINTEGER_KERNEL_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E02AF40)
#define MONO_MATH_BIGINTEGER_KERNEL_SINGLEBYTEDIVIDEINPLACE_OFFSET UNITYSDK_OFFSET(0x1E02DB80)
#define MONO_MATH_BIGINTEGER_KERNEL_DWORDMOD_OFFSET UNITYSDK_OFFSET(0x1E02B400)
#define MONO_MATH_BIGINTEGER_KERNEL_DWORDDIVMOD_OFFSET UNITYSDK_OFFSET(0x1E02F700)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIBYTEDIVIDE_OFFSET UNITYSDK_OFFSET(0x1E02B4C0)
#define MONO_MATH_BIGINTEGER_KERNEL_LEFTSHIFT_OFFSET UNITYSDK_OFFSET(0x1E02C590)
#define MONO_MATH_BIGINTEGER_KERNEL_RIGHTSHIFT_OFFSET UNITYSDK_OFFSET(0x1E02C820)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYBYDWORD_OFFSET UNITYSDK_OFFSET(0x1E02C440)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1E02C110)
#define MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYMOD2P32PMOD_OFFSET UNITYSDK_OFFSET(0x1E02F9D0)
#define MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET UNITYSDK_OFFSET(0x1E02FAD0)
#define MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET_2 UNITYSDK_OFFSET(0x1E02DFE0)

namespace Mono::Math {
namespace offsets {
struct BigInteger__Kernel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AddSameSign = 0x1E02A9C0u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x1E02B0B0u;
    static constexpr ::std::uintptr_t kRva_MinusEq = 0x1E02F390u;
    static constexpr ::std::uintptr_t kRva_PlusEq = 0x1E02F4E0u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E02AF40u;
    static constexpr ::std::uintptr_t kRva_SingleByteDivideInPlace = 0x1E02DB80u;
    static constexpr ::std::uintptr_t kRva_DwordMod = 0x1E02B400u;
    static constexpr ::std::uintptr_t kRva_DwordDivMod = 0x1E02F700u;
    static constexpr ::std::uintptr_t kRva_multiByteDivide = 0x1E02B4C0u;
    static constexpr ::std::uintptr_t kRva_LeftShift = 0x1E02C590u;
    static constexpr ::std::uintptr_t kRva_RightShift = 0x1E02C820u;
    static constexpr ::std::uintptr_t kRva_MultiplyByDword = 0x1E02C440u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x1E02C110u;
    static constexpr ::std::uintptr_t kRva_MultiplyMod2p32pmod = 0x1E02F9D0u;
    static constexpr ::std::uintptr_t kRva_modInverse = 0x1E02FAD0u;
    static constexpr ::std::uintptr_t kRva_modInverse_2 = 0x1E02DFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigInteger__Kernel_TypeDefinitionIndex = 84u;
#pragma pack(push, 1)
class BigInteger__Kernel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddSameSign = ::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_AddSameSign { static constexpr ::std::uintptr_t rva = 0x1E02A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSameSign"; using Fn = Fn_AddSameSign; };
    static ::Mono::Math::BigInteger* AddSameSign(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_ADDSAMESIGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_ADDSAMESIGN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtract = ::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x1E02B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    static ::Mono::Math::BigInteger* Subtract(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_SUBTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_SUBTRACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MinusEq = ::System::Void (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_MinusEq { static constexpr ::std::uintptr_t rva = 0x1E02F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MinusEq"; using Fn = Fn_MinusEq; };
    static ::System::Void MinusEq(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_MINUSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_MINUSEQ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlusEq = ::System::Void (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_PlusEq { static constexpr ::std::uintptr_t rva = 0x1E02F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlusEq"; using Fn = Fn_PlusEq; };
    static ::System::Void PlusEq(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_PLUSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_PLUSEQ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compare = ::Mono::Math::BigInteger__Sign (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E02AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::Mono::Math::BigInteger__Sign Compare(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger__Sign (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SingleByteDivideInPlace = ::System::UInt32 (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SingleByteDivideInPlace { static constexpr ::std::uintptr_t rva = 0x1E02DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SingleByteDivideInPlace"; using Fn = Fn_SingleByteDivideInPlace; };
    static ::System::UInt32 SingleByteDivideInPlace(::Mono::Math::BigInteger* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_SINGLEBYTEDIVIDEINPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_SINGLEBYTEDIVIDEINPLACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DwordMod = ::System::UInt32 (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DwordMod { static constexpr ::std::uintptr_t rva = 0x1E02B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DwordMod"; using Fn = Fn_DwordMod; };
    static ::System::UInt32 DwordMod(::Mono::Math::BigInteger* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_DWORDMOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_DWORDMOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DwordDivMod = ::Il2CppArray<::Mono::Math::BigInteger*>* (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DwordDivMod { static constexpr ::std::uintptr_t rva = 0x1E02F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DwordDivMod"; using Fn = Fn_DwordDivMod; };
    static ::Il2CppArray<::Mono::Math::BigInteger*>* DwordDivMod(::Mono::Math::BigInteger* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_DWORDDIVMOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Math::BigInteger*>* (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_DWORDDIVMOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_multiByteDivide = ::Il2CppArray<::Mono::Math::BigInteger*>* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_multiByteDivide { static constexpr ::std::uintptr_t rva = 0x1E02B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "multiByteDivide"; using Fn = Fn_multiByteDivide; };
    static ::Il2CppArray<::Mono::Math::BigInteger*>* multiByteDivide(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_MULTIBYTEDIVIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Math::BigInteger*>* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_MULTIBYTEDIVIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LeftShift = ::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LeftShift { static constexpr ::std::uintptr_t rva = 0x1E02C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftShift"; using Fn = Fn_LeftShift; };
    static ::Mono::Math::BigInteger* LeftShift(::Mono::Math::BigInteger* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_LEFTSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_LEFTSHIFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RightShift = ::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RightShift { static constexpr ::std::uintptr_t rva = 0x1E02C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightShift"; using Fn = Fn_RightShift; };
    static ::Mono::Math::BigInteger* RightShift(::Mono::Math::BigInteger* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_RIGHTSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_RIGHTSHIFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MultiplyByDword = ::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MultiplyByDword { static constexpr ::std::uintptr_t rva = 0x1E02C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyByDword"; using Fn = Fn_MultiplyByDword; };
    static ::Mono::Math::BigInteger* MultiplyByDword(::Mono::Math::BigInteger* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYBYDWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYBYDWORD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x1E02C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::System::Void Multiply(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, ::System::UInt32 a6, ::Il2CppArray<::System::UInt32>* a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_MULTIPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_MULTIPLY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_MultiplyMod2p32pmod = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MultiplyMod2p32pmod { static constexpr ::std::uintptr_t rva = 0x1E02F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyMod2p32pmod"; using Fn = Fn_MultiplyMod2p32pmod; };
    static ::System::Void MultiplyMod2p32pmod(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::UInt32>* a4, ::System::Int32 a5, ::System::Int32 a6, ::Il2CppArray<::System::UInt32>* a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYMOD2P32PMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_MULTIPLYMOD2P32PMOD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_modInverse = ::System::UInt32 (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_modInverse { static constexpr ::std::uintptr_t rva = 0x1E02FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "modInverse"; using Fn = Fn_modInverse; };
    static ::System::UInt32 modInverse(::Mono::Math::BigInteger* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Mono::Math::BigInteger*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_modInverse_2 = ::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_modInverse_2 { static constexpr ::std::uintptr_t rva = 0x1E02DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "modInverse"; using Fn = Fn_modInverse_2; };
    static ::Mono::Math::BigInteger* modInverse_2(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_MODINVERSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigInteger__Kernel) == 0x10, "BigInteger__Kernel size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math
