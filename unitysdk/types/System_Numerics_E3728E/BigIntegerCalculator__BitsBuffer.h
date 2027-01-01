#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF4630)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EF4690)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_MULTIPLYSELF_OFFSET UNITYSDK_OFFSET(0x3EF46A0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_SQUARESELF_OFFSET UNITYSDK_OFFSET(0x3EF46B0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET UNITYSDK_OFFSET(0x3EF46C0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET_2 UNITYSDK_OFFSET(0x3EF46F0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET_3 UNITYSDK_OFFSET(0x3EF4700)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_OVERWRITE_OFFSET UNITYSDK_OFFSET(0x3EF4710)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_OVERWRITE_OFFSET_2 UNITYSDK_OFFSET(0x3EF4790)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETBITS_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETSIZE_OFFSET UNITYSDK_OFFSET(0x30F87B0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETLENGTH_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REFRESH_OFFSET UNITYSDK_OFFSET(0x3EF47F0)
#define SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_APPLY_OFFSET UNITYSDK_OFFSET(0x3EF48A0)

namespace System::Numerics {
namespace offsets {
struct BigIntegerCalculator__BitsBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__bits = 0x0u;
    static constexpr ::std::size_t kField__length = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF4630u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EF4690u;
    static constexpr ::std::uintptr_t kRva_MultiplySelf = 0x3EF46A0u;
    static constexpr ::std::uintptr_t kRva_SquareSelf = 0x3EF46B0u;
    static constexpr ::std::uintptr_t kRva_Reduce = 0x3EF46C0u;
    static constexpr ::std::uintptr_t kRva_Reduce_2 = 0x3EF46F0u;
    static constexpr ::std::uintptr_t kRva_Reduce_3 = 0x3EF4700u;
    static constexpr ::std::uintptr_t kRva_Overwrite = 0x3EF4710u;
    static constexpr ::std::uintptr_t kRva_Overwrite_2 = 0x3EF4790u;
    static constexpr ::std::uintptr_t kRva_GetBits = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_GetSize = 0x30F87B0u;
    static constexpr ::std::uintptr_t kRva_GetLength = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x3EF47F0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x3EF48A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigIntegerCalculator__BitsBuffer_TypeDefinitionIndex = 3838u;
#pragma pack(push, 1)
struct BigIntegerCalculator__BitsBuffer {
    ::Il2CppArray<::System::UInt32>* _bits; // 0x0
    ::System::Int32 _length; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EF4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MultiplySelf = ::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, const ::MethodInfo*);
    struct Hook_MultiplySelf { static constexpr ::std::uintptr_t rva = 0x3EF46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MultiplySelf"; using Fn = Fn_MultiplySelf; };
    ::System::Void MultiplySelf(::System::Numerics::BigIntegerCalculator__BitsBuffer* a1, ::System::Numerics::BigIntegerCalculator__BitsBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_MULTIPLYSELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_MULTIPLYSELF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SquareSelf = ::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, const ::MethodInfo*);
    struct Hook_SquareSelf { static constexpr ::std::uintptr_t rva = 0x3EF46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SquareSelf"; using Fn = Fn_SquareSelf; };
    ::System::Void SquareSelf(::System::Numerics::BigIntegerCalculator__BitsBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_SQUARESELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_SQUARESELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reduce = ::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__FastReducer*, const ::MethodInfo*);
    struct Hook_Reduce { static constexpr ::std::uintptr_t rva = 0x3EF46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce; };
    ::System::Void Reduce(::System::Numerics::BigIntegerCalculator__FastReducer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__FastReducer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reduce_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Reduce_2 { static constexpr ::std::uintptr_t rva = 0x3EF46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce_2; };
    ::System::Void Reduce_2(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reduce_3 = ::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, const ::MethodInfo*);
    struct Hook_Reduce_3 { static constexpr ::std::uintptr_t rva = 0x3EF4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce_3; };
    ::System::Void Reduce_3(::System::Numerics::BigIntegerCalculator__BitsBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REDUCE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Overwrite = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_Overwrite { static constexpr ::std::uintptr_t rva = 0x3EF4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Overwrite"; using Fn = Fn_Overwrite; };
    ::System::Void Overwrite(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_OVERWRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_OVERWRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Overwrite_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Overwrite_2 { static constexpr ::std::uintptr_t rva = 0x3EF4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Overwrite"; using Fn = Fn_Overwrite_2; };
    ::System::Void Overwrite_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_OVERWRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_OVERWRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBits = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBits { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBits"; using Fn = Fn_GetBits; };
    ::Il2CppArray<::System::UInt32>* GetBits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETBITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETBITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSize { static constexpr ::std::uintptr_t rva = 0x30F87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSize"; using Fn = Fn_GetSize; };
    ::System::Int32 GetSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLength { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength; };
    ::System::Int32 GetLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_GETLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x3EF47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x3EF48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::System::Numerics::BigIntegerCalculator__BitsBuffer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigIntegerCalculator__BitsBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_BIGINTEGERCALCULATOR_BITSBUFFER_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigIntegerCalculator__BitsBuffer) == 0x10, "BigIntegerCalculator__BitsBuffer size mismatch");
static_assert(offsetof(BigIntegerCalculator__BitsBuffer, _bits) == 0x0, "BigIntegerCalculator__BitsBuffer._bits offset mismatch");
static_assert(offsetof(BigIntegerCalculator__BitsBuffer, _length) == 0x8, "BigIntegerCalculator__BitsBuffer._length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
