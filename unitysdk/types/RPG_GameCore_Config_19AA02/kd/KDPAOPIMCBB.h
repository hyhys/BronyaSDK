#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDPAOPIMCBB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F103040)
#define KDPAOPIMCBB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F102ED0)

namespace offsets {
struct KDPAOPIMCBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOMEBIPHCGA = 0x10u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x14u;
    static constexpr ::std::size_t kField_JJFIGIJBIJI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F103040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F102ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDPAOPIMCBB_TypeDefinitionIndex = 14419u;
#pragma pack(push, 1)
class KDPAOPIMCBB : public ::Il2CppObject {
public:
    ::System::UInt32 EOMEBIPHCGA; // 0x10
    ::System::UInt32 CMNOEFFFNPE; // 0x14
    ::System::UInt32 JJFIGIJBIJI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F103040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPAOPIMCBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPAOPIMCBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KDPAOPIMCBB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F102ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KDPAOPIMCBB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPAOPIMCBB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KDPAOPIMCBB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPAOPIMCBB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDPAOPIMCBB) == 0x20, "KDPAOPIMCBB size mismatch");
static_assert(offsetof(KDPAOPIMCBB, EOMEBIPHCGA) == 0x10, "KDPAOPIMCBB.EOMEBIPHCGA offset mismatch");
static_assert(offsetof(KDPAOPIMCBB, CMNOEFFFNPE) == 0x14, "KDPAOPIMCBB.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(KDPAOPIMCBB, JJFIGIJBIJI) == 0x18, "KDPAOPIMCBB.JJFIGIJBIJI offset mismatch");
UNITYSDK_DIAG_POP
