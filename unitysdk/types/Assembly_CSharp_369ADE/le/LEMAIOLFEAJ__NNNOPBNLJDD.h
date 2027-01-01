#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEMAIOLFEAJ_NNNOPBNLJDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC6401E0)

namespace offsets {
struct LEMAIOLFEAJ__NNNOPBNLJDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81497u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDHBFINONBA = 0x10u;
    static constexpr ::std::size_t kField_IMHNADLKBHH = 0x18u;
    static constexpr ::std::size_t kField_KINCCGNDOJN = 0x1Cu;
    static constexpr ::std::size_t kField_EBEFHAFLFFA = 0x20u;
    static constexpr ::std::size_t kField_OJLBIJAJMMJ = 0x28u;
    static constexpr ::std::size_t kField_HFIBLHAFONM = 0x30u;
    static constexpr ::std::size_t kField_OGBEHKGJFAF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6401E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEMAIOLFEAJ__NNNOPBNLJDD_TypeDefinitionIndex = 81497u;
#pragma pack(push, 1)
class LEMAIOLFEAJ__NNNOPBNLJDD : public ::Il2CppObject {
public:
    ::Il2CppList<::LEMAIOLFEAJ__GKHGCNCMDEA>* DDHBFINONBA; // 0x10
    ::System::UInt32 IMHNADLKBHH; // 0x18
    ::System::UInt32 KINCCGNDOJN; // 0x1C
    ::System::UInt32 EBEFHAFLFFA; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Int64 OJLBIJAJMMJ; // 0x28
    ::System::UInt32 HFIBLHAFONM; // 0x30
    ::System::UInt32 OGBEHKGJFAF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6401E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMAIOLFEAJ_NNNOPBNLJDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMAIOLFEAJ_NNNOPBNLJDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEMAIOLFEAJ__NNNOPBNLJDD) == 0x38, "LEMAIOLFEAJ__NNNOPBNLJDD size mismatch");
static_assert(offsetof(LEMAIOLFEAJ__NNNOPBNLJDD, DDHBFINONBA) == 0x10, "LEMAIOLFEAJ__NNNOPBNLJDD.DDHBFINONBA offset mismatch");
static_assert(offsetof(LEMAIOLFEAJ__NNNOPBNLJDD, IMHNADLKBHH) == 0x18, "LEMAIOLFEAJ__NNNOPBNLJDD.IMHNADLKBHH offset mismatch");
static_assert(offsetof(LEMAIOLFEAJ__NNNOPBNLJDD, KINCCGNDOJN) == 0x1C, "LEMAIOLFEAJ__NNNOPBNLJDD.KINCCGNDOJN offset mismatch");
static_assert(offsetof(LEMAIOLFEAJ__NNNOPBNLJDD, EBEFHAFLFFA) == 0x20, "LEMAIOLFEAJ__NNNOPBNLJDD.EBEFHAFLFFA offset mismatch");
static_assert(offsetof(LEMAIOLFEAJ__NNNOPBNLJDD, OJLBIJAJMMJ) == 0x28, "LEMAIOLFEAJ__NNNOPBNLJDD.OJLBIJAJMMJ offset mismatch");
static_assert(offsetof(LEMAIOLFEAJ__NNNOPBNLJDD, HFIBLHAFONM) == 0x30, "LEMAIOLFEAJ__NNNOPBNLJDD.HFIBLHAFONM offset mismatch");
static_assert(offsetof(LEMAIOLFEAJ__NNNOPBNLJDD, OGBEHKGJFAF) == 0x34, "LEMAIOLFEAJ__NNNOPBNLJDD.OGBEHKGJFAF offset mismatch");
UNITYSDK_DIAG_POP
