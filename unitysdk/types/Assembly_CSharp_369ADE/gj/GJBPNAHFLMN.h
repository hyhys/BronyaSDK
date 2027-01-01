#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJBPNAHFLMN_CTOR_OFFSET UNITYSDK_OFFSET(0x174EFAD0)

namespace offsets {
struct GJBPNAHFLMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58270u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGIDDALFJGJ = 0x10u;
    static constexpr ::std::size_t kField_MPKPILNMIIA = 0x14u;
    static constexpr ::std::size_t kField_HIOKKHPHNHD = 0x18u;
    static constexpr ::std::size_t kField_ECAFNICJGOJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EFAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJBPNAHFLMN_TypeDefinitionIndex = 58270u;
#pragma pack(push, 1)
class GJBPNAHFLMN : public ::Il2CppObject {
public:
    ::System::Int32 BGIDDALFJGJ; // 0x10
    ::System::Single MPKPILNMIIA; // 0x14
    ::System::Int32 HIOKKHPHNHD; // 0x18
    ::System::Int32 ECAFNICJGOJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJBPNAHFLMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJBPNAHFLMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJBPNAHFLMN) == 0x20, "GJBPNAHFLMN size mismatch");
static_assert(offsetof(GJBPNAHFLMN, BGIDDALFJGJ) == 0x10, "GJBPNAHFLMN.BGIDDALFJGJ offset mismatch");
static_assert(offsetof(GJBPNAHFLMN, MPKPILNMIIA) == 0x14, "GJBPNAHFLMN.MPKPILNMIIA offset mismatch");
static_assert(offsetof(GJBPNAHFLMN, HIOKKHPHNHD) == 0x18, "GJBPNAHFLMN.HIOKKHPHNHD offset mismatch");
static_assert(offsetof(GJBPNAHFLMN, ECAFNICJGOJ) == 0x1C, "GJBPNAHFLMN.ECAFNICJGOJ offset mismatch");
UNITYSDK_DIAG_POP
