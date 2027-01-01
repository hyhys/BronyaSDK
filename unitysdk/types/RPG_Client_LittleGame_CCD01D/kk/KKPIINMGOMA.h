#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKPIINMGOMA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E904850)

namespace offsets {
struct KKPIINMGOMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44557u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAMDNHEMNJJ = 0x10u;
    static constexpr ::std::size_t kField_MHAFEDMAJOH = 0x11u;
    static constexpr ::std::size_t kField_KIHAKFOFPPA = 0x14u;
    static constexpr ::std::size_t kField_HCOFMFKFMDK = 0x18u;
    static constexpr ::std::size_t kField_DKAFAJBFFBI = 0x19u;
    static constexpr ::std::size_t kField_AGMAHCODGNP = 0x1Au;
    static constexpr ::std::size_t kField_BGNDOAIPLMI = 0x1Bu;
    static constexpr ::std::size_t kField_FHJLPBHHPJE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E904850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKPIINMGOMA_TypeDefinitionIndex = 44557u;
#pragma pack(push, 1)
class KKPIINMGOMA : public ::Il2CppObject {
public:
    ::System::Boolean LAMDNHEMNJJ; // 0x10
    ::System::Boolean MHAFEDMAJOH; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 KIHAKFOFPPA; // 0x14
    ::System::Boolean HCOFMFKFMDK; // 0x18
    ::System::Boolean DKAFAJBFFBI; // 0x19
    ::System::Boolean AGMAHCODGNP; // 0x1A
    ::System::Boolean BGNDOAIPLMI; // 0x1B
    ::System::UInt32 FHJLPBHHPJE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E904850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKPIINMGOMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKPIINMGOMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKPIINMGOMA) == 0x20, "KKPIINMGOMA size mismatch");
static_assert(offsetof(KKPIINMGOMA, LAMDNHEMNJJ) == 0x10, "KKPIINMGOMA.LAMDNHEMNJJ offset mismatch");
static_assert(offsetof(KKPIINMGOMA, MHAFEDMAJOH) == 0x11, "KKPIINMGOMA.MHAFEDMAJOH offset mismatch");
static_assert(offsetof(KKPIINMGOMA, KIHAKFOFPPA) == 0x14, "KKPIINMGOMA.KIHAKFOFPPA offset mismatch");
static_assert(offsetof(KKPIINMGOMA, HCOFMFKFMDK) == 0x18, "KKPIINMGOMA.HCOFMFKFMDK offset mismatch");
static_assert(offsetof(KKPIINMGOMA, DKAFAJBFFBI) == 0x19, "KKPIINMGOMA.DKAFAJBFFBI offset mismatch");
static_assert(offsetof(KKPIINMGOMA, AGMAHCODGNP) == 0x1A, "KKPIINMGOMA.AGMAHCODGNP offset mismatch");
static_assert(offsetof(KKPIINMGOMA, BGNDOAIPLMI) == 0x1B, "KKPIINMGOMA.BGNDOAIPLMI offset mismatch");
static_assert(offsetof(KKPIINMGOMA, FHJLPBHHPJE) == 0x1C, "KKPIINMGOMA.FHJLPBHHPJE offset mismatch");
UNITYSDK_DIAG_POP
