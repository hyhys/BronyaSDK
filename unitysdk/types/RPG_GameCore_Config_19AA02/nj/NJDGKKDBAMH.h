#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJDGKKDBAMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2C1010)
#define NJDGKKDBAMH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2C0EF0)

namespace offsets {
struct NJDGKKDBAMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x10u;
    static constexpr ::std::size_t kField_PIDHMKCOFAE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2C1010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2C0EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJDGKKDBAMH_TypeDefinitionIndex = 15154u;
#pragma pack(push, 1)
class NJDGKKDBAMH : public ::Il2CppObject {
public:
    ::System::UInt32 APAKCBFMCAB; // 0x10
    ::System::UInt32 PIDHMKCOFAE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2C1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDGKKDBAMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDGKKDBAMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NJDGKKDBAMH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2C0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NJDGKKDBAMH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDGKKDBAMH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NJDGKKDBAMH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDGKKDBAMH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJDGKKDBAMH) == 0x18, "NJDGKKDBAMH size mismatch");
static_assert(offsetof(NJDGKKDBAMH, APAKCBFMCAB) == 0x10, "NJDGKKDBAMH.APAKCBFMCAB offset mismatch");
static_assert(offsetof(NJDGKKDBAMH, PIDHMKCOFAE) == 0x14, "NJDGKKDBAMH.PIDHMKCOFAE offset mismatch");
UNITYSDK_DIAG_POP
