#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x173374E0)

namespace offsets {
struct FPBAFGOJCNK__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66533u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_mapID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173374E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPBAFGOJCNK__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 66533u;
#pragma pack(push, 1)
class FPBAFGOJCNK__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::FPBAFGOJCNK* u_u_4_u_this; // 0x10
    ::System::UInt32 mapID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173374E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPBAFGOJCNK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPBAFGOJCNK__u_u_c_u_DisplayClass5_0) == 0x20, "FPBAFGOJCNK__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(FPBAFGOJCNK__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "FPBAFGOJCNK__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FPBAFGOJCNK__u_u_c_u_DisplayClass5_0, mapID) == 0x18, "FPBAFGOJCNK__u_u_c_u_DisplayClass5_0.mapID offset mismatch");
UNITYSDK_DIAG_POP
