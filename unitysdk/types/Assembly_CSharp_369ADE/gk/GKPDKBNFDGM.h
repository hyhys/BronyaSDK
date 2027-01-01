#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKPDKBNFDGM_CTOR_OFFSET UNITYSDK_OFFSET(0x175474F0)

namespace offsets {
struct GKPDKBNFDGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64522u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFKFJKOGBFD = 0x10u;
    static constexpr ::std::size_t kField_EFCGLEICPFO = 0x18u;
    static constexpr ::std::size_t kField_BPPPFEAMOCB = 0x20u;
    static constexpr ::std::size_t kField_BGMAEJOFOMF = 0x28u;
    static constexpr ::std::size_t kField_PMFHMFACOFI = 0x2Cu;
    static constexpr ::std::size_t kField_FGINNIKBCIA = 0x30u;
    static constexpr ::std::size_t kField_ELLIHHPDHOK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175474F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKPDKBNFDGM_TypeDefinitionIndex = 64522u;
#pragma pack(push, 1)
class GKPDKBNFDGM : public ::Il2CppObject {
public:
    ::System::Double DFKFJKOGBFD; // 0x10
    ::System::Double EFCGLEICPFO; // 0x18
    ::System::Double BPPPFEAMOCB; // 0x20
    ::System::UInt32 BGMAEJOFOMF; // 0x28
    ::System::UInt32 PMFHMFACOFI; // 0x2C
    ::System::UInt32 FGINNIKBCIA; // 0x30
    ::System::UInt32 ELLIHHPDHOK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175474F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKPDKBNFDGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKPDKBNFDGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKPDKBNFDGM) == 0x38, "GKPDKBNFDGM size mismatch");
static_assert(offsetof(GKPDKBNFDGM, DFKFJKOGBFD) == 0x10, "GKPDKBNFDGM.DFKFJKOGBFD offset mismatch");
static_assert(offsetof(GKPDKBNFDGM, EFCGLEICPFO) == 0x18, "GKPDKBNFDGM.EFCGLEICPFO offset mismatch");
static_assert(offsetof(GKPDKBNFDGM, BPPPFEAMOCB) == 0x20, "GKPDKBNFDGM.BPPPFEAMOCB offset mismatch");
static_assert(offsetof(GKPDKBNFDGM, BGMAEJOFOMF) == 0x28, "GKPDKBNFDGM.BGMAEJOFOMF offset mismatch");
static_assert(offsetof(GKPDKBNFDGM, PMFHMFACOFI) == 0x2C, "GKPDKBNFDGM.PMFHMFACOFI offset mismatch");
static_assert(offsetof(GKPDKBNFDGM, FGINNIKBCIA) == 0x30, "GKPDKBNFDGM.FGINNIKBCIA offset mismatch");
static_assert(offsetof(GKPDKBNFDGM, ELLIHHPDHOK) == 0x34, "GKPDKBNFDGM.ELLIHHPDHOK offset mismatch");
UNITYSDK_DIAG_POP
