#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANFEJNCEJJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF74C0)
#define ANFEJNCEJJD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECF7310)

namespace offsets {
struct ANFEJNCEJJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x18u;
    static constexpr ::std::size_t kField_OLJGBLPGLOB = 0x1Cu;
    static constexpr ::std::size_t kField_EGLHDAMOEMO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECF74C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECF7310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANFEJNCEJJD_TypeDefinitionIndex = 11721u;
#pragma pack(push, 1)
class ANFEJNCEJJD : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x18
    ::System::UInt32 OLJGBLPGLOB; // 0x1C
    ::System::UInt32 EGLHDAMOEMO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECF74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANFEJNCEJJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANFEJNCEJJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ANFEJNCEJJD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECF7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ANFEJNCEJJD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANFEJNCEJJD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ANFEJNCEJJD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANFEJNCEJJD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANFEJNCEJJD) == 0x28, "ANFEJNCEJJD size mismatch");
static_assert(offsetof(ANFEJNCEJJD, OLOIFNNLKJP) == 0x10, "ANFEJNCEJJD.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(ANFEJNCEJJD, PHFMCACHFIJ) == 0x18, "ANFEJNCEJJD.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(ANFEJNCEJJD, OLJGBLPGLOB) == 0x1C, "ANFEJNCEJJD.OLJGBLPGLOB offset mismatch");
static_assert(offsetof(ANFEJNCEJJD, EGLHDAMOEMO) == 0x20, "ANFEJNCEJJD.EGLHDAMOEMO offset mismatch");
UNITYSDK_DIAG_POP
