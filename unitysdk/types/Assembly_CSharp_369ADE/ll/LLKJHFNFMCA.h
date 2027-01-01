#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/dd/DDNJKAMIHHI.h"

#define LLKJHFNFMCA_CTOR_OFFSET UNITYSDK_OFFSET(0xC77D3D0)

namespace offsets {
struct LLKJHFNFMCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71157u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EINFJLDMHOA = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77D3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLKJHFNFMCA_TypeDefinitionIndex = 71157u;
#pragma pack(push, 1)
class LLKJHFNFMCA : public ::Il2CppObject {
public:
    ::System::String* EINFJLDMHOA; // 0x10
    ::DDNJKAMIHHI GMPGDEINODK; // 0x18
    ::RPG::GameCore::PropState MEPFOEEGBEA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLKJHFNFMCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLKJHFNFMCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLKJHFNFMCA) == 0x20, "LLKJHFNFMCA size mismatch");
static_assert(offsetof(LLKJHFNFMCA, EINFJLDMHOA) == 0x10, "LLKJHFNFMCA.EINFJLDMHOA offset mismatch");
static_assert(offsetof(LLKJHFNFMCA, GMPGDEINODK) == 0x18, "LLKJHFNFMCA.GMPGDEINODK offset mismatch");
static_assert(offsetof(LLKJHFNFMCA, MEPFOEEGBEA) == 0x1C, "LLKJHFNFMCA.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
