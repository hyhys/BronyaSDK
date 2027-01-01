#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDAHMHCJMIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB95920)

namespace offsets {
struct NDAHMHCJMIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80831u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKKJMDJBEF = 0x10u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x18u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB95920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDAHMHCJMIP_TypeDefinitionIndex = 80831u;
#pragma pack(push, 1)
class NDAHMHCJMIP : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameSmartObjectConfig* NOKKJMDJBEF; // 0x10
    ::System::String* BDACPPLKLGL; // 0x18
    ::System::Int32 AAGKEBFHLMC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB95920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAHMHCJMIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAHMHCJMIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDAHMHCJMIP) == 0x28, "NDAHMHCJMIP size mismatch");
static_assert(offsetof(NDAHMHCJMIP, NOKKJMDJBEF) == 0x10, "NDAHMHCJMIP.NOKKJMDJBEF offset mismatch");
static_assert(offsetof(NDAHMHCJMIP, BDACPPLKLGL) == 0x18, "NDAHMHCJMIP.BDACPPLKLGL offset mismatch");
static_assert(offsetof(NDAHMHCJMIP, AAGKEBFHLMC) == 0x20, "NDAHMHCJMIP.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
