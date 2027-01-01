#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HLFEDPHBLBE_CTOR_OFFSET UNITYSDK_OFFSET(0x17834FD0)

namespace offsets {
struct HLFEDPHBLBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57666u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INFEKIKKPCB = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x11u;
    static constexpr ::std::size_t kField_BJKJILAKNFD = 0x12u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x14u;
    static constexpr ::std::size_t kField_FIJLEDEKBJP = 0x18u;
    static constexpr ::std::size_t kField_NFCHLOMEGFA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17834FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLFEDPHBLBE_TypeDefinitionIndex = 57666u;
#pragma pack(push, 1)
class HLFEDPHBLBE : public ::Il2CppObject {
public:
    ::System::Boolean INFEKIKKPCB; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x11
    ::System::Boolean BJKJILAKNFD; // 0x12
    ::std::uint8_t _pad_0x13[0x1];
    ::System::Int32 HCDEOKNIGKG; // 0x14
    ::System::Single FIJLEDEKBJP; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID NFCHLOMEGFA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17834FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLFEDPHBLBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLFEDPHBLBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLFEDPHBLBE) == 0x30, "HLFEDPHBLBE size mismatch");
static_assert(offsetof(HLFEDPHBLBE, INFEKIKKPCB) == 0x10, "HLFEDPHBLBE.INFEKIKKPCB offset mismatch");
static_assert(offsetof(HLFEDPHBLBE, GNDCCBNILML) == 0x11, "HLFEDPHBLBE.GNDCCBNILML offset mismatch");
static_assert(offsetof(HLFEDPHBLBE, BJKJILAKNFD) == 0x12, "HLFEDPHBLBE.BJKJILAKNFD offset mismatch");
static_assert(offsetof(HLFEDPHBLBE, HCDEOKNIGKG) == 0x14, "HLFEDPHBLBE.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(HLFEDPHBLBE, FIJLEDEKBJP) == 0x18, "HLFEDPHBLBE.FIJLEDEKBJP offset mismatch");
static_assert(offsetof(HLFEDPHBLBE, NFCHLOMEGFA) == 0x20, "HLFEDPHBLBE.NFCHLOMEGFA offset mismatch");
UNITYSDK_DIAG_POP
