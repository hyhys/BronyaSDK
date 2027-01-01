#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_BIGINTEGER_KERNEL_T2317_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x1DFE8BD0)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_MINUSEQ_OFFSET UNITYSDK_OFFSET(0x1DFEC0E0)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_PLUSEQ_OFFSET UNITYSDK_OFFSET(0x1DFEC230)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_COMPARE_OFFSET UNITYSDK_OFFSET(0x1DFE8A60)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_SINGLEBYTEDIVIDEINPLACE_OFFSET UNITYSDK_OFFSET(0x1DFEB0E0)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_DWORDMOD_OFFSET UNITYSDK_OFFSET(0x1DFE8F20)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_DWORDDIVMOD_OFFSET UNITYSDK_OFFSET(0x1DFEC450)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIBYTEDIVIDE_OFFSET UNITYSDK_OFFSET(0x1DFE8FE0)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_LEFTSHIFT_OFFSET UNITYSDK_OFFSET(0x1DFE9D30)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_RIGHTSHIFT_OFFSET UNITYSDK_OFFSET(0x1DFE9FC0)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1DFE9C30)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIPLYMOD2P32PMOD_OFFSET UNITYSDK_OFFSET(0x1DFEC720)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_MODINVERSE_OFFSET UNITYSDK_OFFSET(0x1DFEC820)
#define MONO_MATH_BIGINTEGER_KERNEL_T2317_MODINVERSE_OFFSET_2 UNITYSDK_OFFSET(0x1DFEB4F0)

namespace Mono::Math {
namespace offsets {
struct BigInteger__Kernel_T2317_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x1DFE8BD0u;
    static constexpr ::std::uintptr_t kRva_MinusEq = 0x1DFEC0E0u;
    static constexpr ::std::uintptr_t kRva_PlusEq = 0x1DFEC230u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1DFE8A60u;
    static constexpr ::std::uintptr_t kRva_SingleByteDivideInPlace = 0x1DFEB0E0u;
    static constexpr ::std::uintptr_t kRva_DwordMod = 0x1DFE8F20u;
    static constexpr ::std::uintptr_t kRva_DwordDivMod = 0x1DFEC450u;
    static constexpr ::std::uintptr_t kRva_multiByteDivide = 0x1DFE8FE0u;
    static constexpr ::std::uintptr_t kRva_LeftShift = 0x1DFE9D30u;
    static constexpr ::std::uintptr_t kRva_RightShift = 0x1DFE9FC0u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x1DFE9C30u;
    static constexpr ::std::uintptr_t kRva_MultiplyMod2p32pmod = 0x1DFEC720u;
    static constexpr ::std::uintptr_t kRva_modInverse = 0x1DFEC820u;
    static constexpr ::std::uintptr_t kRva_modInverse_2 = 0x1DFEB4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigInteger__Kernel_T2317_TypeDefinitionIndex = 2317u;
#pragma pack(push, 1)
class BigInteger__Kernel_T2317 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Subtract = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x1DFE8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    static ::Mono::Math::BigInteger_T2314* Subtract(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_SUBTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_SUBTRACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MinusEq = ::System::Void (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_MinusEq { static constexpr ::std::uintptr_t rva = 0x1DFEC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MinusEq"; using Fn = Fn_MinusEq; };
    static ::System::Void MinusEq(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_MINUSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_MINUSEQ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PlusEq = ::System::Void (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_PlusEq { static constexpr ::std::uintptr_t rva = 0x1DFEC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlusEq"; using Fn = Fn_PlusEq; };
    static ::System::Void PlusEq(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_PLUSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_PLUSEQ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compare = ::Mono::Math::BigInteger__Sign_T2315 (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1DFE8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    static ::Mono::Math::BigInteger__Sign_T2315 Compare(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger__Sign_T2315 (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_COMPARE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SingleByteDivideInPlace = ::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SingleByteDivideInPlace { static constexpr ::std::uintptr_t rva = 0x1DFEB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SingleByteDivideInPlace"; using Fn = Fn_SingleByteDivideInPlace; };
    static ::System::UInt32 SingleByteDivideInPlace(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_SINGLEBYTEDIVIDEINPLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_SINGLEBYTEDIVIDEINPLACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DwordMod = ::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DwordMod { static constexpr ::std::uintptr_t rva = 0x1DFE8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DwordMod"; using Fn = Fn_DwordMod; };
    static ::System::UInt32 DwordMod(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_DWORDMOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_DWORDMOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DwordDivMod = ::Il2CppArray<::Mono::Math::BigInteger_T2314*>* (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DwordDivMod { static constexpr ::std::uintptr_t rva = 0x1DFEC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DwordDivMod"; using Fn = Fn_DwordDivMod; };
    static ::Il2CppArray<::Mono::Math::BigInteger_T2314*>* DwordDivMod(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_DWORDDIVMOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Math::BigInteger_T2314*>* (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_DWORDDIVMOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_multiByteDivide = ::Il2CppArray<::Mono::Math::BigInteger_T2314*>* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_multiByteDivide { static constexpr ::std::uintptr_t rva = 0x1DFE8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "multiByteDivide"; using Fn = Fn_multiByteDivide; };
    static ::Il2CppArray<::Mono::Math::BigInteger_T2314*>* multiByteDivide(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIBYTEDIVIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Mono::Math::BigInteger_T2314*>* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIBYTEDIVIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LeftShift = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LeftShift { static constexpr ::std::uintptr_t rva = 0x1DFE9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftShift"; using Fn = Fn_LeftShift; };
    static ::Mono::Math::BigInteger_T2314* LeftShift(::Mono::Math::BigInteger_T2314* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_LEFTSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_LEFTSHIFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RightShift = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RightShift { static constexpr ::std::uintptr_t rva = 0x1DFE9FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightShift"; using Fn = Fn_RightShift; };
    static ::Mono::Math::BigInteger_T2314* RightShift(::Mono::Math::BigInteger_T2314* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_RIGHTSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_RIGHTSHIFT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x1DFE9C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::System::Void Multiply(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, ::System::UInt32 a6, ::Il2CppArray<::System::UInt32>* a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIPLY_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_MultiplyMod2p32pmod = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MultiplyMod2p32pmod { static constexpr ::std::uintptr_t rva = 0x1DFEC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplyMod2p32pmod"; using Fn = Fn_MultiplyMod2p32pmod; };
    static ::System::Void MultiplyMod2p32pmod(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::UInt32>* a4, ::System::Int32 a5, ::System::Int32 a6, ::Il2CppArray<::System::UInt32>* a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIPLYMOD2P32PMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_MULTIPLYMOD2P32PMOD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_modInverse = ::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_modInverse { static constexpr ::std::uintptr_t rva = 0x1DFEC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "modInverse"; using Fn = Fn_modInverse; };
    static ::System::UInt32 modInverse(::Mono::Math::BigInteger_T2314* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_MODINVERSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Mono::Math::BigInteger_T2314*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_MODINVERSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_modInverse_2 = ::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_modInverse_2 { static constexpr ::std::uintptr_t rva = 0x1DFEB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "modInverse"; using Fn = Fn_modInverse_2; };
    static ::Mono::Math::BigInteger_T2314* modInverse_2(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_KERNEL_T2317_MODINVERSE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_KERNEL_T2317_MODINVERSE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigInteger__Kernel_T2317) == 0x10, "BigInteger__Kernel_T2317 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math
