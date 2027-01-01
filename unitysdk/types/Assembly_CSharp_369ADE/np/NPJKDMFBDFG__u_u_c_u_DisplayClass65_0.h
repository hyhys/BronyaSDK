#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDBDC60)

namespace offsets {
struct NPJKDMFBDFG__u_u_c_u_DisplayClass65_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51371u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_h = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDBDC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJKDMFBDFG__u_u_c_u_DisplayClass65_0_TypeDefinitionIndex = 51371u;
#pragma pack(push, 1)
class NPJKDMFBDFG__u_u_c_u_DisplayClass65_0 : public ::Il2CppObject {
public:
    ::System::Int32 h; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDBDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS65_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJKDMFBDFG__u_u_c_u_DisplayClass65_0) == 0x18, "NPJKDMFBDFG__u_u_c_u_DisplayClass65_0 size mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass65_0, h) == 0x10, "NPJKDMFBDFG__u_u_c_u_DisplayClass65_0.h offset mismatch");
UNITYSDK_DIAG_POP
