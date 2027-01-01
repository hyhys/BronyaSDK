#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDGLFNGKAIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F168830)
#define LDGLFNGKAIP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F168710)

namespace offsets {
struct LDGLFNGKAIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15300u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJIEECGNEFO = 0x10u;
    static constexpr ::std::size_t kField_OIHFPOJCODL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F168830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F168710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDGLFNGKAIP_TypeDefinitionIndex = 15300u;
#pragma pack(push, 1)
class LDGLFNGKAIP : public ::Il2CppObject {
public:
    ::System::UInt32 MJIEECGNEFO; // 0x10
    ::System::UInt32 OIHFPOJCODL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F168830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGLFNGKAIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGLFNGKAIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LDGLFNGKAIP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F168710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LDGLFNGKAIP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDGLFNGKAIP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDGLFNGKAIP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDGLFNGKAIP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDGLFNGKAIP) == 0x18, "LDGLFNGKAIP size mismatch");
static_assert(offsetof(LDGLFNGKAIP, MJIEECGNEFO) == 0x10, "LDGLFNGKAIP.MJIEECGNEFO offset mismatch");
static_assert(offsetof(LDGLFNGKAIP, OIHFPOJCODL) == 0x14, "LDGLFNGKAIP.OIHFPOJCODL offset mismatch");
UNITYSDK_DIAG_POP
