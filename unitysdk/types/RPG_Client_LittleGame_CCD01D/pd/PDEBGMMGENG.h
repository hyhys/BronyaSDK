#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDEBGMMGENG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9C2D70)

namespace offsets {
struct PDEBGMMGENG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44621u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJGPHOGPEPC = 0x10u;
    static constexpr ::std::size_t kField_MGIHCDNKOLJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9C2D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDEBGMMGENG_TypeDefinitionIndex = 44621u;
#pragma pack(push, 1)
class PDEBGMMGENG : public ::Il2CppObject {
public:
    ::System::Single EJGPHOGPEPC; // 0x10
    ::System::UInt32 MGIHCDNKOLJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9C2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDEBGMMGENG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDEBGMMGENG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDEBGMMGENG) == 0x18, "PDEBGMMGENG size mismatch");
static_assert(offsetof(PDEBGMMGENG, EJGPHOGPEPC) == 0x10, "PDEBGMMGENG.EJGPHOGPEPC offset mismatch");
static_assert(offsetof(PDEBGMMGENG, MGIHCDNKOLJ) == 0x14, "PDEBGMMGENG.MGIHCDNKOLJ offset mismatch");
UNITYSDK_DIAG_POP
