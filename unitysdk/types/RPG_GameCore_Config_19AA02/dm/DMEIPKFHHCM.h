#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMEIPKFHHCM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED8A360)
#define DMEIPKFHHCM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED8A180)

namespace offsets {
struct DMEIPKFHHCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKHHKMDFGKC = 0x10u;
    static constexpr ::std::size_t kField_JDLPMOKEBPD = 0x18u;
    static constexpr ::std::size_t kField_KILKOKMKNML = 0x1Cu;
    static constexpr ::std::size_t kField_JPGBOENKPLK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED8A360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED8A180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMEIPKFHHCM_TypeDefinitionIndex = 14500u;
#pragma pack(push, 1)
class DMEIPKFHHCM : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AKHHKMDFGKC; // 0x10
    ::System::UInt32 JDLPMOKEBPD; // 0x18
    ::System::UInt32 KILKOKMKNML; // 0x1C
    ::System::Boolean JPGBOENKPLK; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED8A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEIPKFHHCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEIPKFHHCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DMEIPKFHHCM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED8A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DMEIPKFHHCM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMEIPKFHHCM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMEIPKFHHCM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMEIPKFHHCM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMEIPKFHHCM) == 0x28, "DMEIPKFHHCM size mismatch");
static_assert(offsetof(DMEIPKFHHCM, AKHHKMDFGKC) == 0x10, "DMEIPKFHHCM.AKHHKMDFGKC offset mismatch");
static_assert(offsetof(DMEIPKFHHCM, JDLPMOKEBPD) == 0x18, "DMEIPKFHHCM.JDLPMOKEBPD offset mismatch");
static_assert(offsetof(DMEIPKFHHCM, KILKOKMKNML) == 0x1C, "DMEIPKFHHCM.KILKOKMKNML offset mismatch");
static_assert(offsetof(DMEIPKFHHCM, JPGBOENKPLK) == 0x20, "DMEIPKFHHCM.JPGBOENKPLK offset mismatch");
UNITYSDK_DIAG_POP
