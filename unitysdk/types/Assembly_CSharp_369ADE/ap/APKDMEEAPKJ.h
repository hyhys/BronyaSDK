#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APKDMEEAPKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17692AF0)

namespace offsets {
struct APKDMEEAPKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57652u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDAIGIEMABD = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17692AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APKDMEEAPKJ_TypeDefinitionIndex = 57652u;
#pragma pack(push, 1)
class APKDMEEAPKJ : public ::Il2CppObject {
public:
    ::System::Int32 NDAIGIEMABD; // 0x10
    ::System::Int32 HCDEOKNIGKG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17692AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APKDMEEAPKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APKDMEEAPKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APKDMEEAPKJ) == 0x18, "APKDMEEAPKJ size mismatch");
static_assert(offsetof(APKDMEEAPKJ, NDAIGIEMABD) == 0x10, "APKDMEEAPKJ.NDAIGIEMABD offset mismatch");
static_assert(offsetof(APKDMEEAPKJ, HCDEOKNIGKG) == 0x14, "APKDMEEAPKJ.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
