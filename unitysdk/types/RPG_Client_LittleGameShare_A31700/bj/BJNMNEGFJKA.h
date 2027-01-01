#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJNMNEGFJKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E583520)

namespace offsets {
struct BJNMNEGFJKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38758u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNHEOBGPEL = 0x10u;
    static constexpr ::std::size_t kField_NCMMPGOLMDK = 0x14u;
    static constexpr ::std::size_t kField_OFKGNDMDFNC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E583520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJNMNEGFJKA_TypeDefinitionIndex = 38758u;
#pragma pack(push, 1)
class BJNMNEGFJKA : public ::Il2CppObject {
public:
    ::System::Int32 IFNHEOBGPEL; // 0x10
    ::System::Int32 NCMMPGOLMDK; // 0x14
    ::System::Int32 OFKGNDMDFNC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E583520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJNMNEGFJKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJNMNEGFJKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJNMNEGFJKA) == 0x20, "BJNMNEGFJKA size mismatch");
static_assert(offsetof(BJNMNEGFJKA, IFNHEOBGPEL) == 0x10, "BJNMNEGFJKA.IFNHEOBGPEL offset mismatch");
static_assert(offsetof(BJNMNEGFJKA, NCMMPGOLMDK) == 0x14, "BJNMNEGFJKA.NCMMPGOLMDK offset mismatch");
static_assert(offsetof(BJNMNEGFJKA, OFKGNDMDFNC) == 0x18, "BJNMNEGFJKA.OFKGNDMDFNC offset mismatch");
UNITYSDK_DIAG_POP
