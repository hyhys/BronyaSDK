#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIOHLEFGFPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17203EF0)

namespace offsets {
struct FIOHLEFGFPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85263u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x10u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17203EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIOHLEFGFPJ_TypeDefinitionIndex = 85263u;
#pragma pack(push, 1)
class FIOHLEFGFPJ : public ::Il2CppObject {
public:
    ::System::Boolean GNDCCBNILML; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 NJGKCPOOHDM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17203EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIOHLEFGFPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIOHLEFGFPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIOHLEFGFPJ) == 0x18, "FIOHLEFGFPJ size mismatch");
static_assert(offsetof(FIOHLEFGFPJ, GNDCCBNILML) == 0x10, "FIOHLEFGFPJ.GNDCCBNILML offset mismatch");
static_assert(offsetof(FIOHLEFGFPJ, NJGKCPOOHDM) == 0x14, "FIOHLEFGFPJ.NJGKCPOOHDM offset mismatch");
UNITYSDK_DIAG_POP
