#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGGHHCLPALK_CTOR_OFFSET UNITYSDK_OFFSET(0xF565330)

namespace offsets {
struct AGGHHCLPALK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58673u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x10u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF565330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGGHHCLPALK_TypeDefinitionIndex = 58673u;
#pragma pack(push, 1)
class AGGHHCLPALK : public ::Il2CppObject {
public:
    ::System::UInt32 MBCACNKDMFG; // 0x10
    ::System::UInt32 AAGKEBFHLMC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF565330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGGHHCLPALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGGHHCLPALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGGHHCLPALK) == 0x18, "AGGHHCLPALK size mismatch");
static_assert(offsetof(AGGHHCLPALK, MBCACNKDMFG) == 0x10, "AGGHHCLPALK.MBCACNKDMFG offset mismatch");
static_assert(offsetof(AGGHHCLPALK, AAGKEBFHLMC) == 0x14, "AGGHHCLPALK.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
