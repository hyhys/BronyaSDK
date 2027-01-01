#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RANDOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E253BF0)
#define SYSTEM_RANDOM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E259F40)
#define SYSTEM_RANDOM_SAMPLE_OFFSET UNITYSDK_OFFSET(0x1E25A1F0)
#define SYSTEM_RANDOM_INTERNALSAMPLE_OFFSET UNITYSDK_OFFSET(0x1E25A2A0)
#define SYSTEM_RANDOM_NEXT_OFFSET UNITYSDK_OFFSET(0x1E25A340)
#define SYSTEM_RANDOM_GETSAMPLEFORLARGERANGE_OFFSET UNITYSDK_OFFSET(0x1E25A3E0)
#define SYSTEM_RANDOM_NEXT_OFFSET_2 UNITYSDK_OFFSET(0x1E25A520)
#define SYSTEM_RANDOM_NEXT_OFFSET_3 UNITYSDK_OFFSET(0x1E25A690)
#define SYSTEM_RANDOM_NEXTDOUBLE_OFFSET UNITYSDK_OFFSET(0x1E25A7A0)
#define SYSTEM_RANDOM_NEXTBYTES_OFFSET UNITYSDK_OFFSET(0x1E25A820)

namespace System {
namespace offsets {
struct Random_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 317u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SeedArray = 0x10u;
    static constexpr ::std::size_t kField_inext = 0x18u;
    static constexpr ::std::size_t kField_inextp = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E253BF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E259F40u;
    static constexpr ::std::uintptr_t kRva_Sample = 0x1E25A1F0u;
    static constexpr int kSlot_Sample = 4;
    static constexpr ::std::uintptr_t kRva_InternalSample = 0x1E25A2A0u;
    static constexpr ::std::uintptr_t kRva_Next = 0x1E25A340u;
    static constexpr int kSlot_Next = 5;
    static constexpr ::std::uintptr_t kRva_GetSampleForLargeRange = 0x1E25A3E0u;
    static constexpr ::std::uintptr_t kRva_Next_2 = 0x1E25A520u;
    static constexpr int kSlot_Next_2 = 6;
    static constexpr ::std::uintptr_t kRva_Next_3 = 0x1E25A690u;
    static constexpr int kSlot_Next_3 = 7;
    static constexpr ::std::uintptr_t kRva_NextDouble = 0x1E25A7A0u;
    static constexpr int kSlot_NextDouble = 8;
    static constexpr ::std::uintptr_t kRva_NextBytes = 0x1E25A820u;
    static constexpr int kSlot_NextBytes = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Random_TypeDefinitionIndex = 317u;
#pragma pack(push, 1)
class Random : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* SeedArray; // 0x10
    ::System::Int32 inext; // 0x18
    ::System::Int32 inextp; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E253BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E259F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sample = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_Sample { static constexpr ::std::uintptr_t rva = 0x1E25A1F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sample"; using Fn = Fn_Sample; };
    ::System::Double Sample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_SAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_Sample() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InternalSample = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_InternalSample { static constexpr ::std::uintptr_t rva = 0x1E25A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSample"; using Fn = Fn_InternalSample; };
    ::System::Int32 InternalSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_INTERNALSAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_INTERNALSAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Next = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0x1E25A340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::System::Int32 Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_NEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Next() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSampleForLargeRange = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetSampleForLargeRange { static constexpr ::std::uintptr_t rva = 0x1E25A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSampleForLargeRange"; using Fn = Fn_GetSampleForLargeRange; };
    ::System::Double GetSampleForLargeRange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_GETSAMPLEFORLARGERANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_GETSAMPLEFORLARGERANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Next_2 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Next_2 { static constexpr ::std::uintptr_t rva = 0x1E25A520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next_2; };
    ::System::Int32 Next_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_NEXT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_NEXT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Next_2(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_Next_3 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Next_3 { static constexpr ::std::uintptr_t rva = 0x1E25A690u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next_3; };
    ::System::Int32 Next_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_NEXT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_NEXT_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Next_3(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NextDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_NextDouble { static constexpr ::std::uintptr_t rva = 0x1E25A7A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NextDouble"; using Fn = Fn_NextDouble; };
    ::System::Double NextDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_NEXTDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_NEXTDOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_NextDouble() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NextBytes = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NextBytes { static constexpr ::std::uintptr_t rva = 0x1E25A820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NextBytes"; using Fn = Fn_NextBytes; };
    ::System::Void NextBytes(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RANDOM_NEXTBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RANDOM_NEXTBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NextBytes(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Random) == 0x20, "Random size mismatch");
static_assert(offsetof(Random, SeedArray) == 0x10, "Random.SeedArray offset mismatch");
static_assert(offsetof(Random, inext) == 0x18, "Random.inext offset mismatch");
static_assert(offsetof(Random, inextp) == 0x1C, "Random.inextp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
