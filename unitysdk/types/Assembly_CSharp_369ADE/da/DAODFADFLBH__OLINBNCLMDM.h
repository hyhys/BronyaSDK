#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAODFADFLBH_OLINBNCLMDM_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B3F40)

namespace offsets {
struct DAODFADFLBH__OLINBNCLMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOMCIKNFEJL = 0x10u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B3F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAODFADFLBH__OLINBNCLMDM_TypeDefinitionIndex = 68380u;
#pragma pack(push, 1)
class DAODFADFLBH__OLINBNCLMDM : public ::Il2CppObject {
public:
    ::System::UInt32 IOMCIKNFEJL; // 0x10
    ::System::Int32 NPHAJEKCBKF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAODFADFLBH_OLINBNCLMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAODFADFLBH_OLINBNCLMDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAODFADFLBH__OLINBNCLMDM) == 0x18, "DAODFADFLBH__OLINBNCLMDM size mismatch");
static_assert(offsetof(DAODFADFLBH__OLINBNCLMDM, IOMCIKNFEJL) == 0x10, "DAODFADFLBH__OLINBNCLMDM.IOMCIKNFEJL offset mismatch");
static_assert(offsetof(DAODFADFLBH__OLINBNCLMDM, NPHAJEKCBKF) == 0x14, "DAODFADFLBH__OLINBNCLMDM.NPHAJEKCBKF offset mismatch");
UNITYSDK_DIAG_POP
