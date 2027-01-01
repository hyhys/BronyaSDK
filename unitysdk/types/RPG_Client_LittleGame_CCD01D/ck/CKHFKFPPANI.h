#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CKHFKFPPANI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA42290)

namespace offsets {
struct CKHFKFPPANI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44579u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJINIMPHFH = 0x10u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x18u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x20u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x30u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x34u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x38u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA42290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKHFKFPPANI_TypeDefinitionIndex = 44579u;
#pragma pack(push, 1)
class CKHFKFPPANI : public ::Il2CppObject {
public:
    ::BJIACBNKCCJ* NDJINIMPHFH; // 0x10
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x18
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x20
    ::System::Single BJOCBPFKJDP; // 0x30
    ::System::Single HBAMPJPOOLM; // 0x34
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x38
    ::System::Single JFAGECNFHJL; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA42290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHFKFPPANI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHFKFPPANI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKHFKFPPANI) == 0x48, "CKHFKFPPANI size mismatch");
static_assert(offsetof(CKHFKFPPANI, NDJINIMPHFH) == 0x10, "CKHFKFPPANI.NDJINIMPHFH offset mismatch");
static_assert(offsetof(CKHFKFPPANI, DICDJJOJKGF) == 0x18, "CKHFKFPPANI.DICDJJOJKGF offset mismatch");
static_assert(offsetof(CKHFKFPPANI, NMELCPIOKNO) == 0x20, "CKHFKFPPANI.NMELCPIOKNO offset mismatch");
static_assert(offsetof(CKHFKFPPANI, BJOCBPFKJDP) == 0x30, "CKHFKFPPANI.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(CKHFKFPPANI, HBAMPJPOOLM) == 0x34, "CKHFKFPPANI.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(CKHFKFPPANI, BBFOLEOPPPL) == 0x38, "CKHFKFPPANI.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(CKHFKFPPANI, JFAGECNFHJL) == 0x44, "CKHFKFPPANI.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP
