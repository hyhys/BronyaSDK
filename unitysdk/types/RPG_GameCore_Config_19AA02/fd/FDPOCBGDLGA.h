#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDPOCBGDLGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE33A30)
#define FDPOCBGDLGA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE33910)

namespace offsets {
struct FDPOCBGDLGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13372u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x10u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE33A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE33910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDPOCBGDLGA_TypeDefinitionIndex = 13372u;
#pragma pack(push, 1)
class FDPOCBGDLGA : public ::Il2CppObject {
public:
    ::System::UInt32 HCDEOKNIGKG; // 0x10
    ::System::UInt32 PHFMCACHFIJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE33A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDPOCBGDLGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDPOCBGDLGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FDPOCBGDLGA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE33910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FDPOCBGDLGA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDPOCBGDLGA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FDPOCBGDLGA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDPOCBGDLGA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDPOCBGDLGA) == 0x18, "FDPOCBGDLGA size mismatch");
static_assert(offsetof(FDPOCBGDLGA, HCDEOKNIGKG) == 0x10, "FDPOCBGDLGA.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(FDPOCBGDLGA, PHFMCACHFIJ) == 0x14, "FDPOCBGDLGA.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
