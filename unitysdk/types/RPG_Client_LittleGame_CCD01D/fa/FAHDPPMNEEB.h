#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAHDPPMNEEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA973F0)

namespace offsets {
struct FAHDPPMNEEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44864u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAHKGCAMGKJ = 0x10u;
    static constexpr ::std::size_t kField_HLGEIKCGMCP = 0x18u;
    static constexpr ::std::size_t kField_CLJEBKODGHK = 0x20u;
    static constexpr ::std::size_t kField_AHEEAFKFALM = 0x28u;
    static constexpr ::std::size_t kField_GIEPJPEFFMH = 0x30u;
    static constexpr ::std::size_t kField_GGGEMKNNIHN = 0x38u;
    static constexpr ::std::size_t kField_KCHANKLPGKE = 0x39u;
    static constexpr ::std::size_t kField_AHAHCBNFDMO = 0x3Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA973F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAHDPPMNEEB_TypeDefinitionIndex = 44864u;
#pragma pack(push, 1)
class FAHDPPMNEEB : public ::Il2CppObject {
public:
    ::Il2CppObject* DAHKGCAMGKJ; // 0x10
    ::Il2CppObject* HLGEIKCGMCP; // 0x18
    ::Il2CppObject* CLJEBKODGHK; // 0x20
    ::Il2CppObject* AHEEAFKFALM; // 0x28
    ::System::String* GIEPJPEFFMH; // 0x30
    ::System::Boolean GGGEMKNNIHN; // 0x38
    ::System::Boolean KCHANKLPGKE; // 0x39
    ::System::Boolean AHAHCBNFDMO; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA973F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAHDPPMNEEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAHDPPMNEEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAHDPPMNEEB) == 0x40, "FAHDPPMNEEB size mismatch");
static_assert(offsetof(FAHDPPMNEEB, DAHKGCAMGKJ) == 0x10, "FAHDPPMNEEB.DAHKGCAMGKJ offset mismatch");
static_assert(offsetof(FAHDPPMNEEB, HLGEIKCGMCP) == 0x18, "FAHDPPMNEEB.HLGEIKCGMCP offset mismatch");
static_assert(offsetof(FAHDPPMNEEB, CLJEBKODGHK) == 0x20, "FAHDPPMNEEB.CLJEBKODGHK offset mismatch");
static_assert(offsetof(FAHDPPMNEEB, AHEEAFKFALM) == 0x28, "FAHDPPMNEEB.AHEEAFKFALM offset mismatch");
static_assert(offsetof(FAHDPPMNEEB, GIEPJPEFFMH) == 0x30, "FAHDPPMNEEB.GIEPJPEFFMH offset mismatch");
static_assert(offsetof(FAHDPPMNEEB, GGGEMKNNIHN) == 0x38, "FAHDPPMNEEB.GGGEMKNNIHN offset mismatch");
static_assert(offsetof(FAHDPPMNEEB, KCHANKLPGKE) == 0x39, "FAHDPPMNEEB.KCHANKLPGKE offset mismatch");
static_assert(offsetof(FAHDPPMNEEB, AHAHCBNFDMO) == 0x3A, "FAHDPPMNEEB.AHAHCBNFDMO offset mismatch");
UNITYSDK_DIAG_POP
