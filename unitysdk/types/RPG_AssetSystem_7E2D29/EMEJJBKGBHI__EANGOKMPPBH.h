#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMEJJBKGBHI_EANGOKMPPBH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E438D40)

namespace offsets {
struct EMEJJBKGBHI__EANGOKMPPBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43207u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECPJEBHMMHC = 0x10u;
    static constexpr ::std::size_t kField_NPBFLDGDPAD = 0x18u;
    static constexpr ::std::size_t kField_FIOBCFHNFPE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E438D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMEJJBKGBHI__EANGOKMPPBH_TypeDefinitionIndex = 43207u;
#pragma pack(push, 1)
class EMEJJBKGBHI__EANGOKMPPBH : public ::Il2CppObject {
public:
    ::NFCPIKFFCNA* ECPJEBHMMHC; // 0x10
    ::System::Int32 NPBFLDGDPAD; // 0x18
    ::System::Single FIOBCFHNFPE; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E438D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEJJBKGBHI_EANGOKMPPBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEJJBKGBHI_EANGOKMPPBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMEJJBKGBHI__EANGOKMPPBH) == 0x20, "EMEJJBKGBHI__EANGOKMPPBH size mismatch");
static_assert(offsetof(EMEJJBKGBHI__EANGOKMPPBH, ECPJEBHMMHC) == 0x10, "EMEJJBKGBHI__EANGOKMPPBH.ECPJEBHMMHC offset mismatch");
static_assert(offsetof(EMEJJBKGBHI__EANGOKMPPBH, NPBFLDGDPAD) == 0x18, "EMEJJBKGBHI__EANGOKMPPBH.NPBFLDGDPAD offset mismatch");
static_assert(offsetof(EMEJJBKGBHI__EANGOKMPPBH, FIOBCFHNFPE) == 0x1C, "EMEJJBKGBHI__EANGOKMPPBH.FIOBCFHNFPE offset mismatch");
UNITYSDK_DIAG_POP
