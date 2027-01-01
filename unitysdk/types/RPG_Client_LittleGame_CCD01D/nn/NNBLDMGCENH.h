#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNBLDMGCENH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E987D30)

namespace offsets {
struct NNBLDMGCENH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43975u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILHEKCADCPO = 0x10u;
    static constexpr ::std::size_t kField_EIEGNHODHAC = 0x14u;
    static constexpr ::std::size_t kField_BGDBPNDEOLK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E987D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNBLDMGCENH_TypeDefinitionIndex = 43975u;
#pragma pack(push, 1)
class NNBLDMGCENH : public ::Il2CppObject {
public:
    ::System::Int32 ILHEKCADCPO; // 0x10
    ::System::Int32 EIEGNHODHAC; // 0x14
    ::System::Single BGDBPNDEOLK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E987D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBLDMGCENH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBLDMGCENH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNBLDMGCENH) == 0x20, "NNBLDMGCENH size mismatch");
static_assert(offsetof(NNBLDMGCENH, ILHEKCADCPO) == 0x10, "NNBLDMGCENH.ILHEKCADCPO offset mismatch");
static_assert(offsetof(NNBLDMGCENH, EIEGNHODHAC) == 0x14, "NNBLDMGCENH.EIEGNHODHAC offset mismatch");
static_assert(offsetof(NNBLDMGCENH, BGDBPNDEOLK) == 0x18, "NNBLDMGCENH.BGDBPNDEOLK offset mismatch");
UNITYSDK_DIAG_POP
