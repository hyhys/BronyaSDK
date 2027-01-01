#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACNNPBJEOFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E545E30)

namespace offsets {
struct ACNNPBJEOFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGNDMDFNC = 0x10u;
    static constexpr ::std::size_t kField_NCMMPGOLMDK = 0x14u;
    static constexpr ::std::size_t kField_ENBBGHEKIEE = 0x18u;
    static constexpr ::std::size_t kField_GHMHMKINNEJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E545E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACNNPBJEOFJ_TypeDefinitionIndex = 38757u;
#pragma pack(push, 1)
class ACNNPBJEOFJ : public ::Il2CppObject {
public:
    ::System::Int32 OFKGNDMDFNC; // 0x10
    ::System::Int32 NCMMPGOLMDK; // 0x14
    ::System::Int32 ENBBGHEKIEE; // 0x18
    ::System::UInt32 GHMHMKINNEJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E545E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACNNPBJEOFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACNNPBJEOFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACNNPBJEOFJ) == 0x20, "ACNNPBJEOFJ size mismatch");
static_assert(offsetof(ACNNPBJEOFJ, OFKGNDMDFNC) == 0x10, "ACNNPBJEOFJ.OFKGNDMDFNC offset mismatch");
static_assert(offsetof(ACNNPBJEOFJ, NCMMPGOLMDK) == 0x14, "ACNNPBJEOFJ.NCMMPGOLMDK offset mismatch");
static_assert(offsetof(ACNNPBJEOFJ, ENBBGHEKIEE) == 0x18, "ACNNPBJEOFJ.ENBBGHEKIEE offset mismatch");
static_assert(offsetof(ACNNPBJEOFJ, GHMHMKINNEJ) == 0x1C, "ACNNPBJEOFJ.GHMHMKINNEJ offset mismatch");
UNITYSDK_DIAG_POP
